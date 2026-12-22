/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c734
 * RVA: 0x49C734
 * Ghidra symbol: FUN_1e5dd09c734
 * Signature: undefined FUN_1e5dd09c734(void)
 */

undefined1
FUN_1e5dd09c734(undefined1 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (DAT_1e5dd3e4218 < 1) {
    uVar1 = 0;
  }
  else {
    DAT_1e5dd3e4218 = DAT_1e5dd3e4218 + -1;
    uVar1 = __scrt_acquire_startup_lock();
    if (DAT_1e5dd3e41d0 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d020(7);
    }
    uVar2 = uVar1;
    __scrt_dllmain_uninitialize_c();
    FUN_1e5dd09d22c();
    FUN_1e5dd09d298();
    DAT_1e5dd3e41d0 = 0;
    __scrt_release_startup_lock(uVar1);
    uVar1 = __scrt_uninitialize_crt(param_1,0,param_3,param_4,uVar2);
    FUN_1e5dd09c078();
  }
  return uVar1;
}

