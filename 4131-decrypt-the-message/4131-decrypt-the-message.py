class Solution:
    def decryptMessage(self, s: str) -> str:
        ans = []
        for word in s.split():
            idx = word.find("#")
            num = int(word[idx + 1 :]) % 26
            decryptedMsg = ""
            for i in range(idx):
                decryptedMsg += chr((ord(word[i]) - ord("a") - num + 26) % 26 + ord("a"))
            ans.append(decryptedMsg)
        return " ".join(ans)
