add_library(chain STATIC
    ChainHandler.cpp
    Handler1.cpp
    Handler2.cpp
    Handler3.cpp
)
target_include_directories(chain PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(chain PUBLIC request)
target_compile_features(chain PUBLIC cxx_std_17)
