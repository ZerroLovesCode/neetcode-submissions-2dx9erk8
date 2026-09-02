class Solution:
    def removeDuplicates(self, s: str, k: int) -> str:
        flag = True
        while flag:
            ans = []
            rm_indices = []
            # flag = False
            l = 0
            while l + k -1 < len(s):
                temp_str = s[l:l+k]  
                if not (len(set(list(x for x in temp_str))) == 1):
                    l += 1
                else:
                    rm_indices.append(l)
                    l += k
            
            s = list(s)
            for ind in rm_indices:
                s[ind:ind+k] = "_"*k
            
            ns = ""
            for x in s:
                if x != "_":
                    ns += x
            
            s = ns
            if not rm_indices:
                flag = False
            # print(s)
            # for i in range(len(s)):
            #     temp_str = s[i:i+k]
            #     print(temp_str)
            #     if (len(set(list(x for x in temp_str))) == 1):
            #         # flag = True
            #         break
            
        return s
        