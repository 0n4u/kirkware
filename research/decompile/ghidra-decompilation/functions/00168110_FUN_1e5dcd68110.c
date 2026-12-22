/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd68110
 * RVA: 0x168110
 * Ghidra symbol: FUN_1e5dcd68110
 * Signature: undefined FUN_1e5dcd68110(void)
 */

void FUN_1e5dcd68110(longlong param_1,uint param_2)

{
  uint *puVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0x3d2f0);
  lVar2 = param_1 + ((ulonglong)*(uint *)(param_1 + 0x32f88) * 0x10 + (ulonglong)param_2) * 2;
  uVar3 = *(ushort *)(lVar2 + 0x33bf0);
  uVar4 = (*puVar1 >> 0xb) * (uint)uVar3;
  *(longlong *)(param_1 + 0x3d2f8) = *(longlong *)(param_1 + 0x3d2f8) + (ulonglong)uVar4;
  *puVar1 = *puVar1 - uVar4;
  *(ushort *)(lVar2 + 0x33bf0) = uVar3 - (uVar3 >> 5);
  if (*puVar1 < 0x1000000) {
    *puVar1 = *puVar1 << 8;
    FUN_1e5dcd65450(puVar1);
  }
  lVar2 = param_1 + (ulonglong)*(uint *)(param_1 + 0x32f88) * 2;
  uVar3 = *(ushort *)(lVar2 + 0x33d70);
  *puVar1 = (*puVar1 >> 0xb) * (uint)uVar3;
  *(ushort *)(lVar2 + 0x33d70) = (short)(0x800 - uVar3 >> 5) + uVar3;
  if (*puVar1 < 0x1000000) {
    *puVar1 = *puVar1 << 8;
    FUN_1e5dcd65450(puVar1);
  }
  *(undefined4 *)(param_1 + 0x32f88) =
       *(undefined4 *)(&DAT_1e5dd255800 + (ulonglong)*(uint *)(param_1 + 0x32f88) * 4);
  FUN_1e5dcd66430(param_1 + 0x34254,puVar1,0,param_2,*(int *)(param_1 + 0x3d2e8) == 0,
                  param_1 + 0x324dc);
  FUN_1e5dcd65a40(puVar1,param_1 + 0x33f50,6,0x3f);
  FUN_1e5dcd657d0(puVar1,0x3ffffff,0x1a);
  uVar3 = *(ushort *)(param_1 + 0x34236);
  uVar4 = (*puVar1 >> 0xb) * (uint)uVar3;
  uVar5 = *puVar1 - uVar4;
  *(longlong *)(param_1 + 0x3d2f8) = *(longlong *)(param_1 + 0x3d2f8) + (ulonglong)uVar4;
  *puVar1 = uVar5;
  *(ushort *)(param_1 + 0x34236) = uVar3 - (uVar3 >> 5);
  if (uVar5 < 0x1000000) {
    *puVar1 = uVar5 * 0x100;
    FUN_1e5dcd65450(puVar1);
  }
  uVar3 = *(ushort *)(param_1 + 0x3423a);
  uVar4 = (*puVar1 >> 0xb) * (uint)uVar3;
  uVar5 = *puVar1 - uVar4;
  *(longlong *)(param_1 + 0x3d2f8) = *(longlong *)(param_1 + 0x3d2f8) + (ulonglong)uVar4;
  *puVar1 = uVar5;
  *(ushort *)(param_1 + 0x3423a) = uVar3 - (uVar3 >> 5);
  if (uVar5 < 0x1000000) {
    *puVar1 = uVar5 * 0x100;
    FUN_1e5dcd65450(puVar1);
  }
  uVar3 = *(ushort *)(param_1 + 0x34242);
  uVar4 = (*puVar1 >> 0xb) * (uint)uVar3;
  uVar5 = *puVar1 - uVar4;
  *(longlong *)(param_1 + 0x3d2f8) = *(longlong *)(param_1 + 0x3d2f8) + (ulonglong)uVar4;
  *puVar1 = uVar5;
  *(ushort *)(param_1 + 0x34242) = uVar3 - (uVar3 >> 5);
  if (uVar5 < 0x1000000) {
    *puVar1 = uVar5 * 0x100;
    FUN_1e5dcd65450(puVar1);
  }
  uVar3 = *(ushort *)(param_1 + 0x34252);
  uVar4 = (*puVar1 >> 0xb) * (uint)uVar3;
  uVar5 = *puVar1 - uVar4;
  *(longlong *)(param_1 + 0x3d2f8) = *(longlong *)(param_1 + 0x3d2f8) + (ulonglong)uVar4;
  *puVar1 = uVar5;
  *(ushort *)(param_1 + 0x34252) = uVar3 - (uVar3 >> 5);
  if (uVar5 < 0x1000000) {
    *puVar1 = uVar5 * 0x100;
    FUN_1e5dcd65450(puVar1);
  }
  return;
}

