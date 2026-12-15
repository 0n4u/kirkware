/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d8f18
 * RVA: 0x4D8F18
 * Ghidra symbol: FUN_1e5dd0d8f18
 * Signature: undefined FUN_1e5dd0d8f18(void)
 */

undefined8 FUN_1e5dd0d8f18(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = DAT_1e5dd3e59d8;
  if (DAT_1e5dd3e59d8 == (longlong *)0x0) {
LAB_1e5dd0d8f3b:
    uVar2 = 0xffffffff;
  }
  else {
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      iVar1 = FUN_1e5dd0e6484(0,0,*plVar4,0xffffffff,0,0);
      if (iVar1 == 0) goto LAB_1e5dd0d8f3b;
      lVar3 = _calloc_base((longlong)iVar1);
      if (lVar3 == 0) {
        lVar3 = 0;
LAB_1e5dd0d8fc8:
        FUN_1e5dd0e06e0(lVar3);
        goto LAB_1e5dd0d8f3b;
      }
      iVar1 = FUN_1e5dd0e6484(0,0,*plVar4,0xffffffff,lVar3,iVar1);
      if (iVar1 == 0) goto LAB_1e5dd0d8fc8;
      thunk_FUN_1e5dd0e9800();
      FUN_1e5dd0e06e0();
    }
    uVar2 = 0;
  }
  return uVar2;
}

