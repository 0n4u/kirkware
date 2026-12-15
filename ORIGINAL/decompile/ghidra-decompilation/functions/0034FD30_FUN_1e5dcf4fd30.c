/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4fd30
 * RVA: 0x34FD30
 * Ghidra symbol: FUN_1e5dcf4fd30
 * Signature: undefined FUN_1e5dcf4fd30(void)
 */

void FUN_1e5dcf4fd30(longlong param_1,longlong param_2,int param_3)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  uVar2 = *(ushort *)(param_2 + 2);
  iVar10 = 0;
  uVar6 = 0xffffffff;
  *(undefined2 *)(param_2 + 6 + (longlong)param_3 * 4) = 0xffff;
  if (-1 < param_3) {
    iVar9 = 0x8a;
    if (uVar2 != 0) {
      iVar9 = 7;
    }
    puVar8 = (ushort *)(param_2 + 6);
    lVar7 = (longlong)param_3 + 1;
    iVar4 = (uVar2 != 0) + 3;
    do {
      iVar10 = iVar10 + 1;
      uVar3 = *puVar8;
      uVar5 = (uint)uVar2;
      uVar11 = (uint)uVar3;
      if ((iVar9 <= iVar10) || (uVar5 != uVar11)) {
        if (iVar10 < iVar4) {
          psVar1 = (short *)(param_1 + 0xaa4 + (ulonglong)uVar2 * 4);
          *psVar1 = *psVar1 + (short)iVar10;
        }
        else if (uVar5 == 0) {
          if (iVar10 < 0xb) {
            *(short *)(param_1 + 0xae8) = *(short *)(param_1 + 0xae8) + 1;
          }
          else {
            *(short *)(param_1 + 0xaec) = *(short *)(param_1 + 0xaec) + 1;
          }
        }
        else {
          if (uVar5 != uVar6) {
            psVar1 = (short *)(param_1 + 0xaa4 + (ulonglong)uVar2 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xae4) = *(short *)(param_1 + 0xae4) + 1;
        }
        iVar10 = 0;
        uVar6 = uVar5;
        if (uVar11 == 0) {
          iVar4 = 3;
          iVar9 = 0x8a;
          iVar10 = 0;
        }
        else if (uVar5 == uVar11) {
          iVar4 = 3;
          iVar9 = 6;
          iVar10 = 0;
        }
        else {
          iVar4 = 4;
          iVar9 = 7;
        }
      }
      puVar8 = puVar8 + 2;
      lVar7 = lVar7 + -1;
      uVar2 = uVar3;
    } while (lVar7 != 0);
  }
  return;
}

