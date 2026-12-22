/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2288
 * RVA: 0x4E2288
 * Ghidra symbol: __acrt_uninitialize_lowio
 * Signature: undefined __acrt_uninitialize_lowio(void)
 */

/* Library Function - Single Match
    __acrt_uninitialize_lowio
   
   Library: Visual Studio 2019 Release */

undefined1 __acrt_uninitialize_lowio(void)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  do {
    if (*(longlong *)((longlong)&DAT_1e5dd3e5cd0 + uVar1) != 0) {
      __acrt_lowio_destroy_handle_array();
      *(undefined8 *)((longlong)&DAT_1e5dd3e5cd0 + uVar1) = 0;
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x400);
  return 1;
}

