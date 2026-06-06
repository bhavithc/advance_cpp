#include <iostream>
#include <thread>
#include <vector>
#include <mutex>

struct Language
{
    void setLang(char l)
    {
        m_lang = l;
    }

    char getLan() const
    {
        return m_lang;
    }

    static Language& getInstance()
    {
        static Language lang;
        return lang;
    }

    // static Language* getInstance()
    // {

    //     std::lock_guard<std::mutex> lock {m_mtx};

    //     if (m_pLang == nullptr) {
    //         std::cout << "new obj created \n";
    //         m_pLang = new Language;
    //     } else {
    //         // std::cout << "existing object is used \n";
    //     }

    //     return m_pLang;
    // }   

    // static void destroy()
    // {
    //     std::lock_guard<std::mutex> lock {m_mtx};
    //     delete m_pLang;
    //     m_pLang = nullptr;
    // }
    
private:
    Language() {std::cout << "Ctor\n";};
    ~Language() = default;
    
    Language(const Language& ) = delete;
    void operator=(const Language&) = delete;
    Language(Language&& ) = delete;
    void operator=(Language&& )  = delete;

    char m_lang;
    inline static Language* m_pLang = nullptr;
    inline static std::mutex m_mtx;
};



int main()
{
    std::vector<std::thread> vec;
    for (int i = 0; i < 10000; i++) {
        vec.emplace_back(std::thread{[](){
            Language::getInstance();
        }});
    }

    for (auto& v : vec) {
        if (v.joinable()) {
            v.join();
        }
    }

    Language::getInstance().setLang('w');

    // Language* p2 = Language::getInstance();
    // Language::destroy();
    // Language::getInstance();
    // Language p3 (*p1);
    
    return 0;
}