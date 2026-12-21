#include <stdio.h>
#define SCHOOL_FEES_RATE 10
#define BUSINESS_RATE 15
#define EMERGENCY_RATE 5
#define MIN_LOAN 100000
#define MAX_LOAN 20000000
int main(void)
{
    int loan_type;
    int loan_amount;
    int rate;
    int interest;
    int total;
    const char *loan_name;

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
    scanf("%d", &loan_type);

    /* Read the loan amount */
    printf("Enter loan amount in UGX: ");
    scanf("%d", &loan_amount);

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

    /* Print the loan slip with labels and amounts lined up */
    printf("\n====================================\n");
    printf("        LOAN REPAYMENT SLIP\n");
    printf("====================================\n");
    printf("%-16s %11s (%d)\n", "Loan type:", loan_name, loan_type);
    printf("%-16s UGX %11d\n", "Loan amount:", loan_amount);
    printf("%-16s     %10d%%\n", "Interest rate:", rate);
    printf("%-16s UGX %11d\n", "Interest:", interest);
    printf("------------------------------------\n");
    printf("%-16s UGX %11d\n", "Total to repay:", total);
    printf("====================================\n");

    return 0;
}
