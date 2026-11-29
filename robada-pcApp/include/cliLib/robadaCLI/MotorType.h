#pragma once
#include <cli/Builtins.h>

namespace robadaCLI
{
    enum Types
    {
        MOTOR = cli::builtins::Types::LAST
    };

    class MotorType : public cli::ArgumentType
    {
    public:
        MotorType();

        virtual bool CheckStringIsOfType(std::string token);

        virtual void* ConvertStringToType(std::string token);

        virtual void DeleteValue(void* value);
    };
}