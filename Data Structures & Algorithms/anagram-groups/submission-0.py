class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        hash_key = []
        output = []
        for i in strs:
            char_val = 1
            for j in i:
                char_val = char_val * (ord(j) * 31 + 1)
            
            if char_val in hash_key:
                output[hash_key.index(char_val)].append(i)
            else:   
                hash_key.append(char_val)
                output.append([i])
        return output


