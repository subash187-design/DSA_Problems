class Solution {
public:
    int distanceTraveled(int mainTank, int additionalTank) {
        int res = 0;
        while (mainTank > 0) {
            if (mainTank < 5) {
                res += (mainTank * 10);
                mainTank = 0;
            } else {
                mainTank -= 5;
                res += (5 * 10);
                if (additionalTank > 0) {
                    mainTank += 1;
                    additionalTank -= 1;
                }
            }
        }
        return res;
    }
};