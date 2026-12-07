cmake_minimum_required(VERSION 3.14)
project(tierlist LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(ftxui
  GIT_REPOSITORY https://github.com/ArthurSonzogni/FTXUI
  GIT_TAG v6.1.9
)
FetchContent_MakeAvailable(ftxui)

add_executable(tierlist
  main.cpp
  Item.cpp
  Tier.cpp
  TierList.cpp
  GeradorPDF.cpp
  Interface.cpp
)

target_link_libraries(tierlist
  PRIVATE ftxui::screen
  PRIVATE ftxui::dom
  PRIVATE ftxui::component
)
