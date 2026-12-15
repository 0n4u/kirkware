/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c210
 * RVA: 0x49C210
 * Ghidra symbol: __scrt_uninitialize_crt
 * Signature: undefined __scrt_uninitialize_crt(void)
 */

/* Library Function - Single Match
    __scrt_uninitialize_crt
   
   Library: Visual Studio 2019 Release */

undefined1 __scrt_uninitialize_crt(undefined1 param_1,char param_2)

{
  if ((DAT_1e5dd3e41e0 == '\0') || (param_2 == '\0')) {
    __acrt_uninitialize();
    __vcrt_uninitialize(param_1);
  }
  return 1;
}

