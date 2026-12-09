
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main()
{
    char password[100];
    char suggestion[120];

    // Sample password history
    char oldPasswords[3][100] = {
        "Cyber@2026",
        "Hello@123",
        "Admin#2025"
    };

    int upper = 0, lower = 0;
    int digit = 0, special = 0;
    int length, i;
    int score = 0;
    int found = 0;
    int pool = 0;

    double entropy;

    // Get password from user
    printf("====================================");
    printf("\n       PASSWORD STRENGTH ANALYZER");
    printf("\n====================================");

    printf("\nEnter your password: ");

    if(fgets(password, sizeof(password), stdin) == NULL)
    {
        printf("Input error!");
        return 1;
    }

    // Remove newline character
    password[strcspn(password, "\n")] = '\0';

    length = strlen(password);

    if(length == 0)
    {
        printf("Password cannot be empty!");
        return 0;
    }

    // Count character types
    for(i = 0; password[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)password[i];

        if(isupper(ch))
            upper++;

        else if(islower(ch))
            lower++;

        else if(isdigit(ch))
            digit++;

        else if(ispunct(ch))
            special++;
    }

    // Calculate password score
    if(length >= 8)
        score += 20;

    if(length >= 12)
        score += 10;

    if(upper > 0)
        score += 10;

    if(lower > 0)
        score += 10;

    if(digit > 0)
        score += 10;

    if(special > 0)
        score += 10;

    // Display password analysis
    printf("\n\n========== PASSWORD ANALYSIS ==========");

    printf("\nPassword Length: %d", length);
    printf("\nUppercase Letters: %d", upper);
    printf("\nLowercase Letters: %d", lower);
    printf("\nDigits: %d", digit);
    printf("\nSpecial Characters: %d", special);

    printf("\nPassword Score: %d/70", score);

    // Classify password strength
    printf("\n\nPassword Strength: ");

    if(score <= 20)
        printf("WEAK");

    else if(score <= 40)
        printf("MODERATE");

    else
        printf("STRONG");

    // Display improvement suggestions
    printf("\n\n========== IMPROVEMENT SUGGESTIONS ==========");

    if(length < 12)
        printf("\n- Use at least 12 characters.");

    if(upper == 0)
        printf("\n- Add an uppercase letter.");

    if(lower == 0)
        printf("\n- Add a lowercase letter.");

    if(digit == 0)
        printf("\n- Add a number.");

    if(special == 0)
        printf("\n- Add a special character.");

    if(length >= 12 && upper > 0 && lower > 0 &&
       digit > 0 && special > 0)
    {
        printf("\n- Your password meets the basic checks.");
        printf("\n- Consider using a longer, unique passphrase.");
    }

    // Check password uniqueness
    printf("\n\n========== PASSWORD HISTORY ==========");

    for(i = 0; i < 3; i++)
    {
        if(strcmp(password, oldPasswords[i]) == 0)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("\nWarning: Password already used!");

    else
        printf("\nPassword not found in sample history.");

    // Calculate estimated entropy
    if(upper > 0)
        pool += 26;

    if(lower > 0)
        pool += 26;

    if(digit > 0)
        pool += 10;

    if(special > 0)
        pool += 32;

    printf("\n\n========== PASSWORD ENTROPY ==========");

    if(pool > 0)
    {
        entropy = length * (log(pool) / log(2));

        printf("\nEstimated Entropy: %.2f bits", entropy);
    }

    // Generate an illustrative alternative
    strcpy(suggestion, password);

    if(upper == 0)
        strcat(suggestion, "A");

    if(lower == 0)
        strcat(suggestion, "a");

    if(digit == 0)
        strcat(suggestion, "7");

    if(special == 0)
        strcat(suggestion, "@");

    if(length < 12)
        strcat(suggestion, "X9#");

    printf("\n\n========== PASSWORD ALTERNATIVE ==========");

    if(strcmp(password, suggestion) != 0)
        printf("\nSuggested alternative: %s", suggestion);

    else
        printf("\nNo simple alternative generated.");

    printf("\n\n====================================");
    printf("\n           ANALYSIS COMPLETE");
    printf("\n====================================");

    return 0;
}
