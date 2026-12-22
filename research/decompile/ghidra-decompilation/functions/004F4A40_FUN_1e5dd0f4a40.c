/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f4a40
 * RVA: 0x4F4A40
 * Ghidra symbol: FUN_1e5dd0f4a40
 * Signature: undefined FUN_1e5dd0f4a40(void)
 */

undefined8 FUN_1e5dd0f4a40(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  
  lVar2 = *(longlong *)(param_1 + 0x328);
  iVar10 = 0;
  iVar9 = 0;
  iVar6 = 8;
  if (*(int *)(lVar2 + 0xd8) == -1) {
    uVar7 = *(int *)(lVar2 + 4) - 1;
    uVar3 = uVar7 & 0xffffff00;
    while (uVar3 != 0) {
      iVar6 = iVar6 + 1;
      uVar3 = (int)uVar7 >> ((byte)iVar6 & 0x1f);
    }
    *(int *)(lVar2 + 0xd8) = iVar6 + -8;
    if (0 < *(int *)(lVar2 + 4)) {
      bVar5 = (byte)(iVar6 + -8);
      do {
        iVar6 = *(int *)(lVar2 + 0x9c + (longlong)iVar9 * 4);
        while (iVar6 < iVar10) {
          lVar4 = (longlong)iVar9;
          iVar9 = iVar9 + 1;
          iVar6 = *(int *)(lVar2 + 0xa0 + lVar4 * 4);
        }
        lVar4 = (longlong)iVar10;
        iVar10 = iVar10 + (1 << (bVar5 & 0x1f));
        *(char *)((lVar4 >> (bVar5 & 0x3f)) + 0xdc + lVar2) = (char)iVar9;
      } while (iVar10 < *(int *)(lVar2 + 4));
    }
  }
  bVar5 = *(byte *)(((longlong)param_2 >> ((byte)*(undefined4 *)(lVar2 + 0xd8) & 0x3f)) + 0xdc +
                   lVar2);
  uVar8 = (ulonglong)bVar5;
  uVar7 = (uint)bVar5;
  piVar1 = (int *)(lVar2 + 0x9c + uVar8 * 4);
  iVar6 = *(int *)(lVar2 + 0x9c + uVar8 * 4);
  while (iVar6 <= param_2) {
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
    piVar1 = piVar1 + 1;
    iVar6 = *piVar1;
  }
  if (param_2 + param_3 <= *(int *)(lVar2 + 4)) {
    *(undefined4 *)(param_1 + 0x70 + (ulonglong)(*(uint *)(param_1 + 0x6c) & 3) * 4) =
         *(undefined4 *)(param_1 + 0x2c8);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) - param_3;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    *(uint *)(lVar2 + 8) = uVar7;
    *(int *)(lVar2 + 0xc) = param_2 - *(int *)(lVar2 + 0x98 + (longlong)(int)uVar7 * 4);
    *(int *)(lVar2 + 0x10) = param_3;
    *(undefined4 *)(lVar2 + 0x14) = 0;
    return 1;
  }
  return 0;
}

