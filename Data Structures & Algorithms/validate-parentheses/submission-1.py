class Solution:
    def isValid(self, s: str) -> bool:
        stack = []
        closeToOpen = { ")" : "(", "]" : "[", "}" : "{" }

        for c in s:
            print ("c: ", c)
            if c in closeToOpen:
                print (c, " in dict")
                if stack and stack[-1] == closeToOpen[c]:
                    print ("stack: ", stack)
                    print ("stack - 1 : ", stack[-1])
                    print ("clostoopen c : ", closeToOpen[c])
                    stack.pop()
                else:
                    return False
            else:
                print ("appending ", c)
                stack.append(c)
        
        return True if not stack else False