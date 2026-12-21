class PrefixTree:

    def __init__(self):
        # create a head node
        self.head = PTNode(0,[])

    def insert(self, word: str) -> None:
        # make sure that the tree doesn't use duplicates
        curr_node = self.head
        
        for i, char in enumerate(word):
            a = curr_node
            for j in curr_node.child:
                if j.value == char:
                    a = j

            if a != curr_node:   
                child_node = a
            else:
                child_node = PTNode(char,[])
                curr_node.child.append(child_node)
            
            curr_node = child_node

            if i == (len(word) - 1):
                curr_node.complete = True
    
    # need to be able to tell whether the word is just the word itself 
    def search(self, word: str) -> bool:
        curr_node = self.head

        if curr_node.child == []:
            return False

        for i, char in enumerate(word):
            for j in curr_node.child:
                if j.value == char:
                    curr_node = j
            
            if i == len(word) -1:
                if curr_node.value == char and curr_node.complete:
                    return True

        return False        

    def startsWith(self, prefix: str) -> bool:
        curr_node = self.head
        
        if curr_node.child == []:
            return False

        for i, char in enumerate(prefix):
            for j in curr_node.child:
                if j.value == char:
                    curr_node = j
            if j.value == char and i == (len([prefix]) - 1):
                return True

        return False  
    

# want to create nodes for it the stuff in the tree
class PTNode:
    def __init__(self, value, child, complete = False):
        self.value = value
        self.child = child
        self.complete = complete