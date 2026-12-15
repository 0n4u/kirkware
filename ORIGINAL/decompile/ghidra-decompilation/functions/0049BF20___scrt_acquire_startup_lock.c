/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bf20
 * RVA: 0x49BF20
 * Ghidra symbol: __scrt_acquire_startup_lock
 * Signature: undefined __scrt_acquire_startup_lock(void)
 */

/* Library Function - Single Match
    __scrt_acquire_startup_lock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __scrt_acquire_startup_lock(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong unaff_GS_OFFSET;
  bool bVar6;
  
  iVar3 = __scrt_is_ucrt_dll_in_use();
  if (iVar3 == 0) {
LAB_1e5dd09bf4e:
    uVar5 = 0;
  }
  else {
    lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 8);
    do {
      lVar4 = 0;
      LOCK();
      bVar6 = DAT_1e5dd3e41d8 == 0;
      lVar2 = lVar1;
      if (!bVar6) {
        lVar4 = DAT_1e5dd3e41d8;
        lVar2 = DAT_1e5dd3e41d8;
      }
      DAT_1e5dd3e41d8 = lVar2;
      UNLOCK();
      if (bVar6) goto LAB_1e5dd09bf4e;
    } while (lVar1 != lVar4);
    uVar5 = 1;
  }
  return uVar5;
}

