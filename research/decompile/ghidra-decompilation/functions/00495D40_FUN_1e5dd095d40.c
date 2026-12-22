/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd095d40
 * RVA: 0x495D40
 * Ghidra symbol: FUN_1e5dd095d40
 * Signature: undefined FUN_1e5dd095d40(void)
 */

undefined8
FUN_1e5dd095d40(longlong *param_1,undefined8 param_2,longlong param_3,uint *param_4,
               undefined8 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    lVar3 = FUN_1e5dd087470(0x3ced0);
    *param_1 = lVar3;
    if (lVar3 == 0) {
      return 5;
    }
  }
  iVar5 = 0;
  if (param_4[8] == 1) {
    *(undefined1 *)(lVar3 + 0xb74) = 1;
  }
  else {
    if (param_4[8] != 2) {
      return 8;
    }
    *(undefined1 *)(lVar3 + 0xb74) = 0;
    uVar6 = *param_4;
    if (0x60000000 < uVar6) {
      return 8;
    }
    if (1 < uVar6) {
      uVar2 = 1;
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
      } while (uVar2 < uVar6);
    }
    *(int *)(lVar3 + 0x10e78) = iVar5 * 2;
    uVar6 = param_4[10] & 0xf;
    if ((param_4[10] & 0xf) <= param_4[9]) {
      uVar6 = param_4[9];
    }
    *(uint *)(lVar3 + 0xb9ec) = uVar6 - 1;
    *(uint *)(lVar3 + 0x10234) = uVar6 - 1;
  }
  if ((*(longlong *)(param_4 + 2) == 0) || (param_4[4] == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(lVar3 + 0xb75) = uVar1;
  *(undefined1 *)(lVar3 + 0xb76) = 0;
  *(undefined8 *)(lVar3 + 0x2b0) = 0;
  *(undefined8 *)(lVar3 + 0x2c0) = 0;
  *(bool *)(lVar3 + 0xb77) = param_3 == 0x4000000000000001;
  *(undefined8 *)(lVar3 + 0x2b8) = 0;
  if (param_3 == 0x4000000000000002) {
    if ((param_4[0xc] & 0xfffffffe) != 0) {
      return 8;
    }
    *(byte *)(lVar3 + 0xb77) = (byte)param_4[0xc] & 1;
  }
  *param_5 = 0x1000;
  param_5[1] = (ulonglong)*param_4;
  param_5[2] = 0x1001;
  param_5[3] = 0x111;
  uVar6 = param_4[10] & 0xf;
  if ((param_4[10] & 0xf) <= param_4[9]) {
    uVar6 = param_4[9];
  }
  param_5[4] = (ulonglong)uVar6;
  *(uint *)(param_5 + 5) = param_4[10];
  *(uint *)((longlong)param_5 + 0x2c) = param_4[0xb];
  param_5[6] = *(undefined8 *)(param_4 + 2);
  *(uint *)(param_5 + 7) = param_4[4];
  uVar4 = FUN_1e5dd095fe0(lVar3,param_4);
  return uVar4;
}

