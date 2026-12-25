add_executable(corpus_test corpus_test.cpp)
target_link_libraries(corpus_test PRIVATE kquery)
add_test(NAME corpus COMMAND corpus_test ${CMAKE_CURRENT_SOURCE_DIR}/corpus)

add_executable(syntax_test syntax_test.cpp)
target_link_libraries(syntax_test PRIVATE kquery)
add_test(NAME syntax COMMAND syntax_test)

# The CLI, on the example shown in the README.
set(example ${PROJECT_SOURCE_DIR}/examples/overflow.kquery)
foreach(mode tree json)
  add_test(NAME cli-${mode} COMMAND ${CMAKE_COMMAND}
    -DDUMP=$<TARGET_FILE:kquery-dump> -DMODE=--${mode} -DINPUT=${example}
    -DEXPECTED=${CMAKE_CURRENT_SOURCE_DIR}/expected/overflow.${mode}
    -P ${CMAKE_CURRENT_SOURCE_DIR}/compare_output.cmake)
endforeach()

add_test(NAME cli-syntax-error COMMAND ${CMAKE_COMMAND}
  -DDUMP=$<TARGET_FILE:kquery-dump> -DMODE=--check
  -DINPUT=${CMAKE_CURRENT_SOURCE_DIR}/malformed.kquery -DEXPECTED_STATUS=1
  "-DEXPECTED_STDERR=malformed.kquery:3:16: error: "
  -P ${CMAKE_CURRENT_SOURCE_DIR}/compare_output.cmake)
add_test(NAME cli-missing-file COMMAND ${CMAKE_COMMAND}
  -DDUMP=$<TARGET_FILE:kquery-dump> -DMODE=--check
  -DINPUT=does-not-exist.kquery -DEXPECTED_STATUS=2
  "-DEXPECTED_STDERR=cannot read does-not-exist.kquery"
  -P ${CMAKE_CURRENT_SOURCE_DIR}/compare_output.cmake)
