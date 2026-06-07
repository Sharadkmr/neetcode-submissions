/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int l = 0;
        int r = n;
        int gs = l + (r-l)/2;
        int ret = -1;
        while(ret != gs)
        {   
            int res = guess(gs);
            if(res == 0)
            {
                break;
            }
            else if ( res == -1)
            {
                r = gs-1;
            }
            else
            {
                l = gs+1;
            }
            gs = l + (r-l)/2;;
        }
        return gs;
    }
};