/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c61c
 * RVA: 0x49C61C
 * Ghidra symbol: FUN_1e5dd09c61c
 * Signature: undefined FUN_1e5dd09c61c(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd09c61c(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  
  cVar2 = FUN_1e5dd09c08c(0);
  if (cVar2 != '\0') {
    uVar3 = __scrt_acquire_startup_lock();
    bVar1 = true;
    if (DAT_1e5dd3e41d0 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d020(7);
    }
    DAT_1e5dd3e41d0 = 1;
    cVar2 = FUN_1e5dd09bf90();
    if (cVar2 != '\0') {
      FUN_1e5dd09d25c();
      FUN_1e5dd09d21c();
      FUN_1e5dd09d238();
      iVar4 = FUN_1e5dd0d967c(&DAT_1e5dd1902f0,&DAT_1e5dd190330);
      if ((iVar4 == 0) && (cVar2 = __scrt_dllmain_after_initialize_c(), cVar2 != '\0')) {
        FUN_1e5dd0d9644(&DAT_1e5dd18fac8,&DAT_1e5dd1902d8);
        DAT_1e5dd3e41d0 = 2;
        bVar1 = false;
      }
    }
    __scrt_release_startup_lock(uVar3);
    if (!bVar1) {
      plVar5 = (longlong *)FUN_1e5dd09d254();
      if ((*plVar5 != 0) && (cVar2 = FUN_1e5dd09c154(plVar5), cVar2 != '\0')) {
        (*(code *)*plVar5)(param_1,2,param_2,_guard_dispatch_icall);
      }
      DAT_1e5dd3e4218 = DAT_1e5dd3e4218 + 1;
      return 1;
    }
  }
  return 0;
}

