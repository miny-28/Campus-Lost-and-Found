
I write this in ( testcase :option we choose and the input we enter |the output diplay)
# Test Cases

1.Insert valid item:
   Use option 1
   tag = 1, name = phone, category = electronics, color = black, location = room 101, date = 09/12/2026, description = iphone black, status = available
   | Item added.

2.Insert duplicate item:
   Use option 1
   existing tag = 1
   | This tag already exists. Enter another tag.

3.Insert zero tag:
   Use option 1
   tag = 0
   | Enter a number between 1 and 999999.

4.Insert negative tag:
   Use option 1
   tag = -1
   | Enter a number between 1 and 999999.

5.Insert invalid status:
   Use option 1
   status = lost
   | Invalid status.

6.Search existing item by tag:
   Use option 3
   tag = 1
   | Tag: 1
   | Name: phone
   | Category: electronics
   | Color: black
   | Location: room 101
   | Date: 09/12/2026
   | Description: iphone black
   | Status: available

7.Search missing item:
   Use option 3
   tag = 999
   | Item not found.

8.Update existing item:
   Use option 4
   tag = 1
   new name = phone 1
   new category = electronics
   new color = black
   new location = room 102
   new date = 09/12/2026
   new description = iphone black
   new status = available
   | No success message is printed by the program.

9.Display item after update:
   Use option 3
   tag = 1
   | Tag: 1
   | Name: phone 1
   | Category: electronics
   | Color: black
   | Location: room 102
   | Date: 09/12/2026
   | Description: iphone black
   | Status: available

10.Delete existing item:
    Use option 2
    tag = 1
    | Item deleted.

11.Delete missing item:
    Use option 2
    tag = 999
    | Item not found.

12.Display empty list:
    Use option 5
    | No found items.

13.Search in empty list:
    Use option 3
    tag = 1
    | Item not found.

14.Update missing item:
    Use option 4
    tag = 999
    | Item not found.

15.Insert item after deleting an item:
    Use option 1
    tag = 1, name = laptop, category = electronics, color = silver, location = room 202, date = 09/12/2026, description = silver laptop, status = available
    | Item added.

16.Add three more items without deleting the previous item:
    Use option 1
    tag = 2, name = phone, category = electronics, color = black, location = room 101, date = 09/12/2026, description = black phone, status = available
    | Item added.

    Use option 1 again
    tag = 3, name = laptop, category = electronics, color = black, location = room 102, date = 09/12/2026, description = black laptop, status = available
    | Item added.

    Use option 1 again
    tag = 4, name = bag, category = accessories, color = blue, location = room 103, date = 09/12/2026, description = blue bag, status = available
    | Item added.

17.Display all items:
    Use option 5
    | The items are displayed in insertion order: 1, 2, 3, 4, with their complete details.

18.Display items sorted by tag using BST inorder:
    Use option 6
    | The items are displayed in ascending tag order: 1, 2, 3, 4. Each row contains the complete item details.

19.Display BST preorder:
    Use option 7
    | The items are displayed in preorder: 1, 2, 3, 4.

20.Search for an item by name:
    Use option 8 and enter phone
    | 2 | phone | electronics

21.Search for items by category:
    Use option 9 and enter electronics
    | 1 | laptop | electronics
    | 2 | phone | electronics
    | 3 | laptop | electronics

22.Sort items by tag:
    Use option 10
    | The displayed rows are ordered by tag: 1, 2, 3, 4.

23.Sort items by name:
    Use option 11
    | The displayed rows are ordered alphabetically by name: 4 | bag, 1 | laptop, 3 | laptop, 2 | phone.

24.Verify sorting does not change the original item order:
    Use option 5
    | The items are still displayed in insertion order: 1, 2, 3, 4.

25.Submit two claims for available items:

    Use option 12
    claim id = 1, item tag = 2, student id = 12345, student name = ahmed, description = this is my phone, date = 09/12/2026
    | Claim submitted.

    Use option 12 again
    claim id = 2, item tag = 3, student id = 12346, student name = sara, description = this is my laptop, date = 09/12/2026
    | Claim submitted.

26.Display pending claims:
    Use option 13
    | Both claims are displayed in submission order with status Pending: claim id 1 for item tag 2, followed by claim id 2 for item tag 3.

27.Prevent deletion of an item with a pending claim:
    Use option 2
    tag = 2
    | Cannot delete this item. It has a pending claim.

28.Approve the first pending claim:
    Use option 14 and choose 1
    | Claim ID: 1 | Item tag: 2 | Student: ahmed
    | Claim approved.

29.Verify the approved item status and recent claim:
    Use option 3
    tag = 2
    | The item details are displayed with Status: Claimed.

    Use option 15
    | ID: 1 | Item: 2 | ahmed | Approved

30.Reject the second pending claim:
    Use option 14 and choose 2
    | Claim ID: 2 | Item tag: 3 | Student: sara
    | Claim rejected.

31.Verify rejected claim, unchanged item status, and empty pending queue:
    Use option 3
    tag = 3
    | The item details are displayed with Status: available.

    Use option 15
    | The recent claims are displayed, including the rejected claim.

    Use option 13
    | No claims in the queue.

32.Reject a claim id that has already been processed:
    Use option 12
    claim id = 1, item tag = 4, student id = 12347, student name = mariam, description = this is my bag, date = 09/12/2026
    | Claim ID already exists.
    | Failed to submit claim.

33.Verify that rejecting a claim allows another claim for the same item:
    Use option 12
    claim id = 3, item tag = 4, student id = 12348, student name = omar, description = this is my bag, date = 09/12/2026
    | Claim submitted.

    Use option 14 and choose 2
    | Claim ID: 3 | Item tag: 4 | Student: omar
    | Claim rejected.

    Use option 12
    claim id = 4, item tag = 4, student id = 12349, student name = nour, description = this is my bag, date = 09/12/2026
    | Claim submitted.

    Use option 14 and choose 1
    | Claim ID: 4 | Item tag: 4 | Student: nour
    | Claim approved.

    Use option 3
    tag = 4
    | The item details are displayed with Status: Claimed.

34.Exit the application:
    Use option 16
    | Goodbye!
