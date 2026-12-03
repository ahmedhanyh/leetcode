class Solution:
    def defangIPaddr(self, address: str) -> str:
        defangedAddress = []
        for char in address:
            if char == ".":
                defangedAddress.append("[.]")
            else:
                defangedAddress.append(char)
        return "".join(defangedAddress)