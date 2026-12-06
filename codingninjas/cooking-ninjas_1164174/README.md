<h2><a href="https://www.naukri.com/code360/problems/cooking-ninjas_1164174" target="_blank" rel="noopener noreferrer">Cooking Ninjas</a></h2>

| | |
|---|---|
| **Difficulty** | Medium |
| **Language** | C++ |
| **Verdict** | Accepted |
| **Problem Link** | [Code360](https://www.naukri.com/code360/problems/cooking-ninjas_1164174) |

## Topics
_No topics available_

---

## Problem Statement

<h4 id="in-ninja-land-there-is-a-famous-restaurant-named-cookingninjas-there-are-n-cooks-in-cookingninjas-numbered-from-0-to-n-1-each-cook-has-rank-r-1-r-10">In Ninja Land, there is a famous restaurant named ‘CookingNinjas’.  There are ‘N’ cooks in ‘CookingNinjas’ numbered from 0 to N-1.  Each cook has rank ‘R’ (1 &lt;= R &lt;= 10).</h4>

<h4 id="a-cook-with-a-rank-r-can-prepare-1-dish-in-the-first-r-minutes-1-more-dish-in-the-next-2r-minutes-1-more-dish-in-next-3r-minutes-and-so-on-a-cook-can-only-make-complete-dishes-for-example-if-a-cook-is-ranked-2-he-will-prepare-one-dish-in-2-minutes-one-more-dish-in-the-next-4-mins-and-one-more-in-the-next-6-minutes-hence-in-a-total-of-12-minutes-he-can-make-3-dishes-note-in-13-minutes-also-he-can-make-only-3-dishes-as-he-does-not-have-enough-time-for-the-4th-dish">A cook with a rank ‘R’ can prepare 1 dish in the first ‘R’ minutes, 1 more dish in the next ‘2R’ minutes, 1 more dish in next ‘3R’ minutes, and so on (A cook can only make complete dishes)  For example if a cook is ranked 2. He will prepare one dish in 2 minutes, one more dish in the next 4 mins and one more in the next 6 minutes hence in a total of 12 minutes he can make 3 dishes, Note, In 13 minutes also he can make only 3 dishes as he does not have enough time for the 4th dish).</h4>

<h4 id="one-day-cookingninjas-receive-an-order-of-m-dishes-that-they-need-to-complete-as-early-as-possible-you-are-given-an-integer-array-rank-of-size-n-in-which-rank-i-gives-rank-of-ith-cook-and-an-integer-m-you-need-to-find-out-the-minimum-times-required-to-complete-this-order-of-m-dishes">One day ‘CookingNinjas’ receive an order of ‘M’ dishes that they need to complete as early as possible. You are given an integer array ‘rank’ of size ‘N’ in which ‘rank[i]’ gives ‘rank’ of ith cook and an integer ‘M’, You need to find out the minimum times required to complete this order of ’M’ dishes.</h4>

<h5 id="note">Note</h5>

<pre><code>One dish can be prepared by only one cook, however, two or more cooks can simultaneously prepare different dishes.
</code></pre>

<h5 id="for-example">For Example</h5>

<pre><code>Let ‘N’ = 4,  ‘ranks’ = [1, 2, 3, 4] and ‘M’ = 11.  Then the minimum time required to cook 11 dishes will be 12 minutes.  The cooks should prepare dishes in the following manner -:
Cook-0 prepare 4 dishes in 10 minutes i.e (1 dish in 1 minute, 1 more dish in next 2 minutes, 1 more dish in next 3 minutes, 1 more dish in next 4 minutes).
Cook-1 prepare 3 dishes in 12 minutes i.e (1 dish in 2 minutes, 1 more dish in 4 minutes, 1 more dish in 6 minutes).
Cook-2 prepare 2 dishes in 9 minutes i.e (1 dish in 3 minutes, 1 more dish in the next 6 minutes).
Cook-3 prepare 2 dishes in 12 minutes i.e (1 dish in 4 minutes, 1 more dish in the next 8 minutes).
If all four cooks work simultaneously then they can prepare(4 + 3 + 2 + 2 = 11) dishes in 12 minutes. And it is the minimum possible time.
</code></pre>

<h5 id="input-format">Input Format</h5>

<pre><code>The first line of input contains an integer ‘T’ denoting the number of test cases.

The next 2*T lines represent the ‘T’ test cases.

The first line of each test case contains two space-separated integers  ‘N’ and ‘M’ representing the number of cooks and dishes respectively.

The second line of the test case contains ‘N’ space-separated integers representing ‘ranks’ of cooks
</code></pre>

<h5 id="output-format">Output Format</h5>

<pre><code>For each test case, print a line consisting of a single integer that represents the minimum times required to complete the order of ’M’ dishes. 
</code></pre>

<h5 id="note">Note</h5>

<pre><code>You do not need to print anything, it has already been taken care of. Just implement the given function.
</code></pre>

<h5 id="constraints">Constraints</h5>

<pre><code>1 &lt;= T &lt;= 50
1 &lt;= N &lt;= 20
1 &lt;= M &lt;= 10^4
1 &lt;= rank[i] &lt;= 10

Time Limit: 1 sec
</code></pre>


<h5 id="sample-input-1">Sample Input 1</h5>

<pre><code>2
1 1
10
4 11
1 2 3 4
</code></pre>

<h5 id="sample-output-1">Sample Output 1</h5>

<pre><code>10
12
</code></pre>

<h5 id="explanation-of-sample-input-1">Explanation of Sample Input 1</h5>

<pre><code>Test case 1:
There is only one chef with rank 10, so he will cook one dish in 10 minutes.

Test case 2
See the problem statement for an explanation.
</code></pre>

<h5 id="sample-input-2">Sample Input 2</h5>

<pre><code>2
4 10
1 2 3 4
8 8
1 1 1 1 1 1 1 1
</code></pre>

<h5 id="sample-output-2">Sample Output 2</h5>

<pre><code>12
1
</code></pre>
