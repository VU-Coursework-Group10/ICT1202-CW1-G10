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
    return 0;
}
