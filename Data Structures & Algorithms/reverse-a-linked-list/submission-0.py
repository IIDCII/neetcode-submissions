# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

from collections import deque

class Solution:
    def reverseList(self, head: Optional[ListNode]) -> Optional[ListNode]:
        # conditional
        if not head:
            return head

        # init revnext
        revnext = None

        # loop through to set next and val
        while head != None:
            revhead = ListNode()
            revhead.val = head.val
            revhead.next = revnext

            head = head.next
            revnext = revhead

        return revhead