#include "benchy.h"

int64_t benchy::Manual::started { 0 };
bool benchy::Manual::is_initialization {true};
const std::string benchy::Manual::DESTINATION_FILE {"benchy_logs.txt"};
std::ofstream benchy::Manual::file(DESTINATION_FILE);

// benchy::Manual::Manual() {
//     ;
// }

benchy::Manual::Manual(const std::string& name ) :
    benchy::Manual::Manual()
{
    _name = name;
}

void benchy::Manual::start(){
    _depth = started++;
    _start_time = std::chrono::steady_clock::now();
}

void benchy::Manual::end(){
    std::chrono::time_point<std::chrono::steady_clock> end_time = std::chrono::steady_clock::now();
    std::chrono::duration<double> duration { end_time - _start_time };
    double elapsed_ms = static_cast<double>(std::chrono::duration_cast<std::chrono::microseconds>(duration).count());
    elapsed_ms = elapsed_ms * 0.001;
    for(int64_t i = 0; i < _depth; ++i){
        file << " ";
    }
    file << std::fixed;
    file << std::setprecision(3);
    file << elapsed_ms << "ms " << _name << std::endl;

    started--;
}

benchy::Scoped::Scoped(){
    manual.start();
}

benchy::Scoped::Scoped(const std::string& name){
    manual = benchy::Manual(name);
    manual.start();
}

benchy::Scoped::~Scoped(){
    manual.end();
}