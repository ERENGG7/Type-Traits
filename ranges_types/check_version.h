#pragma once

/** *checkup for c++ versoin.
*/
#if __cplusplus >= 202302L || (defined(_MSVC_LANG) && _MSVC_LANG >= 202302L)

#define HAS_CXX23 1
#endif
/** *error message if the version of c++ is older.
*/
#if !defined(HAS_CXX23)
#error "This project requires c++ 23"
#endif