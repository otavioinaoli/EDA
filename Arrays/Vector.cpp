#include<iostream>
#include<vector>

using namespace std;

class array{
public:
    vector<int> data;

    void create(int n) {
        data.resize(n);
        for(int i = 0; i < n; i++) 
            data[i] = 0;
    }

    int getElement(int id){
        if(id < 0 || id >= data.size())
            return -1;
        return data[id];
    }

    bool exists(int target) {
        for (int x : data)
            if (x == target)
                return true;
        return false;
    }

    int indexOf(int target) {
        for (int i = 0; i < data.size(); i++)
            if (data[i] == target)
                return i;
        return -1;
    }

    vector<int> filterOddElements(vector<int> &original){
        vector<int> result;

        for(int i : original){
            if(i % 2)
                result.push_back(i);
        }

        return result;
    }

    vector<int> fetchSubArray(vector<int> &original, int l, int r){
        vector<int> result;

        int n = original.size() - 1;

        if(l > r){
            int aux = l;
            l = r;
            r = aux;
        }

        if(l < 0)
            l = 0;
        
        if(r > n)
            r = n;

        for(int i = l; i <= r; i++){
            result.push_back(original[i]);
        }

        return result;
    }

    vector<int> mergeArray(vector<int> &v1, vector<int> &v2){
        int pointerV1 = 0, pointerV2 = 0;
        int n = v1.size();
        int m = v2.size();

        int tamV3 = n + m;
        vector<int> v3;
        v3.reserve(n + m);

        for(int i = 0; i < tamV3; i++){
            if(pointerV1 >= n)
                v3.push_back(v2[pointerV2++]);
            else if(pointerV2 >= m)
                v3.push_back(v1[pointerV1++]);
            else if(v1[pointerV1] < v2[pointerV2])
                v3.push_back(v1[pointerV1++]);
            else
                v3.push_back(v2[pointerV2++]);
        }

        return v3;
    }

    vector<int> rotateArrayRight(vector<int> &v1, int k){
        int n = v1.size();

        vector<int> result(n);

        k %= n;
        for(int i = 0; i < n; i++)
            result[(i + k) % n] = v1[i];
        

        return result;
    }

    vector<int> rotateArrayLeft(vector<int> &v1, int k){
        int n = v1.size();

        k %= n;
        vector<int> result(n);

        for(int i = 0; i < n; i++)
            result[(i + n - k) % n] = v1[i];
        

        return result;
    }

};

int main(){

    return 0;
}