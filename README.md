# city-tech-technical-Round

# logic behind the problem for solving Anagram

 if (s.length() != t.length()) {
        return false;
    }

   # here this here if  s and t have different length  ,they are not supposed to be the anagram so it returns false 

 int charCount[256] = {0}; 

 # we initialized this to count how many times each character appears 

  for (char ch : s) {
        charCount[static_cast<unsigned char>(ch)]++;
    }
   # Here in this loop over s increaments count for each character

    for (char ch : t) {
        charCount[static_cast<unsigned char>(ch)]--;
        if (charCount[static_cast<unsigned char>(ch)] < 0) {
            return false;
        }
    }
# here in this loop over t decrements the count for each character and if any count goes to negative then returns false also when t gets more character than s then also return false 


# And if we finish the both loops without negative , also the all character matches then return true 


# Time complexity for this appears to be O(n),where n is the length of the strings.

# Space Complexity for this appears to be O(1) because of the CharCount array size which has contant size [256]

