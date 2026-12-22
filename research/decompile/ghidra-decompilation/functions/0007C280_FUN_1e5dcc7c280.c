/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c280
 * RVA: 0x7C280
 * Ghidra symbol: FUN_1e5dcc7c280
 * Signature: undefined FUN_1e5dcc7c280(void)
 */

uint * FUN_1e5dcc7c280(longlong param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_28 [16];
  uint local_18;
  int local_14;
  
  uVar3 = 0;
  param_2[1] = 0xffff;
  *param_2 = 0;
  if ((*(uint *)(param_1 + 0x1c) & (uint)param_3) == (uint)param_3) {
    param_2[2] = 0;
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar1 = 0x16d;
    if ((uVar3 & 1) == 0) {
      uVar1 = 0x1ff;
    }
    param_2[1] = uVar1;
    if ((uVar3 >> 10 & 1) != 0) {
      if (*(int *)(param_1 + 0x14) == -0x5ffffff4) {
LAB_1e5dcc7c2d4:
        *param_2 = 4;
        return param_2;
      }
      if (*(int *)(param_1 + 0x14) == -0x5ffffffd) {
LAB_1e5dcc7c2f0:
        *param_2 = 10;
        return param_2;
      }
    }
    if ((uVar3 & 0x10) != 0) {
      *param_2 = 3;
      return param_2;
    }
    *param_2 = 2;
    return param_2;
  }
  if ((*(uint *)(param_1 + 0x1c) & 2) == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
  }
  puVar2 = (undefined8 *)(param_1 + 0x20);
  if (7 < *(ulonglong *)(param_1 + 0x38)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  uVar1 = FUN_1e5dd0a1128(puVar2,local_28,param_3,uVar4);
  param_2[2] = uVar1;
  if (uVar1 == 0) {
    uVar3 = 0x16d;
    if ((local_18 & 1) == 0) {
      uVar3 = 0x1ff;
    }
    param_2[1] = uVar3;
    if ((local_18 >> 10 & 1) != 0) {
      if (local_14 == -0x5ffffff4) goto LAB_1e5dcc7c2d4;
      if (local_14 == -0x5ffffffd) goto LAB_1e5dcc7c2f0;
    }
    *param_2 = (local_18 & 0x10 | 0x20) >> 4;
    return param_2;
  }
  param_2[1] = 0xffff;
  if (uVar1 < 0x41) {
    if ((uVar1 != 0x40) && (((uVar1 != 2 && (uVar1 != 3)) && (uVar1 != 0x35)))) {
      *param_2 = 0;
      return param_2;
    }
  }
  else if ((uVar1 != 0x7b) && (uVar1 != 0x10b)) goto LAB_1e5dcc7c3f4;
  uVar3 = 1;
LAB_1e5dcc7c3f4:
  *param_2 = uVar3;
  return param_2;
}

