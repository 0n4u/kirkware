/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65a40
 * RVA: 0x165A40
 * Ghidra symbol: FUN_1e5dcd65a40
 * Signature: undefined FUN_1e5dcd65a40(void)
 */

void FUN_1e5dcd65a40(uint *param_1,longlong param_2,int param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (param_3 != 0) {
    uVar5 = 1;
    do {
      param_3 = param_3 + -1;
      uVar1 = *(ushort *)(param_2 + uVar5 * 2);
      uVar3 = (*param_1 >> 0xb) * (uint)uVar1;
      uVar4 = param_4 >> ((byte)param_3 & 0x1f) & 1;
      if (uVar4 == 0) {
        sVar2 = (short)(0x800 - uVar1 >> 5);
      }
      else {
        *(ulonglong *)(param_1 + 2) = *(longlong *)(param_1 + 2) + (ulonglong)uVar3;
        sVar2 = -(uVar1 >> 5);
        uVar3 = *param_1 - uVar3;
      }
      *param_1 = uVar3;
      *(ushort *)(param_2 + uVar5 * 2) = uVar1 + sVar2;
      if (*param_1 < 0x1000000) {
        *param_1 = *param_1 << 8;
        FUN_1e5dcd65450(param_1);
      }
      uVar5 = (ulonglong)((int)uVar5 * 2 | uVar4);
    } while (param_3 != 0);
  }
  return;
}

