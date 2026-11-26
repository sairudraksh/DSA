class ProductOfNumbers {
public:
    vector<int>v;
    int curr;
    int last;
    ProductOfNumbers() {
        curr=0;
        last=-1;
    }
    
    void add(int num) {
        if(num==0){
            v.push_back(num);
            curr=0;
            last=v.size()-1;
           
        }
        else{
            if(curr==0) curr=num;
            else curr*=num;
            v.push_back(curr);
        }
    }
    
    int getProduct(int k) {
        int l=v.size()-k;
        if(last>=l) return 0;
        if(l==0 || l-1==last) return v.back();
        return v[v.size()-1]/v[l-1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */