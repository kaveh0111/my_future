#include <thread>
#include <mutex>
#include <condition_variable>
#include <chrono>

enum class Future_Status{
    ready,
    timeout,
    deferred
};


template <typename T>
class future{
    public:
    [[nodiscard]] explicit future();
    ~future() noexcept;
    future(future&& other) noexcept;
    future(const future& other) = delete;
    future& operator=(future&& other) noexcept;
    future& operator=(const future& other) = delete;
    T get() const noexcept;
    void set(T value);
    void set(const T& value);
    void set(T&& value);
    future_status wait() const noexcept;
    //future_status wait_for(const std::chrono::duration<Rep, Period>& wait_time) const noexcept;
    future_status wait_until(const std::chrono::time_point<std::chrono::steady_clock>& wait_until_time) const noexcept;
    private:
    Future_Status m_status = Future_Status::deferred;
    
    
    
};

template <typename T>
class async{
    
    [[nodiscard]] future<T>& operator()();
    
};





