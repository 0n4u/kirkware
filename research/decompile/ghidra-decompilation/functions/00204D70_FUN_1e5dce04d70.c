/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04d70
 * RVA: 0x204D70
 * Ghidra symbol: FUN_1e5dce04d70
 * Signature: undefined FUN_1e5dce04d70(void)
 */

void FUN_1e5dce04d70(int param_1,char param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = DAT_1e5dd3ea8c8;
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
    if (param_2 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x3f800000;
    }
    FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,param_1,param_2,uVar2);
  }
  if ((param_1 != 0) && (param_3 < 0x200)) {
    *(int *)(lVar1 + 0xf0 + (longlong)(int)param_3 * 4) = param_1;
    *(uint *)(lVar1 + 0xf0 + (longlong)param_1 * 4) = param_3;
  }
  return;
}

