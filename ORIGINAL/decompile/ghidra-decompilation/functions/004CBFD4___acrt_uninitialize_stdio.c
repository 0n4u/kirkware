/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cbfd4
 * RVA: 0x4CBFD4
 * Ghidra symbol: __acrt_uninitialize_stdio
 * Signature: undefined __acrt_uninitialize_stdio(void)
 */

/* Library Function - Single Match
    __acrt_uninitialize_stdio
   
   Library: Visual Studio 2019 Release */

void __acrt_uninitialize_stdio(bool param_1)

{
  longlong lVar1;
  
  common_flush_all(param_1);
  FUN_1e5dd0e4bd8();
  lVar1 = 0;
  do {
    __acrt_stdio_free_buffer_nolock(*(undefined8 *)(lVar1 + DAT_1e5dd3e5880));
    DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(lVar1 + DAT_1e5dd3e5880) + 0x30));
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x18);
  FUN_1e5dd0e06e0(DAT_1e5dd3e5880);
  DAT_1e5dd3e5880 = 0;
  return;
}

