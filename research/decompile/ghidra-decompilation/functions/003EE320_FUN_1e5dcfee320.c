/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfee320
 * RVA: 0x3EE320
 * Ghidra symbol: FUN_1e5dcfee320
 * Signature: undefined FUN_1e5dcfee320(void)
 */

ulonglong FUN_1e5dcfee320(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar6;
  ulonglong uVar5;
  
  FUN_1e5dcff7940(param_1,2,2);
  uVar5 = 0;
  uVar6 = uVar5;
  if ((*(longlong *)(param_1 + 0xa78) != 0) &&
     (*(int *)(*(longlong *)(param_1 + 0xa78) + 0x7e8) != 0)) {
    do {
      lVar1 = FUN_1e5dcc0eab0(uVar5 * 0x20 + *(longlong *)(param_1 + 0xa78));
      while (lVar1 != 0) {
        lVar2 = FUN_1e5dcc0eaa0(lVar1);
        uVar3 = uVar6;
        if (*(longlong *)(lVar2 + 0x60) != 0) {
          lVar2 = FUN_1e5dcfeed40(lVar2);
          if (lVar2 != 0) {
            uVar3 = FUN_1e5dcfe1ef0(uVar6,lVar2);
            if (uVar3 != 0) goto LAB_1e5dcfee3c1;
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
          }
          FUN_1e5dcfe2000(uVar6);
          uVar6 = 0;
          goto LAB_1e5dcfee3db;
        }
LAB_1e5dcfee3c1:
        lVar1 = FUN_1e5dcc50d80(lVar1);
        uVar6 = uVar3;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < 0x3f);
  }
LAB_1e5dcfee3db:
  FUN_1e5dcff7980(param_1,2);
  return uVar6;
}

