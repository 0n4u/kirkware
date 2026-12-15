/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046e90
 * RVA: 0x446E90
 * Ghidra symbol: FUN_1e5dd046e90
 * Signature: undefined FUN_1e5dd046e90(void)
 */

void FUN_1e5dd046e90(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x4c8);
    uVar3 = *(undefined4 *)(param_1 + 0x508);
    uVar10 = *(undefined8 *)(param_1 + 0x4d0);
    uVar11 = *(undefined8 *)(param_1 + 0x4d8);
    *(undefined8 *)(param_2 + 0x34) = *(undefined8 *)(param_1 + 0x4c0);
    *(undefined8 *)(param_2 + 0x3c) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x4e0);
    uVar12 = *(undefined8 *)(param_1 + 0x4e8);
    *(undefined8 *)(param_2 + 0x44) = uVar10;
    *(undefined8 *)(param_2 + 0x4c) = uVar11;
    uVar6 = *(undefined4 *)(param_1 + 0x4f0);
    uVar7 = *(undefined4 *)(param_1 + 0x4f4);
    uVar8 = *(undefined4 *)(param_1 + 0x4f8);
    uVar9 = *(undefined4 *)(param_1 + 0x4fc);
    *(undefined8 *)(param_2 + 0x54) = uVar1;
    *(undefined8 *)(param_2 + 0x5c) = uVar12;
    uVar1 = *(undefined8 *)(param_1 + 0x500);
    *(undefined4 *)(param_2 + 100) = uVar6;
    *(undefined4 *)(param_2 + 0x68) = uVar7;
    *(undefined4 *)(param_2 + 0x6c) = uVar8;
    *(undefined4 *)(param_2 + 0x70) = uVar9;
    *(undefined8 *)(param_2 + 0x74) = uVar1;
    *(undefined4 *)(param_2 + 0x7c) = uVar3;
    uVar2 = *(ushort *)(param_2 + 0x7e);
    uVar4 = *(uint *)(param_2 + 8);
    if ((short)uVar2 < 0) {
      *(uint *)(param_2 + 8) = uVar4 & 0xffffe7fa;
      FUN_1e5dd047630((int)uVar1,param_2,0x10,0xffffffff);
      return;
    }
    uVar5 = uVar4 | 0x800;
    if ((uVar2 & 0x80) == 0) {
      uVar5 = uVar4 & 0xfffff7ff;
    }
    uVar4 = uVar5 | 4;
    if ((uVar2 & 2) == 0) {
      uVar4 = uVar5 & 0xfffffffb;
    }
    if ((uVar2 & 1) != 0) {
      *(uint *)(param_2 + 8) = uVar4 | 1;
      return;
    }
    *(uint *)(param_2 + 8) = uVar4 & 0xfffffffe;
  }
  return;
}

