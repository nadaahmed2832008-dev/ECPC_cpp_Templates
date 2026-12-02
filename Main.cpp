//All Libraries//
#include <bits/stdc++.h>
//***********************************************//
// Avoid std:: prefix
using namespace std;
//***********************************************//
//Ordered Set 
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
// Ordered Set (Ascending order)
#define ordered_set_asc tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>
// Ordered Set (Descending order)
#define ordered_set_desc tree<int, null_type, greater<int>, rb_tree_tag, tree_order_statistics_node_update>
// Ordered Multiset (Ascending order)
#define ordered_multiset_asc tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update>
// Ordered Multiset (Descending order)
#define ordered_multiset_desc tree<int, null_type, greater_equal<int>, rb_tree_tag, tree_order_statistics_node_update>
//***********************************************//
//Fast Input / Output
#define Fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//***********************************************//
//My Macros!
#define ll long long
#define int ll //BE CAREFUL YOU MAY GET A MEMORY LIMIT! DON'T DO THIS UNDER ANY CIRCUMSTANCES!
#define pb push_back
#define pf push_front
//#define el endl //This consumes time!
#define el "\n" // This is better!
//***********************************************//
signed main(){ //Why signed? :: Cause we already defined int as long long while the main function should return int!
    Fast
    // Custom Input / Output from files (for local testing)
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
}
