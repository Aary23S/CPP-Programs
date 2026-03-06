#include<cstdio>
#include<algorithm>
#include<vector>
#include<map>
#define N_ 251000
using namespace std;
int n, Y[N_], X[N_], pL[N_]; // pL[a] : cost(a, parent[a])
vector<int>E[N_], L[N_], Ch[N_]; // edge length child

/*E[1] = 2, 3 
  E[2] = 1
  E[3] = 1
  l[1] = 5, 5
  l[2] = 5
  l[3] = 5
*/
void DFS(int a, int pp) 
{
	//cout<<"a = "<<a<<"   pp = "<<pp;
	//printf("\na = %d     pp = %d\n",a,pp);
    for (int i = 0; i < E[a].size(); i++) 
    { 
        int x = E[a][i];
        if (x == pp)
        {
        	//printf("\nCondition satisfy when x and p = %d",x);
        	continue;	
		}
		//printf("\nBefore calling dfs x = %d   a = %d",x,a);
        DFS(x, a); // recursion
        //printf("\nAfter  calling dfs x = %d   a = %d",x,a);
        pL[x] = L[a][i];
        //printf("\n pl[x] = %d\nx = %d\nL[%d][%d] = %d\na = %d\n",pL[x],x,a,i,L[a][i],a);
        Ch[a].push_back(x);
        
    	/*for (int i = 0; i < Ch[a].size(); i++) {
        	printf("%d ", Ch[a][i]);
    	}
        printf("\n");*/
    }
}

int Right[N_], Left[N_]; 

long long D[N_]; 
map<int, long long>Map[N_]; 

void UDT(int a) 
{
	//printf("\n IN UDT \n\na = %d \tX[a] = %d\tY[a] = %d",a,X[a],Y[a]);
    int d = X[a] - Y[a];// 
    //printf("\n IN UDT \n\na = %d \tX[a] = %d\tY[a] = %d",a,X[a],Y[a]);
    int i;
    map<int, long long>T;
    int c = pL[a];
    printf("\n c = %d",c);
    Right[a] += d, Left[a] += d;
    printf("\n Right[a] = %d \t Left[a] = %d",Right[a], Left[a]);
    /*for (const auto &entry : Map[0]) {
        //std::cout << "Key: " << entry.first << ", Value: " << entry.second << std::endl;
        printf("\n key = %d \t Value = %d\n",entry.first, entry.second);
    }*/
    for (auto &t : Map[a]) 
    {
    	printf("\n key = %d \t Value = %d\n",t.first, t.second);
        int x = t.first + d;
        int f = t.second;
        if (x >= 0)T[x] = f + c;
        else T[x] = f - c;
    }
    if (Left[a] > 0) 
    {
        for (i = 0; i < Left[a]; i++) 
        {
            T[i] = c;
        }
        Left[a] = 0;
    }
    if (Left[a] < 0) 
    {
        long long z = D[a] - 1ll*Left[a] * c;
        while (!T.empty()) 
        { 
            auto it = T.begin();
            if (it->second > 0)break;
            z += it->second;
            Left[a]++;
            T.erase(it);
        }
        D[a] = z;
    }
    Map[a] = T;
}

void Do(int a) 
{
	/*for (int i = 0; i < Ch[a].size(); i++) {
        	printf("%d ", Ch[a][i]);
    }
    printf("\n");*/ // 2 3
    if (Ch[a].empty()) 
    {
    	
    	//printf(" a = %d Condition Satisfy of ch empty",a);
        Right[a] = Left[a] = 0;
        D[a] = 0;
        return;
    }
    for (auto &x : Ch[a]) 
    {
        Do(x);
    }
    vector<long long>Z;
    int ls = 0, rs = 0;
    printf("a = %d",a);
    D[a] = 0;
    for (auto &x : Ch[a]) 
    {
       	printf("x = %d",x);
	    UDT(x);
        ls += Left[x];
        rs += Right[x];
        D[a] += D[x];
        for (auto &t : Map[x]) 
        {
            Z.push_back(t.second);
        }
    }
    sort(Z.begin(), Z.end());
    for (int i = 0; i < rs - ls; i++) 
    {
        Map[a][ls + i] = Z[i];
    }
    Left[a] = ls, Right[a] = rs;
}

int main() 
{
	//1. Creation of tree
    int i, u, v, c;
    scanf("%d", &n);
    for (i = 1; i < n; i++) 
    {
        /* This is followed by n - 1 lines, each containing three integers u, v, and 
	c (1 = u, v = n, 1 = c = 10^6), indicating that there is a bidirectional route 
	connecting nations u and v, which costs c per army to use.*/

        scanf("%d%d%d", &u, &v, &c); // u v c
        E[u].push_back(v);// add elemen/node at the end of vector E
        E[v].push_back(u);// as it is bidirectional
        L[u].push_back(c);
        L[v].push_back(c);
    }
    for (i = 1; i <= n; i++)
		scanf("%d%d", &X[i], &Y[i]);
		
	//2. calulation part 
    DFS(1, 0);
    Do(1);
    UDT(1);
    long long s = D[1];
    for (i = Left[1]; i < 0; i++)
		s += Map[1][i];
    printf("%lld\n", s);
}
