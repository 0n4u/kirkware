/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79ae0
 * RVA: 0x379AE0
 * Ghidra symbol: FUN_1e5dcf79ae0
 * Signature: undefined FUN_1e5dcf79ae0(void)
 */

void FUN_1e5dcf79ae0(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  short *psVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  psVar5 = (short *)((ulonglong)param_2 * 0x10 + *(longlong *)(param_1 + 0x30));
  *(short *)(lVar1 + 0x18) = (short)(*(int *)(psVar5 + 4) + 0x20 >> 6);
  *(short *)(lVar1 + 0x1a) = (short)(*(int *)(psVar5 + 6) + 0x20 >> 6);
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    iVar2 = FUN_1e5dcf753e0(*(undefined4 *)(psVar5 + 4),*(undefined2 *)(param_1 + 0x68));
    *(int *)(lVar1 + 0x1c) = iVar2;
    iVar3 = FUN_1e5dcf753e0(*(undefined4 *)(psVar5 + 6),*(undefined2 *)(param_1 + 0x68));
    *(int *)(lVar1 + 0x20) = iVar3;
    lVar4 = (longlong)iVar3;
    *(uint *)(lVar1 + 0x24) =
         (int)((ulonglong)(*(short *)(param_1 + 0x6a) * lVar4 + 0x8000) >> 0x10) + 0x3fU &
         0xffffffc0;
    *(uint *)(lVar1 + 0x28) =
         (uint)((ulonglong)(*(short *)(param_1 + 0x6c) * lVar4 + 0x8000) >> 0x10) & 0xffffffc0;
    *(uint *)(lVar1 + 0x2c) =
         (int)((ulonglong)(*(short *)(param_1 + 0x6e) * lVar4 + 0x8000) >> 0x10) + 0x20U &
         0xffffffc0;
    *(uint *)(lVar1 + 0x30) =
         (int)((ulonglong)((longlong)*(short *)(param_1 + 0x70) * (longlong)iVar2 + 0x8000) >> 0x10)
         + 0x20U & 0xffffffc0;
    return;
  }
  *(undefined4 *)(lVar1 + 0x1c) = 0x10000;
  *(undefined4 *)(lVar1 + 0x20) = 0x10000;
  *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(psVar5 + 6);
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(int *)(lVar1 + 0x2c) = (int)*psVar5 << 6;
  *(undefined4 *)(lVar1 + 0x30) = *(undefined4 *)(psVar5 + 4);
  return;
}

