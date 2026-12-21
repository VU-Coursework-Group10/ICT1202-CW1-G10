/* SACCO Loan Calculator - ICT 1202 Coursework One
   Case 20, Version B: flat interest by loan type
   Group D-G10 */
#include <stdio.h>
#include <time.h>

/* Interest rates (%), loan limits (UGX) and repayment period */
#define SCHOOL_FEES_RATE 10
#define BUSINESS_RATE 15
#define EMERGENCY_RATE 5
#define MIN_LOAN 100000
#define MAX_LOAN 20000000
#define INSTALMENT_MONTHS 12

int main(void)
{
    int loan_type;
    int loan_amount;
    char next;  /* the character typed right after a number */
    int rate;
    int interest;
    int total;
    int instalment;
    const char *loan_name;
    time_t now;
    struct tm *t;

    /* Program heading */
    printf("====================================\n");
    printf("       SACCO LOAN CALCULATOR\n");
    printf("====================================\n");

    printf("Client: SACCO Loans Officer\n");
    printf("Group: D-G10\n");
    printf("Case: 20, Version B\n");

    /* Display available loan types */
    printf("\nAVAILABLE LOAN TYPES\n");
    printf("------------------------------------\n");
    printf("1. School fees loan (%d%%)\n", SCHOOL_FEES_RATE);
    printf("2. Business loan (%d%%)\n", BUSINESS_RATE);
    printf("3. Emergency loan (%d%%)\n", EMERGENCY_RATE);

    /* Display permitted loan limits */
    printf("\nLOAN AMOUNT LIMITS\n");
    printf("------------------------------------\n");
    printf("Minimum: UGX %d\n", MIN_LOAN);
    printf("Maximum: UGX %d\n", MAX_LOAN);

    /* Read the loan type */
    printf("\nEnter loan type (1, 2 or 3): ");
    /* A whole number must be followed by Enter, so abc, 1.5 and 2x are rejected.
       %9d reads at most 9 digits, so a huge number cannot overflow the int */
    if (scanf("%9d%c", &loan_type, &next) != 2 || next != '\n')
    {
        printf("\nInvalid loan type. Enter a whole number: 1, 2 or 3.\n");
        return 1;
    }
    if (loan_type < 1 || loan_type > 3)
    {
        printf("\nInvalid loan type. Loan type must be 1, 2 or 3.\n");
        return 1;
    }

    /* Read the loan amount */
    printf("Enter loan amount in UGX: ");
    if (scanf("%9d%c", &loan_amount, &next) != 2 || next != '\n')
    {
        printf("\nInvalid loan amount. Enter a whole number.\n");
        return 1;
    }
    if (loan_amount < MIN_LOAN || loan_amount > MAX_LOAN)
    {
        printf("\nInvalid loan amount. Enter %d to %d UGX.\n", MIN_LOAN, MAX_LOAN);
        return 1;
    }

    /* Choose the interest rate and loan name from the loan type */
    if (loan_type == 1)
    {
        loan_name = "School fees";
        rate = SCHOOL_FEES_RATE;
    }
    else if (loan_type == 2)
    {
        loan_name = "Business";
        rate = BUSINESS_RATE;
    }
    else
    {
        loan_name = "Emergency";
        rate = EMERGENCY_RATE;
    }

    /* Flat interest: multiply before dividing so no shillings are lost */
    interest = loan_amount * rate / 100;
    total = loan_amount + interest;

    /* Extension: monthly instalment, rounded up so the loan is fully repaid */
    instalment = total / INSTALMENT_MONTHS;
    if (total % INSTALMENT_MONTHS > 0)
    {
        instalment = instalment + 1;
    }

    /* Extension: date and time from the computer clock */
    now = time(NULL);
    t = localtime(&now);

    /* Print the loan slip with labels and amounts lined up */
    printf("\n====================================\n");
    printf("        LOAN REPAYMENT SLIP\n");
    printf("====================================\n");
    /* tm_year counts from 1900 and tm_mon from 0 */
    printf("%-14sSL-%04d%02d%02d-%02d%02d%02d\n", "Slip number:",
           t->tm_year + 1900, t->tm_mon + 1, t->tm_mday,
           t->tm_hour, t->tm_min, t->tm_sec);
    printf("%-14s  %02d/%02d/%04d %02d:%02d\n", "Date and time:",
           t->tm_mday, t->tm_mon + 1, t->tm_year + 1900,
           t->tm_hour, t->tm_min);
    printf("------------------------------------\n");
    printf("%-16s %11s (%d)\n", "Loan type:", loan_name, loan_type);
    printf("%-16s UGX %11d\n", "Loan amount:", loan_amount);
    printf("%-16s     %10d%%\n", "Interest rate:", rate);
    printf("%-16s UGX %11d\n", "Interest:", interest);
    printf("------------------------------------\n");
    printf("%-16s UGX %11d\n", "Total to repay:", total);
    printf("------------------------------------\n");
    printf("Suggested plan: %d monthly payments\n", INSTALMENT_MONTHS);
    printf("%-16s UGX %11d\n", "Each month:", instalment);
    printf("====================================\n");

    return 0;
}
