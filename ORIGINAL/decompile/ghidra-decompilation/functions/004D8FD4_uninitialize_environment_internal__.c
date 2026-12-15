/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d8fd4
 * RVA: 0x4D8FD4
 * Ghidra symbol: uninitialize_environment_internal<>
 * Signature: undefined uninitialize_environment_internal<>(void)
 */

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64)
    void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void uninitialize_environment_internal<>(longlong *param_1)

{
  if (*param_1 != DAT_1e5dd3e59f0) {
    free_environment<>();
  }
  return;
}

