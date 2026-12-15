/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddbdf0
 * RVA: 0x1DBDF0
 * Ghidra symbol: FUN_1e5dcddbdf0
 * Signature: undefined FUN_1e5dcddbdf0(void)
 */

void FUN_1e5dcddbdf0(void)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar7 = DAT_1e5dd3ea8c8;
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
  iVar8 = *(int *)(DAT_1e5dd3ea8c8 + 0x4bb8);
  uVar3 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac);
  puVar1 = (undefined8 *)(lVar4 + 0x3a8 + (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) * 0x10);
  uVar5 = *puVar1;
  uVar6 = puVar1[1];
  uStack_10._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
  fVar10 = uStack_10._4_4_;
  local_18._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
  fVar9 = local_18._4_4_;
  if (iVar8 == 0) {
    if ((uVar3 & 5) == 0) {
      return;
    }
    fVar9 = *(float *)(lVar4 + 0x50) + *(float *)(lVar4 + 0x38);
    uStack_10 = CONCAT44(uStack_10._4_4_,fVar9);
    local_18 = CONCAT44(local_18._4_4_,fVar9);
    if ((uVar3 & 4) != 0) {
      iVar8 = 2;
      fVar10 = uStack_10._4_4_ - local_18._4_4_;
      local_18 = CONCAT44(local_18._4_4_ + -fVar10,fVar9);
      uStack_10 = CONCAT44(uStack_10._4_4_ + -fVar10,fVar9);
    }
  }
  else if (iVar8 == 1) {
    if ((uVar3 & 5) == 0) {
      return;
    }
    uStack_10 = CONCAT44(uStack_10._4_4_,*(undefined4 *)(lVar4 + 0x50)) ^ 0x80000000;
    local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(lVar4 + 0x50)) ^ 0x80000000;
    if ((uVar3 & 4) != 0) {
      iVar8 = 3;
      fVar11 = fVar10 - fVar9;
      local_18 = CONCAT44(fVar9 + fVar11,(float)local_18);
      uStack_10 = CONCAT44(fVar10 + fVar11,(float)uStack_10);
    }
  }
  else {
    uStack_10._0_4_ = (float)uVar6;
    fVar10 = (float)uStack_10;
    local_18._0_4_ = (float)uVar5;
    fVar9 = (float)local_18;
    if (iVar8 == 2) {
      if ((uVar3 & 10) == 0) {
        return;
      }
      fVar11 = *(float *)(lVar4 + 0x54) + *(float *)(lVar4 + 0x3c);
      uStack_10 = CONCAT44(fVar11,(float)uStack_10);
      local_18 = CONCAT44(fVar11,(float)local_18);
      if ((uVar3 & 8) == 0) goto LAB_1e5dcddbf8b;
      iVar8 = 0;
      fVar11 = -((float)uStack_10 - (float)local_18);
    }
    else {
      if (iVar8 != 3) {
        return;
      }
      if ((uVar3 & 10) == 0) {
        return;
      }
      uStack_10 = CONCAT44(*(undefined4 *)(lVar4 + 0x54),(float)uStack_10) ^ 0x8000000000000000;
      local_18 = CONCAT44(*(undefined4 *)(lVar4 + 0x54),(float)local_18) ^ 0x8000000000000000;
      if ((uVar3 & 8) == 0) goto LAB_1e5dcddbf8b;
      iVar8 = 1;
      fVar11 = fVar10 - fVar9;
    }
    uStack_10 = CONCAT44(uStack_10._4_4_,fVar10 + fVar11);
    local_18 = CONCAT44(local_18._4_4_,fVar9 + fVar11);
  }
LAB_1e5dcddbf8b:
  puVar2 = (ulonglong *)(lVar4 + 0x3a8 + (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) * 0x10);
  *puVar2 = local_18;
  puVar2[1] = uStack_10;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar7 + 0x4b18) + 0x390) + 0x3c8 +
   (longlong)*(int *)(lVar7 + 0x4b50) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar7 + 0x4b18) + 0x390) + 0x3cc +
   (longlong)*(int *)(lVar7 + 0x4b50) * 8) = 0x7f7fffff;
  *(undefined2 *)(lVar7 + 0x4ba8) = 0;
  *(uint *)(lVar7 + 0x4bac) = uVar3 | 0x80;
  *(bool *)(lVar7 + 0x4b64) = *(char *)(lVar7 + 0x4b65) != '\0';
  *(undefined1 *)(lVar7 + 0x4baa) = 1;
  *(undefined4 *)(lVar7 + 0x4bb8) = *(undefined4 *)(lVar7 + 0x4bb8);
  *(int *)(lVar7 + 0x4bc0) = iVar8;
  *(undefined4 *)(lVar7 + 0x4bb0) = *(undefined4 *)(lVar7 + 0x4bb0);
  return;
}

