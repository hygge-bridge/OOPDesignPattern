add_library(iterator INTERFACE)
target_include_directories(iterator INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(iterator INTERFACE cxx_std_17)
