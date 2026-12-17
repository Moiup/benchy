#ifndef _BENCHY_H_
#define _BENCHY_H_

#include <chrono>
#include <string>
#include <fstream>
#include <iomanip>

namespace benchy {
    class Manual {
        private:
            static std::ofstream file;
            static int64_t started;
            static bool is_initialization;
            static const std::string DESTINATION_FILE;

            int64_t _depth;
            std::chrono::time_point<std::chrono::steady_clock> _start_time;
            std::string _name { "" };

        public:
            Manual() = default;
            Manual(const std::string& name);

            void start();
            void end();
    };

    class Scoped {
        private:
            Manual manual;

        public:
            Scoped();
            Scoped(const std::string& name);
            ~Scoped();
    };
};

#endif