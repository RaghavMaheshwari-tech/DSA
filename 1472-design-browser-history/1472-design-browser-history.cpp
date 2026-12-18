class BrowserHistory {
public:
    vector<string>temp;
    int i=0;

    BrowserHistory(string homepage) {
        temp.push_back(homepage);
    }
    
    void visit(string url) {
        if(i+1==temp.size()){
            temp.push_back(url);
        }
        else{
            // temp.erase(temp.begin()+i+1,temp.end());
            temp.resize(i + 1);
            temp.push_back(url);
        }

        i++;
        
    }
    
    string back(int steps) {
        if(i-steps<0) {
            i=0;
            return temp[0];
        }
        else{
            i-=steps;
            return temp[i];
        }
    }
    
    string forward(int steps) {
        while(i<temp.size()-1 && steps>0){
            i++;
            steps--;
        }

        return temp[i];
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */