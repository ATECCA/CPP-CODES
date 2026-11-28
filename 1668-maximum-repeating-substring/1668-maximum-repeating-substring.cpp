class Solution {
public:
    int maxRepeating(string sequence, string word) {
        int k = 0;
        string concatenatedWord = "";

        while (true) {
            concatenatedWord += word; // Concatenate the word
            k++; // Increment the count
            
            // Check if the concatenated word is a substring of the sequence
            if (sequence.find(concatenatedWord) == string::npos) {
                break; // Exit if not found
            }
        }
        
        return k - 1; // Return the last valid k
    }
};
