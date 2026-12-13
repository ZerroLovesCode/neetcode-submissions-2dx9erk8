class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        hm = dict()
        for s in strs:
            l = [0] * 26
            for x in s:
                l[ord(x) - ord('a')] += 1
            
            key = "-".join([str(x) for x in l])
            # print(l)
            if key in hm:
                hm[key].append(s)
            else:
                hm[key] = [s]
        return [x for x in hm.values()]

        