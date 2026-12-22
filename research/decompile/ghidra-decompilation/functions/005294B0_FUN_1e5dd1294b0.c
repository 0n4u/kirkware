/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1294b0
 * RVA: 0x5294B0
 * Ghidra symbol: FUN_1e5dd1294b0
 * Signature: undefined FUN_1e5dd1294b0(void)
 */

int FUN_1e5dd1294b0(ulonglong *param_1,ulonglong param_2,ulonglong param_3,code *param_4,
                   undefined8 param_5)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = (ulonglong)((param_3 & 7) != 0) + (param_3 >> 3);
  lVar5 = uVar4 * 8 - param_3;
  if (param_2 < uVar4) {
    iVar2 = -4;
  }
  else {
    FUN_1e5dd16b110(param_1,0,lVar5);
    FUN_1e5dd16b110(param_1 + uVar4,0,(param_2 - uVar4) * 8);
    iVar2 = (*param_4)(param_5,lVar5 + (longlong)param_1,param_3);
    if (((iVar2 == 0) && (uVar4 != 0)) && (puVar3 = param_1 + uVar4 + -1, param_1 <= puVar3)) {
      do {
        uVar4 = *puVar3;
        uVar1 = *param_1;
        *param_1 = uVar4 >> 0x38 | (uVar4 & 0xff000000000000) >> 0x28 |
                   (uVar4 & 0xff0000000000) >> 0x18 | (uVar4 & 0xff00000000) >> 8 |
                   (uVar4 & 0xff000000) << 8 | (uVar4 & 0xff0000) << 0x18 | (uVar4 & 0xff00) << 0x28
                   | uVar4 << 0x38;
        param_1 = param_1 + 1;
        *puVar3 = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                  (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                  (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28
                  | uVar1 << 0x38;
        puVar3 = puVar3 + -1;
      } while (param_1 <= puVar3);
    }
  }
  return iVar2;
}

