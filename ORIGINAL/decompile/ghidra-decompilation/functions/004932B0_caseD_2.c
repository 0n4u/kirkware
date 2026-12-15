/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0932b0
 * RVA: 0x4932B0
 * Ghidra symbol: caseD_2
 * Signature: undefined caseD_2(void)
 */

undefined4
switchD_1e5dd08b988::caseD_2(undefined8 *param_1,undefined8 param_2,byte *param_3,longlong param_4)

{
  uint uVar1;
  uint *puVar2;
  
  if (((param_4 == 1) && ((*param_3 & 0xc0) == 0)) && (*param_3 < 0x29)) {
    puVar2 = (uint *)FUN_1e5dd087470(0x70);
    if (puVar2 == (uint *)0x0) {
      return 5;
    }
    if (*param_3 == 0x28) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *param_3 & 1 | 2;
      *puVar2 = uVar1;
      uVar1 = uVar1 << ((*param_3 >> 1) + 0xb & 0x1f);
    }
    *puVar2 = uVar1;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *param_1 = puVar2;
    return 0;
  }
  return 8;
}

