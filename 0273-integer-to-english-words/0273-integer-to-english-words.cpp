class Solution {
public:
    vector<string> below20 = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven",
        "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"
    };

    vector<string> tens = {
        "", "", "Twenty", "Thirty", "Forty", "Fifty",
        "Sixty", "Seventy", "Eighty", "Ninety"
    };

    string numberToWords(int num) {
        if (num == 0) return "Zero";

        vector<string> units = {"", "Thousand", "Million", "Billion"};
        string result = "";
        int groupIndex = 0;

        while (num > 0) {
            int chunk = num % 1000;
            num /= 1000;

            if (chunk != 0) {
                string chunkWords = convertChunk(chunk);

                if (groupIndex > 0) {
                    chunkWords += " " + units[groupIndex];
                }

                if (!result.empty()) {
                    result = chunkWords + " " + result;
                } else {
                    result = chunkWords;
                }
            }

            groupIndex++;
        }

        return result;
    }

private:
    string convertChunk(int n) {
        string ans = "";

        if (n >= 100) {
            ans += below20[n / 100] + " Hundred";
            n %= 100;

            if (n > 0) {
                ans += " ";
            }
        }

        if (n >= 20) {
            ans += tens[n / 10];
            n %= 10;

            if (n > 0) {
                ans += " " + below20[n];
            }
        } 
        else if (n > 0) {
            ans += below20[n];
        }

        return ans;
    }
};