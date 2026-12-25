#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Cache {
     private:
          unordered_map<string, string> srvj;

     public: 
          void add(const string& key, const string&value ) {
               srvj[key] = value;
          }
          bool get(const string& key, string& output) {
               auto it = srvj.find(key);
               if (it == srvj.end()){
                    return false;
               }
               output = it->second;
               return true;
          }
          void remove(const string& key){
               auto it = srvj.find(key);
               if (it != srvj.end()){
                    srvj.erase(it);
               }
          }
          void size(){
               auto it = srvj.size();
               cout << it ;
          }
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
