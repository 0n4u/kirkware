/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a230
 * RVA: 0x52A230
 * Ghidra symbol: FUN_1e5dd12a230
 * Signature: undefined FUN_1e5dd12a230(void)
 */

undefined8
FUN_1e5dd12a230(ulonglong *param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  
  if ((ulonglong)((param_4 & 7) != 0) + (param_4 >> 3) <= param_2) {
    if (param_2 != 0) {
      FUN_1e5dd16b110(param_1,0,param_2 * 8);
      if (param_4 != 0) {
        FUN_1e5dd16b4d0((param_2 * 8 - param_4) + (longlong)param_1,param_3,param_4);
      }
      puVar3 = param_1 + (param_2 - 1);
      if (param_1 <= puVar3) {
        do {
          uVar1 = *puVar3;
          uVar2 = *param_1;
          *param_1 = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                     (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                     (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 |
                     (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38;
          param_1 = param_1 + 1;
          *puVar3 = uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 |
                    (uVar2 & 0xff0000000000) >> 0x18 | (uVar2 & 0xff00000000) >> 8 |
                    (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
                    (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
          puVar3 = puVar3 + -1;
        } while (param_1 <= puVar3);
      }
    }
    return 0;
  }
  return 0xfffffff8;
}

