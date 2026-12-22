/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2fc10
 * RVA: 0x12FC10
 * Ghidra symbol: FUN_1e5dcd2fc10
 * Signature: undefined FUN_1e5dcd2fc10(void)
 */

undefined8 FUN_1e5dcd2fc10(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined2 *puVar9;
  uint uVar10;
  ulonglong uVar12;
  int *piVar13;
  ushort *puVar14;
  ulonglong uVar11;
  
  uVar7 = 0;
  uVar1 = uVar7;
  uVar6 = uVar7;
  uVar12 = uVar7;
  do {
    iVar8 = *(int *)(param_2 + (longlong)(int)uVar12 * 4);
    if (0 < iVar8) {
      uVar11 = uVar7;
      do {
        *(char *)(param_1 + 0x500 + uVar1) = (char)uVar12 + '\x01';
        uVar6 = (ulonglong)((int)uVar6 + 1);
        uVar1 = uVar1 + 1;
        if (0x100 < (longlong)uVar1) {
          return 0;
        }
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
      } while ((int)uVar10 < iVar8);
    }
    uVar10 = (int)uVar12 + 1;
    uVar12 = (ulonglong)uVar10;
  } while ((int)uVar10 < 0x10);
  piVar13 = (int *)(param_1 + 0x608);
  uVar10 = 1;
  iVar8 = 0xf;
  *(undefined1 *)((longlong)(int)uVar6 + 0x500 + param_1) = 0;
  uVar1 = uVar7;
  uVar6 = uVar7;
  uVar12 = uVar7;
  do {
    uVar5 = (uint)uVar1;
    pbVar3 = (byte *)(param_1 + 0x500 + uVar12);
    piVar13[0x12] = (int)uVar6 - uVar5;
    if (*pbVar3 == uVar10) {
      puVar9 = (undefined2 *)(param_1 + 0x200 + uVar12 * 2);
      do {
        pbVar3 = pbVar3 + 1;
        *puVar9 = (short)uVar1;
        puVar9 = puVar9 + 1;
        uVar4 = (uint)uVar1;
        uVar5 = uVar4 + 1;
        uVar1 = (ulonglong)uVar5;
        uVar6 = (ulonglong)((int)uVar6 + 1);
        uVar12 = uVar12 + 1;
      } while (*pbVar3 == uVar10);
      if ((uint)(1 << ((byte)uVar10 & 0x1f)) <= uVar4) {
        return 0;
      }
    }
    uVar1 = (ulonglong)(uVar5 * 2);
    *piVar13 = uVar5 << ((byte)iVar8 & 0x1f);
    uVar10 = uVar10 + 1;
    piVar13 = piVar13 + 1;
    iVar8 = iVar8 + -1;
    if (iVar8 < 0) {
      *(undefined4 *)(param_1 + 0x604 + (longlong)(int)uVar10 * 4) = 0xffffffff;
      FUN_1e5dd16b110(param_1,0xff,0x200);
      if (0 < (int)uVar6) {
        pbVar3 = (byte *)(param_1 + 0x500);
        puVar14 = (ushort *)(param_1 + 0x200);
        do {
          if (*pbVar3 < 10) {
            bVar2 = 9 - *pbVar3;
            iVar8 = 1 << (bVar2 & 0x1f);
            if (0 < iVar8) {
              FUN_1e5dd16b110((int)((uint)*puVar14 << (bVar2 & 0x1f)) + param_1,uVar7 & 0xff,
                              (longlong)iVar8);
            }
          }
          uVar10 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar10;
          puVar14 = puVar14 + 1;
          pbVar3 = pbVar3 + 1;
        } while ((int)uVar10 < (int)uVar6);
      }
      return 1;
    }
  } while( true );
}

