/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd658d0
 * RVA: 0x1658D0
 * Ghidra symbol: FUN_1e5dcd658d0
 * Signature: undefined FUN_1e5dcd658d0(void)
 */

void FUN_1e5dcd658d0(uint *param_1,longlong param_2,uint param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  
  param_3 = param_3 | 0x100;
  do {
    uVar1 = *(ushort *)(param_2 + (ulonglong)(param_3 >> 8) * 2);
    uVar3 = (*param_1 >> 0xb) * (uint)uVar1;
    if ((char)param_3 < '\0') {
      *(ulonglong *)(param_1 + 2) = *(longlong *)(param_1 + 2) + (ulonglong)uVar3;
      sVar2 = -(uVar1 >> 5);
      uVar3 = *param_1 - uVar3;
    }
    else {
      sVar2 = (short)(0x800 - uVar1 >> 5);
    }
    *param_1 = uVar3;
    *(ushort *)(param_2 + (ulonglong)(param_3 >> 8) * 2) = uVar1 + sVar2;
    if (*param_1 < 0x1000000) {
      *param_1 = *param_1 << 8;
      FUN_1e5dcd65450(param_1);
    }
    param_3 = param_3 * 2;
  } while (param_3 < 0x10000);
  return;
}

