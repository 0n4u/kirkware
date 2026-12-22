/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046d90
 * RVA: 0x446D90
 * Ghidra symbol: FUN_1e5dd046d90
 * Signature: undefined FUN_1e5dd046d90(void)
 */

undefined8
FUN_1e5dd046d90(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined4 *param_4,
               int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  ushort uVar14;
  ushort uVar15;
  
  uVar14 = *(ushort *)(param_2 + 0x4a);
  if ((short)uVar14 < 0) {
LAB_1e5dd046df9:
    uVar13 = 0;
  }
  else {
    if ((param_5 < 2) && ((uVar14 & 2) != 0)) {
      iVar12 = FUN_1e5dd046740(param_3,param_2 + 4,100);
      if (iVar12 == 0) {
        *(ushort *)(param_2 + 0x4a) = uVar14 | 0x8000;
        FUN_1e5dd044a60(param_1,"inconsistent chromaticities");
        goto LAB_1e5dd046df9;
      }
      if (param_5 == 0) {
        return 1;
      }
    }
    uVar13 = param_3[1];
    uVar1 = param_4[8];
    uVar14 = uVar14 | 2;
    uVar10 = param_3[2];
    uVar11 = param_3[3];
    *(undefined8 *)(param_2 + 4) = *param_3;
    *(undefined8 *)(param_2 + 0xc) = uVar13;
    *(ushort *)(param_2 + 0x4a) = uVar14;
    uVar2 = *param_4;
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    *(undefined8 *)(param_2 + 0x14) = uVar10;
    *(undefined8 *)(param_2 + 0x1c) = uVar11;
    uVar6 = param_4[4];
    uVar7 = param_4[5];
    uVar8 = param_4[6];
    uVar9 = param_4[7];
    *(undefined4 *)(param_2 + 0x24) = uVar2;
    *(undefined4 *)(param_2 + 0x28) = uVar3;
    *(undefined4 *)(param_2 + 0x2c) = uVar4;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
    *(undefined4 *)(param_2 + 0x34) = uVar6;
    *(undefined4 *)(param_2 + 0x38) = uVar7;
    *(undefined4 *)(param_2 + 0x3c) = uVar8;
    *(undefined4 *)(param_2 + 0x40) = uVar9;
    *(undefined4 *)(param_2 + 0x44) = uVar1;
    iVar12 = FUN_1e5dd046740(param_3,&DAT_1e5dd1bf6c8,1000);
    uVar13 = 2;
    uVar15 = uVar14 | 0x40;
    if (iVar12 == 0) {
      uVar15 = uVar14 & 0xffbf;
    }
    *(ushort *)(param_2 + 0x4a) = uVar15;
  }
  return uVar13;
}

