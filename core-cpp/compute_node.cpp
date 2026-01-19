#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Optimized logic batch 5692
// Optimized logic batch 8578
// Optimized logic batch 7211
// Optimized logic batch 9890
// Optimized logic batch 7542
// Optimized logic batch 4986
// Optimized logic batch 8280
// Optimized logic batch 1411
// Optimized logic batch 3992
// Optimized logic batch 1416
// Optimized logic batch 3209
// Optimized logic batch 8843
// Optimized logic batch 8637
// Optimized logic batch 9329
// Optimized logic batch 4796
// Optimized logic batch 8428
// Optimized logic batch 8375
// Optimized logic batch 4533
// Optimized logic batch 2943
// Optimized logic batch 4814
// Optimized logic batch 3502
// Optimized logic batch 9175
// Optimized logic batch 3187
// Optimized logic batch 1107
// Optimized logic batch 9886
// Optimized logic batch 5961
// Optimized logic batch 9672