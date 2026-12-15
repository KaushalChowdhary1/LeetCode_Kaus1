class Solution {
public:
    string DecimalToBinary(int Decimal)
{
    string Binary = "";
    while(Decimal != 1)
    {
        Binary += to_string(Decimal%2);
        Decimal /= 2;
    }
    Binary += to_string(Decimal%2);

    reverse(Binary.begin(),Binary.end());

    return Binary;

}
    int hammingWeight(int n) {
            string Binary = DecimalToBinary(n);
            int count = 0;
            for(int i = 0; i<Binary.size(); i++)
            {
                if(Binary[i] == '1')
                count++;
            }


        return count;
    }
};