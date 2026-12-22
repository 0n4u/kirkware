/* Ghidra decompilation of payload RVA 0x213200.
   Recorded boundary 338 bytes; Ghidra body 338 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_00213200(longlong param_1,int param_2,ushort *param_3,int param_4)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  
  iVar3 = *(int *)(param_1 + 0xc);
  lVar12 = (longlong)param_4;
  uVar11 = *(uint *)(param_1 + 0xe88) & 0x40000;
  uVar6 = 0;
  puVar8 = param_3;
  uVar10 = uVar6;
  while ((iVar9 = (int)uVar10, param_3 + lVar12 == (ushort *)0x0 || (puVar8 < param_3 + lVar12))) {
    uVar2 = *puVar8;
    uVar6 = (ulonglong)uVar2;
    if (uVar2 == 0) break;
    puVar8 = puVar8 + 1;
    if (uVar2 < 0x80) {
      uVar10 = (ulonglong)(iVar9 + 1);
    }
    else {
      uVar4 = 3 - (uVar2 < 0x800);
      uVar6 = (ulonglong)uVar4;
      uVar10 = (ulonglong)(iVar9 + uVar4);
    }
  }
  if ((uVar11 == 0) && (*(int *)(param_1 + 0x4c) < *(int *)(param_1 + 0x10) + 1 + iVar9)) {
LAB_0021329d:
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    uVar4 = param_4 + 1 + iVar3;
    uVar6 = (ulonglong)uVar4;
    if (*(int *)(param_1 + 0x18) < (int)uVar4) {
      if (uVar11 == 0) goto LAB_0021329d;
      iVar7 = param_4;
      if (param_4 < 0x101) {
        iVar7 = 0x100;
      }
      iVar5 = param_4 * 4;
      if (iVar5 < 0x20) {
        iVar5 = 0x20;
      }
      else if (iVar7 < iVar5) {
        iVar5 = iVar7;
      }
      FUN_001df580(param_1 + 0x18,iVar3 + 1 + iVar5);
    }
    lVar1 = *(longlong *)(param_1 + 0x20) + (longlong)param_2 * 2;
    if (param_2 != iVar3) {
      FUN_0056b4d0(*(longlong *)(param_1 + 0x20) + (param_2 + lVar12) * 2,lVar1,
                   (longlong)(iVar3 - param_2) * 2);
    }
    FUN_0056b4d0(lVar1,param_3,lVar12 * 2);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar9;
    *(undefined1 *)(param_1 + 0xe86) = 1;
    lVar12 = *(longlong *)(param_1 + 0x20);
    *(undefined2 *)(lVar12 + (longlong)*(int *)(param_1 + 0xc) * 2) = 0;
    uVar6 = CONCAT71((int7)((ulonglong)lVar12 >> 8),1);
  }
  return uVar6;
}

