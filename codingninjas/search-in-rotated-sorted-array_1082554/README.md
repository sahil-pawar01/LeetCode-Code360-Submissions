<h2><a href="https://www.naukri.com/code360/problems/search-in-rotated-sorted-array_1082554" target="_blank" rel="noopener noreferrer">Search In Rotated Sorted Array</a></h2>

| | |
|---|---|
| **Difficulty** | Easy |
| **Language** | C++ |
| **Verdict** | Accepted |
| **Problem Link** | [Code360](https://www.naukri.com/code360/problems/search-in-rotated-sorted-array_1082554) |

## Topics
_No topics available_

---

## Problem Statement

<h4 id="you-have-been-given-a-sorted-array-list-arr-consisting-of-n-elements-you-are-also-given-an-integer-k">You have been given a sorted array/list <em><strong>&#39;arr&#39;</strong></em> consisting of <em><strong>‘n’</strong></em> elements. You are also given an integer <em><strong>‘k’</strong></em>.</h4>

<p><br/></p>

<h4 id="now-the-array-is-rotated-at-some-pivot-point-unknown-to-you">Now the array is rotated at some pivot point unknown to you.</h4>

<p><br/></p>

<h4 id="for-example-if-arr-1-3-5-7-8-then-after-rotating-arr-at-index-3-the-array-will-be-arr-7-8-1-3-5">For example, if &#39;arr&#39; = [ 1, 3, 5, 7, 8], then after rotating &#39;arr&#39; at index 3, the array will be &#39;arr&#39; = [7, 8, 1, 3, 5].</h4>

<p><br/></p>

<h4 id="now-your-task-is-to-find-the-index-at-which-k-is-present-in-arr">Now, your task is to find the index at which ‘k’ is present in &#39;arr&#39;.</h4>

<p><br/></p>

<h5 id="note">Note :</h5>

<pre><code>1. If ‘k’ is not present in &#39;arr&#39;, then print -1.
2. There are no duplicate elements present in &#39;arr&#39;. 
3. &#39;arr&#39; can be rotated only in the right direction.
</code></pre>

<p><br/></p>

<h5 id="example">Example:</h5>

<pre><code>Input: &#39;arr&#39; = [12, 15, 18, 2, 4] , &#39;k&#39; = 2

Output: 3

Explanation:
If &#39;arr&#39; = [12, 15, 18, 2, 4] and &#39;k&#39; = 2, then the position at which &#39;k&#39; is present in the array is 3 (0-indexed).
</code></pre>

<p><br/></p>

<h5 id="input-format">Input Format</h5>

<pre><code>In the first line, two single-space separated integers ‘n’ and ‘k’, respectively.
The second line, ‘n’ single space-separated integers, denotes the array/list &#39;arr&#39; elements.
</code></pre>

<p><br/></p>

<h5 id="output-format">Output Format :</h5>

<pre><code>The only line contains the index at which &#39;k&#39; is present in &#39;arr&#39;.
</code></pre>

<p><br/></p>

<h5 id="note">Note:</h5>

<pre><code>You do not need to print anything; it has already been handled. Just implement the given function.
</code></pre>


<h5 id="sample-input-1">Sample Input 1:</h5>

<pre><code>4 3
8 9 4 5
</code></pre>

<p><br/></p>

<h5 id="sample-output-1">Sample output 1:</h5>

<pre><code>-1 
</code></pre>

<p><br/></p>

<h5 id="explanation-of-sample-output-1">Explanation of Sample Output 1:</h5>

<pre><code>For the test case, 3 is not present in the array. Hence the output will be -1.
</code></pre>

<p><br/></p>

<h5 id="sample-input-2">Sample Input 2:</h5>

<pre><code>4 3
2 3 5 8
</code></pre>

<p><br/></p>

<h5 id="sample-output-2">Sample output 2:</h5>

<pre><code>1
</code></pre>

<p><br/></p>

<h5 id="expected-time-complexity">Expected Time Complexity:</h5>

<pre><code>Try to do this in O(log(n)). 
</code></pre>

<p><br/></p>

<h5 id="constraints">Constraints:</h5>

<pre><code>1 &lt;= n &lt;= 10^5
0 &lt;= k &lt;= 10^9
0 &lt;= arr[i] &lt;= 10^9

Time Limit: 1 second
</code></pre>
