/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116d80
 * RVA: 0x516D80
 * Ghidra symbol: FUN_1e5dd116d80
 * Signature: undefined FUN_1e5dd116d80(void)
 */

undefined8 FUN_1e5dd116d80(uint param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  
  uVar3 = 0;
  if (param_1 + 0xc0000000 < 0x3fff0000) {
    uVar2 = param_1 >> 0x19 & 0x1f;
    if (((((0x15 < (ulonglong)uVar2) ||
          ((ulonglong)(uint)(0x10 << (sbyte)uVar2) <= (ulonglong)(param_1 & 0x1ffffff))) ||
         ((&DAT_1e5dd3e8ac0)[uVar2] == 0)) ||
        ((puVar4 = (uint *)((ulonglong)(param_1 & 0x1ffffff) * 0x38 + (&DAT_1e5dd3e8ac0)[uVar2]),
         puVar4 == (uint *)0x0 || (puVar4[6] != 2)))) || (param_1 != puVar4[5])) {
      return 0xffffff74;
    }
  }
  else {
    if ((0x3ffffffe < param_1 - 1) && (0x3fffffff < param_1 + 0xc0000000)) {
      return 0xffffff78;
    }
    puVar1 = (uint *)(DAT_1e5dd3e8b70 + 0x14);
    do {
      puVar4 = puVar1 + -5;
      if ((puVar1[1] == 2) && (param_1 == *puVar1)) break;
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 0xe;
    } while (uVar3 < 0x20);
    if (0x1f < uVar3) {
      return 0xffffff74;
    }
  }
  if ((puVar4[6] == 2) && (*(longlong *)(puVar4 + 8) != -1)) {
    *(longlong *)(puVar4 + 8) = *(longlong *)(puVar4 + 8) + 1;
    *param_2 = puVar4;
    return 0;
  }
  return 0xffffff69;
}

