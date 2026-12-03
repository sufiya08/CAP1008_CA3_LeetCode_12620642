int findNumbers(int* nums, int numsSize) 
{
    int count = 0;

    for(int i=0;i<numsSize;i++)
    {
        int temp=nums[i];
        int digits=0;

        while(temp>0)
        {
            digits++;
            temp=temp/10;
        }

        if(digits%2==0)
        {
            count++;
        }
    }

    return count;
}
