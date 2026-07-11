class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        ans=defaultdict(int)
        for i in nums:
            ans[i]+=1
        newans=sorted(list(ans.items()),key=lambda i:i[1],reverse=True)
        ret=[]
        for i in range(k):
            ret.append(newans[i][0])
        return ret
