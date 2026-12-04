# Data Structures Lab Programs in C (R25)

All programs live in [`c_lang/c_lang_programs/`](c_lang/c_lang_programs/).

| # | Experiment | File |
|---|---|---|
| 1a | Sparse matrix check + triplet representation | `01a_sparse_matrix_triplet.c` |
| 1b | Addition of two polynomials | `01b_polynomial_addition.c` |
| 2a | Stack using array | `02a_stack_array.c` |
| 2b | Queue using array | `02b_queue_array.c` |
| 2c | Circular queue using array | `02c_circular_queue_array.c` |
| 3a | String reversal (stack) | `03a_string_reversal_stack.c` |
| 3b | Infix to postfix conversion | `03b_infix_to_postfix.c` |
| 3c | Postfix expression evaluation | `03c_postfix_evaluation.c` |
| 3d | Balanced parentheses | `03d_balanced_parentheses.c` |
| 4 | Singly linked list: insert, delete, search | `04_singly_linked_list.c` |
| 5 | Doubly linked list: insert, delete, search | `05_doubly_linked_list.c` |
| 6 | Circular linked list: insert, delete, search | `06_circular_linked_list.c` |
| 7a | Stack using singly linked list | `07a_stack_linked_list.c` |
| 7b | Queue using singly linked list | `07b_queue_linked_list.c` |
| 8a | Linear search | `08a_linear_search.c` |
| 8b | Binary search | `08b_binary_search.c` |
| 9 | Hash table with linear probing + search | `09_hash_table_linear_probing.c` |
| 10 | Binary tree traversals (inorder, preorder, postorder) | `10_binary_tree_traversals.c` |
| 11 | Binary search tree: insert, delete, search | `11_bst_insert_delete_search.c` |
| 12 | AVL tree: insert, delete, search | `12_avl_tree.c` |
| 13 | Graph traversals: DFS and BFS | `13_graph_dfs_bfs.c` |
| 14a | Minimum spanning tree: Prim's algorithm | `14a_prims_mst.c` |
| 14b | Minimum spanning tree: Kruskal's algorithm | `14b_kruskals_mst.c` |
| 15a | Selection sort | `15a_selection_sort.c` |
| 15b | Insertion sort | `15b_insertion_sort.c` |
| 15c | Merge sort | `15c_merge_sort.c` |
| 15d | Quick sort | `15d_quick_sort.c` |
| 15e | Heap sort | `15e_heap_sort.c` |

## Compile and run

```bash
gcc 04_singly_linked_list.c -o sll
./sll
```

Most programs run on fixed sample values written in `main()`, so they need no input.
These ones ask for input: 1a, 1b, 3a to 3d, and the search key in 8a and 8b.
Program 3c uses single-digit numbers, e.g. `231*+9-`.
