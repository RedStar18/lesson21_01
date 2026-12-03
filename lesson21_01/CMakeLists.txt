# CMakeList.txt: проект CMake для lesson21_01; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#

# Добавьте источник в исполняемый файл этого проекта.
add_executable (lesson21_01 "lesson21_01.cpp" "lesson21_01.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET lesson21_01 PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
