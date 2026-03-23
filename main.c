#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    if (n <= 3) return 1;
    if (n % 2 == 0 || n % 3 == 0) return 0;

    for (int i = 5; i * i <= n; i += 6)
        if (n % i == 0 || n % (i + 2) == 0)
            return 0;
    return 1;
}

int main() {
    int n;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("\nPrime numbers from 1 to %d:\n", n);
    printf("--------------------------------\n");

    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            printf("%4d", i);
            count++;
            if (count % 10 == 0)
                printf("\n");
        }
    }

    printf("\n--------------------------------\n");
    printf("Total prime numbers found: %d\n", count);

    return 0;
}
```

**Sample Output:**
```
Enter the value of N: 100

Prime numbers from 1 to 100:
--------------------------------
   2   3   5   7  11  13  17  19  23  29
  31  37  41  43  47  53  59  61  67  71
  73  79  83  89  97
--------------------------------
Total prime numbers found: 25
