#include <iostream>
#include <vector>
#include <map>

using namespace std;


/**
 * OrderedStream(int n) 构造一个能接收 n 个值的流，
 *  并将当前指针 ptr 设为 1 。
 * 
 * String[] insert(int id, String value) 向流中存储新的 (id, value) 对。
存储后：
    如果流存储有 id = ptr 的 (id, value) 对，则找出从 id = ptr 开始的 最长 id 连续递增序列 ，并 按顺序 返回与这些 id 关联的值的列表。
    然后，将 ptr 更新为最后那个  id + 1 。

否则，返回一个空列表。


输入
["OrderedStream", "insert", "insert", "insert", "insert", "insert"]
[[5], [3, "ccccc"], [1, "aaaaa"], [2, "bbbbb"], [5, "eeeee"], [4, "ddddd"]]
输出
[null, [], ["aaaaa"], ["bbbbb", "ccccc"], [], ["ddddd", "eeeee"]]

解释
OrderedStream os= new OrderedStream(5);
os.insert(3, "ccccc"); // 插入 (3, "ccccc")，返回 []
os.insert(1, "aaaaa"); // 插入 (1, "aaaaa")，返回 ["aaaaa"]
os.insert(2, "bbbbb"); // 插入 (2, "bbbbb")，返回 ["bbbbb", "ccccc"]
os.insert(5, "eeeee"); // 插入 (5, "eeeee")，返回 []
os.insert(4, "ddddd"); // 插入 (4, "ddddd")，返回 ["ddddd", "eeeee"]

 */
class OrderedStream {
public:
    OrderedStream(int n) {
        ptr = 1;
        total = n;
    }
    
    vector<string> insert(int idKey, string value) {
        streams[idKey] = value;

        if(ptr == idKey){
            int index = ptr;

            vector<string> result;
            while(index <= total){
                if(streams.find(index) != streams.end()){
                    result.push_back(streams[index]);
                }else{
                    break;
                }
                ptr = index + 1;
                index++;
            }//end while
            // cout << " ptr = " << ptr << std::endl;
            return result;
        }else{
            return {};
        }
    }
private:
    int ptr = 0;
    int total;
    map<int, string> streams;
};

void printVec(vector<string> &list){
    std::cout << "[ ";
    for(auto &v : list){
        std::cout << v << "  ";
    }
    std::cout << " ]\n";
}

int main() {
    /**
     * OrderedStream os= new OrderedStream(5);
        os.insert(3, "ccccc"); // 插入 (3, "ccccc")，返回 []
        os.insert(1, "aaaaa"); // 插入 (1, "aaaaa")，返回 ["aaaaa"]
        os.insert(2, "bbbbb"); // 插入 (2, "bbbbb")，返回 ["bbbbb", "ccccc"]
        os.insert(5, "eeeee"); // 插入 (5, "eeeee")，返回 []
        os.insert(4, "ddddd"); // 插入 (4, "ddddd")，返回 ["ddddd", "eeeee"]
     */
    OrderedStream* obj = new OrderedStream(5);
    auto ret = obj->insert(3, "ccccc");
    printVec(ret);

    ret = obj->insert(1, "aaaaa");
    printVec(ret);

    ret = obj->insert(2, "bbbbb");
    printVec(ret);

    ret = obj->insert(5, "eeeee");
    printVec(ret);

    ret = obj->insert(4, "ddddd");
    printVec(ret);

    delete obj;
    return 0;
}