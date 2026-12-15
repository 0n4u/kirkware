/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a950
 * RVA: 0x23A950
 * Ghidra symbol: FUN_1e5dce3a950
 * Signature: undefined FUN_1e5dce3a950(void)
 */

ulonglong FUN_1e5dce3a950(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  byte bVar4;
  longlong lVar5;
  ulonglong in_RAX;
  undefined8 *puVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_res8 [32];
  
  bVar4 = *(byte *)(param_1 + 0x10);
  if (bVar4 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar5 = *(longlong *)(param_1 + 8);
  lVar7 = (longlong)*(int *)(lVar5 + 0x5c);
  if ((*(char *)(lVar7 + 0xe50 + DAT_1e5dd3ea8c8) != '\0') &&
     (fVar9 = 0.0, 0.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar7 * 4))) {
    puVar6 = (undefined8 *)FUN_1e5dcdd4760(local_res8,lVar7,0xbf800000);
    fVar1 = *(float *)(param_1 + 0x14);
    uVar3 = *puVar6;
    *(undefined8 *)(param_1 + 0x38) = uVar3;
    fVar8 = *(float *)(param_1 + 0x30) - fVar1 * (float)uVar3;
    *(float *)(param_1 + 0x28) = fVar8;
    fVar8 = -fVar8;
    fVar10 = *(float *)(param_1 + 0x34) - fVar1 * *(float *)(param_1 + 0x3c);
    *(float *)(param_1 + 0x2c) = fVar10;
    fVar10 = -fVar10;
    if (fVar1 != fVar9) {
      fVar9 = 1.0 / fVar1;
    }
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x40) + 0xc);
    fVar2 = *(float *)(*(longlong *)(param_1 + 0x40) + 0x10);
    *(float *)(param_1 + 0x18) = -fVar8 * fVar9;
    *(float *)(param_1 + 0x1c) = -fVar10 * fVar9;
    *(float *)(param_1 + 0x20) = (fVar1 - fVar8) * fVar9;
    *(float *)(param_1 + 0x24) = (fVar2 - fVar10) * fVar9;
    return (ulonglong)bVar4;
  }
  if ((*(float *)(param_1 + 0x28) != *(float *)(param_1 + 0x30)) ||
     (*(float *)(param_1 + 0x2c) != *(float *)(param_1 + 0x34))) {
    *(uint *)(lVar5 + 0x82c) = *(uint *)(lVar5 + 0x82c) | 1;
    *(undefined1 *)(lVar5 + 0x828) = 1;
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  return 0;
}

