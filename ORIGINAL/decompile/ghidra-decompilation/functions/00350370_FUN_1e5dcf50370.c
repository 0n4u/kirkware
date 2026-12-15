/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf50370
 * RVA: 0x350370
 * Ghidra symbol: FUN_1e5dcf50370
 * Signature: undefined FUN_1e5dcf50370(void)
 */

void FUN_1e5dcf50370(longlong param_1,int param_2,int param_3,uint param_4)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)param_4;
  iVar4 = *(int *)(param_1 + 0x1714);
  uVar5 = (short)param_2 - 0x101;
  uVar2 = uVar5 << ((byte)iVar4 & 0x1f) | *(ushort *)(param_1 + 0x1710);
  if (iVar4 < 0xc) {
    iVar4 = iVar4 + 5;
  }
  else {
    *(ushort *)(param_1 + 0x1710) = uVar2;
    *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = (char)uVar2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    uVar2 = uVar5 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
    iVar4 = *(int *)(param_1 + 0x1714) + -0xb;
  }
  *(int *)(param_1 + 0x1714) = iVar4;
  if (iVar4 < 0xc) {
    iVar3 = iVar4 + 5;
    uVar5 = (short)param_3 + -1 << ((byte)iVar4 & 0x1f) | uVar2;
  }
  else {
    uVar5 = (ushort)(param_3 + -1);
    uVar2 = uVar5 << ((byte)iVar4 & 0x1f) | uVar2;
    *(ushort *)(param_1 + 0x1710) = uVar2;
    *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = (char)uVar2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    uVar5 = uVar5 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
    iVar3 = *(int *)(param_1 + 0x1714) + -0xb;
  }
  uVar2 = (short)param_4 - 4;
  *(int *)(param_1 + 0x1714) = iVar3;
  uVar5 = uVar2 << ((byte)iVar3 & 0x1f) | uVar5;
  if (iVar3 < 0xd) {
    iVar3 = iVar3 + 4;
  }
  else {
    *(ushort *)(param_1 + 0x1710) = uVar5;
    *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = (char)uVar5;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    uVar5 = uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
    iVar3 = *(int *)(param_1 + 0x1714) + -0xc;
  }
  *(int *)(param_1 + 0x1714) = iVar3;
  *(ushort *)(param_1 + 0x1710) = uVar5;
  if (0 < (int)param_4) {
    pbVar6 = &DAT_1e5dd25f0d0;
    do {
      iVar4 = *(int *)(param_1 + 0x1714);
      lVar1 = param_1 + (ulonglong)*pbVar6 * 4;
      if (iVar4 < 0xe) {
        uVar5 = uVar5 | *(short *)(lVar1 + 0xaa6) << ((byte)iVar4 & 0x1f);
        iVar4 = iVar4 + 3;
      }
      else {
        uVar2 = *(ushort *)(lVar1 + 0xaa6);
        uVar5 = uVar2 << ((byte)iVar4 & 0x1f) | uVar5;
        *(ushort *)(param_1 + 0x1710) = uVar5;
        *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
             (char)uVar5;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
             *(undefined1 *)(param_1 + 0x1711);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        uVar5 = uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
        iVar4 = *(int *)(param_1 + 0x1714) + -0xd;
      }
      pbVar6 = pbVar6 + 1;
      *(int *)(param_1 + 0x1714) = iVar4;
      *(ushort *)(param_1 + 0x1710) = uVar5;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_1e5dcf4fe40(param_1,param_1 + 0xbc,param_2 + -1);
  FUN_1e5dcf4fe40(param_1,param_1 + 0x9b0,param_3 + -1);
  return;
}

