/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03f250
 * RVA: 0x43F250
 * Ghidra symbol: FUN_1e5dd03f250
 * Signature: undefined FUN_1e5dd03f250(void)
 */

void FUN_1e5dd03f250(longlong *param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = *(uint *)(param_2 + 0x220);
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1a) = *(undefined2 *)(param_3 + 0x38);
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0x10000;
  *(undefined1 *)(param_1 + 4) = 0;
  if (uVar1 != 1) {
    uVar2 = -(ushort)((uVar1 & 1) != 0) & 3;
    uVar3 = uVar2 | 8;
    if ((uVar1 & 2) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 0x40;
    if ((uVar1 & 8) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 0x180;
    if ((uVar1 & 0x40) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar3 | 0x10;
    if ((uVar1 & 4) == 0) {
      uVar2 = uVar3;
    }
    if (uVar2 != 0) {
      *(ushort *)((longlong)param_1 + 0x1a) = uVar2;
    }
  }
  return;
}

