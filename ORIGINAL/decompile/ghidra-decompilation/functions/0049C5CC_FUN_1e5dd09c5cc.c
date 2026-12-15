/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c5cc
 * RVA: 0x49C5CC
 * Ghidra symbol: FUN_1e5dd09c5cc
 * Signature: undefined FUN_1e5dd09c5cc(void)
 */

ulonglong FUN_1e5dd09c5cc(undefined1 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_1e5dd09c734(param_3 != 0);
    return uVar2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      bVar1 = __scrt_dllmain_crt_thread_attach();
    }
    else {
      if (param_2 != 3) {
        return 1;
      }
      bVar1 = FUN_1e5dd09bfd0();
    }
    return (ulonglong)bVar1;
  }
  uVar2 = FUN_1e5dd09c61c(param_1,param_3);
  return uVar2;
}

