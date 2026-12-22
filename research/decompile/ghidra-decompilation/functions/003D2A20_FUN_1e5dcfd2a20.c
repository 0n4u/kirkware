/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd2a20
 * RVA: 0x3D2A20
 * Ghidra symbol: FUN_1e5dcfd2a20
 * Signature: undefined FUN_1e5dcfd2a20(void)
 */

int FUN_1e5dcfd2a20(longlong param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5
                   ,int param_6)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  undefined1 uVar10;
  longlong lVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  
  lVar11 = *(longlong *)(param_1 + 0x18);
  puVar15 = param_2 + 2;
  iVar13 = 0;
  cVar4 = *(char *)(lVar11 + 6);
  cVar5 = *(char *)(lVar11 + 4);
  bVar6 = *(byte *)(lVar11 + 8);
  cVar7 = *(char *)(lVar11 + 10);
  cVar8 = *(char *)(lVar11 + 0xc);
  bVar9 = *(byte *)(lVar11 + 0xe);
  if (puVar15 <= param_3) {
    uVar12 = CONCAT11(*param_2,param_2[1]);
    if (puVar15 + (uint)uVar12 * 4 <= param_3) {
      uVar14 = 0;
      if (uVar12 != 0) {
        do {
          puVar1 = puVar15 + 1;
          uVar10 = *puVar15;
          pcVar2 = puVar15 + 2;
          pcVar3 = puVar15 + 3;
          puVar15 = puVar15 + 4;
          iVar13 = FUN_1e5dcfd2bc0(param_1,CONCAT11(uVar10,*puVar1),*pcVar2 + param_4,
                                   *pcVar3 + param_5,param_6 + 1,0);
          if (iVar13 != 0) break;
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar12);
      }
      *(short *)(*(longlong *)(param_1 + 0x18) + 4) = (short)cVar5;
      *(short *)(*(longlong *)(param_1 + 0x18) + 6) = (short)cVar4;
      *(ushort *)(*(longlong *)(param_1 + 0x18) + 8) = (ushort)bVar6;
      *(short *)(*(longlong *)(param_1 + 0x18) + 10) = (short)cVar7;
      *(short *)(*(longlong *)(param_1 + 0x18) + 0xc) = (short)cVar8;
      *(ushort *)(*(longlong *)(param_1 + 0x18) + 0xe) = (ushort)bVar9;
      *(ushort *)(*(longlong *)(param_1 + 0x18) + 2) =
           (ushort)*(byte *)(*(longlong *)(param_1 + 0x10) + 4);
      **(ushort **)(param_1 + 0x18) = (ushort)**(byte **)(param_1 + 0x10);
      return iVar13;
    }
  }
  return 3;
}

