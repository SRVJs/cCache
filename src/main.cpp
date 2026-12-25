#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Cache {
     public: 
          void add(const string& key, const string&value ) {
               data_[key] = value;
          }
          bool get(const string& key, string& output) {
               auto it = data_.find(key);
               if (it == data_.end()){
                    return false;
               }
               output = it->second;
               return true;
          }
          void remove(const string& key){
               auto it = data_.find(key);
               if (it != data_.end()){
                    data_.erase(it);
               }
          }
          void size(){
               auto it = data_.size();
               cout << it ;
          }

     private:
          unordered_map<string, string> data_;
};

int main(){
     Cache cache;
     
     cache.add("user:1", "mohammmmed");

     string value;
     if (cache.get("user:1", value)){
          cout<<value<< "\n";
     }
     cache.size();  

     cache.remove("user:1");
     cache.size();  

}
