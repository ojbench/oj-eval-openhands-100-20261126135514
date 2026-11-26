#include <cstdio>
#include <cstdint>
#include <cinttypes>

int main() {
    int m;
    scanf("%d", &m);
    
    for (int i = 0; i < m; i++) {
        uint64_t n;
        scanf("%" PRIu64, &n);
        
        if (n <= 1) {
            printf("0\n");
            continue;
        }
        
        uint64_t sum = 1; // 1 is always a proper divisor for n > 1
        
        for (uint64_t d = 2; d * d <= n; d++) {
            if (n % d == 0) {
                sum += d;
                uint64_t other = n / d;
                if (other != d) {
                    sum += other;
                }
            }
        }
        
        if (sum == n) {
            printf("1\n");
        } else {
            printf("0\n");
        }
    }
    
    return 0;
}
