<h2><a href="https://www.naukri.com/code360/problems/first-and-last-position-of-an-element-in-sorted-array_1082549" target="_blank" rel="noopener noreferrer">First and Last Position of an Element In Sorted Array</a></h2>

| | |
|---|---|
| **Difficulty** | Easy |
| **Language** | C++ |
| **Verdict** | Accepted |
| **Problem Link** | [Code360](https://www.naukri.com/code360/problems/first-and-last-position-of-an-element-in-sorted-array_1082549) |

## Topics
_No topics available_

---

## Problem Statement

<h4 id="you-have-been-given-a-sorted-array-list-arr-consisting-of-n-elements-you-are-also-given-an-integer-k">You have been given a sorted array/list <em><strong>&#39;arr&#39;</strong></em> consisting of <em><strong>‘n’</strong></em> elements. You are also given an integer <em><strong>‘k’</strong></em>.</h4>

<p><br/></p>

<h4 id="now-your-task-is-to-find-the-first-and-last-occurrence-of-k-in-arr">Now, your task is to find the first and last occurrence of ‘k’ in &#39;arr&#39;.</h4>

<p><br/></p>

<h5 id="note">Note :</h5>

<pre><code>1. If ‘k’ is not present in the array, then the first and the last occurrence will be -1. 
2. &#39;arr&#39; may contain duplicate elements.
</code></pre>

<p><br/></p>

<h5 id="example">Example:</h5>

<pre><code>Input: &#39;arr&#39; = [0,1,1,5] , &#39;k&#39; = 1

Output: 1 2

Explanation:
If &#39;arr&#39; = [0, 1, 1, 5] and &#39;k&#39; = 1, then the first and last occurrence of 1 will be 1(0 - indexed) and 2.
</code></pre>

<p><br/></p>

<h5 id="input-format">Input Format</h5>

<pre><code>The first line of each test case contains two single-space separated integers ‘n’ and ‘k’, respectively.

The second line of each test case contains ‘n’ single space-separated integers denoting the elements of the array/list &#39;arr&#39;.
</code></pre>

<p><br/></p>

<h5 id="output-format">Output Format :</h5>

<pre><code>Return two single-space separated integers denoting the first and the last occurrence of ‘k’ in &#39;arr&#39;, respectively.
</code></pre>

<p><br/></p>

<h5 id="note">Note:</h5>

<pre><code>You do not need to print anything; it has already been taken care of. Just implement the given function.
</code></pre>


<h5 id="sample-input-1">Sample Input 1:</h5>

<pre><code>8 2
0 0 1 1 2 2 2 2
</code></pre>

<p><br/></p>

<h5 id="sample-output-1">Sample output 1:</h5>

<pre><code>4 7
</code></pre>

<p><br/></p>

<h5 id="explanation-of-sample-output-1">Explanation of Sample output 1:</h5>

<pre><code>For this testcase the first occurrence of 2 in at index 4 and last occurrence is at index 7.
</code></pre>

<p><br/></p>

<h5 id="sample-input-2">Sample Input 2:</h5>

<pre><code>4 2
1 3 3 5
</code></pre>

<p><br/></p>

<h5 id="sample-output-2">Sample output 2:</h5>

<pre><code>-1 -1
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

Time Limit : 1 second
</code></pre>
