#include <iostream>

void log(const char* message)
{
    std::cout << message << std::endl;
}

class Log
{ 
public:
    enum Level :unsigned char
    {
        LevelError, LevelWarning, LevelInfo
    };
private:
   Level m_LogLevel = LevelInfo;
public:
   void SetLevel(Level level)
   {
      m_LogLevel = level;
   }
   void Error(const char* message)
   {
      if (m_LogLevel >= LevelError)
      std::cout << "[Error]:" << message << std::endl;
   }
   void Warn(const char* message)
   {
      if (m_LogLevel >= LevelWarning)
      std::cout << "[Warning]:" << message << std::endl;
   }
   void Info(const char* message)
   {
      if (m_LogLevel >= LevelInfo)
      std::cout << "[Info]" << message << std::endl;
   }
};