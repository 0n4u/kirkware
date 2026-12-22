/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7cea0
 * RVA: 0x7CEA0
 * Ghidra symbol: FUN_1e5dcc7cea0
 * Signature: undefined FUN_1e5dcc7cea0(void)
 */

uint * FUN_1e5dcc7cea0(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_28 [16];
  uint local_18;
  int local_14;
  
  uVar2 = 0;
  param_1[1] = 0xffff;
  *param_1 = 0;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar1 = FUN_1e5dd0a1128(param_2,local_28,3,0xffffffff);
  param_1[2] = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0x1ff;
    if ((local_18 & 1) != 0) {
      uVar2 = 0x16d;
    }
    param_1[1] = uVar2;
    if ((local_18 >> 10 & 1) != 0) {
      if (local_14 == -0x5ffffff4) {
        *param_1 = 4;
        return param_1;
      }
      if (local_14 == -0x5ffffffd) {
        *param_1 = 10;
        return param_1;
      }
    }
    *param_1 = (local_18 & 0x10 | 0x20) >> 4;
    return param_1;
  }
  param_1[1] = 0xffff;
  if (uVar1 < 0x41) {
    if ((uVar1 != 0x40) && (((uVar1 != 2 && (uVar1 != 3)) && (uVar1 != 0x35)))) {
      *param_1 = 0;
      return param_1;
    }
  }
  else if ((uVar1 != 0x7b) && (uVar1 != 0x10b)) goto LAB_1e5dcc7cf93;
  uVar2 = 1;
LAB_1e5dcc7cf93:
  *param_1 = uVar2;
  return param_1;
}

