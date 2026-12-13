class Solution {
public:
    bool canFinish(vector<int>& piles , int h , int speed){
        long long hours = 0;

        //calculate time required for every pile

        for(int i = 0 ; i < piles.size() ; i++){
            //calculation
            hours += (piles[i]+ speed - 1) / speed;
        }

        return hours <= h;
    }


    int minEatingSpeed(vector<int>& piles, int h) {
        //min possible eating speed
        int low = 1;
        //max possible speed
        int high = *max_element(piles.begin() , piles.end());


        while(low < high){
            //mid eating speed
            int mid = low + (high - low) / 2;

            //check whether this speed is sufficient or not

            if(canFinish(piles , h , mid)){
                //speed is posible , try to find smaller speed
                high = mid;
            }

            //speed is not sufficient

            else {
                low = mid + 1;
            }
            
        }

          return low;
    }

};