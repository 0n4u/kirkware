/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65250
 * RVA: 0x165250
 * Ghidra symbol: FUN_1e5dcd65250
 * Signature: undefined FUN_1e5dcd65250(void)
 */

void FUN_1e5dcd65250(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  if ((int)*param_1 < 0) {
    uVar3 = 5;
  }
  *param_1 = uVar3;
  if (param_1[1] == 0) {
    if (uVar3 < 6) {
      uVar1 = 1 << ((char)uVar3 * '\x02' + 0xeU & 0x1f);
    }
    else {
      uVar1 = 0x4000000;
      if (uVar3 == 6) {
        uVar1 = 0x2000000;
      }
    }
    param_1[1] = uVar1;
  }
  if ((int)param_1[2] < 0) {
    param_1[2] = 3;
  }
  if ((int)param_1[3] < 0) {
    param_1[3] = 0;
  }
  if ((int)param_1[4] < 0) {
    param_1[4] = 2;
  }
  uVar1 = param_1[5];
  if ((int)uVar1 < 0) {
    uVar1 = (uint)(4 < uVar3);
    param_1[5] = uVar1;
  }
  uVar2 = param_1[6];
  if ((int)uVar2 < 0) {
    uVar2 = 0x40;
    if (uVar3 < 7) {
      uVar2 = 0x20;
    }
    param_1[6] = uVar2;
  }
  uVar3 = param_1[7];
  if ((int)uVar3 < 0) {
    uVar3 = (uint)(uVar1 != 0);
    param_1[7] = uVar3;
  }
  if ((int)param_1[8] < 0) {
    param_1[8] = 4;
  }
  if (param_1[9] == 0) {
    param_1[9] = ((int)uVar2 >> 1) + 0x10 >> (uVar3 == 0);
  }
  if ((int)param_1[0xb] < 0) {
    param_1[0xb] = 1;
  }
  return;
}

