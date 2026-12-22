/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd031c40
 * RVA: 0x431C40
 * Ghidra symbol: FUN_1e5dd031c40
 * Signature: undefined FUN_1e5dd031c40(void)
 */

longlong FUN_1e5dd031c40(longlong param_1,undefined1 *param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  *param_2 = 0;
  lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x9e);
  if (lVar1 != 0) {
    *(undefined2 **)(lVar1 + 0x20) = (undefined2 *)(lVar1 + 0x30);
    *(undefined2 *)(lVar1 + 0x30) = 1;
    uVar3 = 0xffffffffffffffff;
    do {
      uVar4 = uVar3;
      uVar3 = uVar4 + 1;
    } while (*(char *)(param_1 + uVar3) != '\0');
    uVar4 = uVar4 + 2;
    if (uVar4 < 0x6d) {
      *(undefined4 *)(lVar1 + 4) = 1;
      *(undefined4 *)(lVar1 + 8) = 1;
      *(uint *)(lVar1 + 0x10) = (int)uVar4 + 2U & 0x7fffffff;
      if (param_3 == '\0') {
        lVar2 = lVar1 + 0x32;
      }
      else {
        lVar2 = lVar1 + 0x33;
        uVar4 = uVar3;
      }
      FUN_1e5dd16b4d0(lVar2,param_1,uVar4);
      return lVar1;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    *param_2 = 1;
  }
  return 0;
}

