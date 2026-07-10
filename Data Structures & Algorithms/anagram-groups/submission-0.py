class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        cutout={}
        for i in strs:
            l=[0]*26
            for j in i:
                l[ord(j)-ord('a')]+=1
            if cutout.get(tuple(l),0):
                cutout[tuple(l)].append(i)
            else:
                cutout[tuple(l)]=[i]
        ans=[]
        for i in cutout:
            ans.append(cutout[i])
        return ans