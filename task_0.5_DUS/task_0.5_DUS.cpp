#include <iostream>
#include <fstream>
#include <vector>

using namespace std;


int find(int x, int* arr) {
    int root = x;
   
    while (root != arr[root]) {
        root = arr[root];
    }

   
    while (x != root) {
        int next_node = arr[x];
        arr[x] = root;          
        x = next_node;
    }

    return root;
}

bool unite(int A, int B, int& count, int *arr) {

    int leader_A = find(A, arr);
    int leader_B = find(B, arr);

    if (leader_A == leader_B) return 0;

    else  {
        
            arr[leader_B] = leader_A;
            count--;
            return 1;

        
    }
}




int main() {



    ifstream in("input.txt");
    ofstream out("output.txt");


    int n, q;

    in >> n >> q;

    int count = n;
    vector<int> parent(n+1);


    int* parent_ptr = parent.data();


    for (size_t i = 1; i < n + 1; i++)
    {
        parent[i] = i;
    }
    
    

    for (size_t i = 0; i < q; i++)
    {
        int u, v;
        in >> u >> v;
        unite(u , v, count, parent_ptr);

        out << count << endl;




    }
    




    in.close();
    out.close();
    return 0;
}