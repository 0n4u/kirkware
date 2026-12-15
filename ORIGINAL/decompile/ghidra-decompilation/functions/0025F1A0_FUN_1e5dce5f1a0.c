/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5f1a0
 * RVA: 0x25F1A0
 * Ghidra symbol: FUN_1e5dce5f1a0
 * Signature: undefined FUN_1e5dce5f1a0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce5f26d) */
/* WARNING: Removing unreachable block (ram,0x01e5dce5f24e) */
/* WARNING: Removing unreachable block (ram,0x01e5dce5f286) */
/* WARNING: Removing unreachable block (ram,0x01e5dce5f332) */
/* WARNING: Removing unreachable block (ram,0x01e5dce5f351) */
/* WARNING: Removing unreachable block (ram,0x01e5dce5f476) */
/* WARNING: Removing unreachable block (ram,0x01e5dce5f36a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5f1a0(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong lVar9;
  ulonglong local_38;
  
  puVar3 = DAT_1e5dd769e90;
  puVar6 = DAT_1e5dd769e88;
  if (DAT_1e5dd769e88 != DAT_1e5dd769e90) {
    do {
      FUN_1e5dcc3df40(puVar6);
      puVar6 = puVar6 + 3;
    } while (puVar6 != puVar3);
    DAT_1e5dd769e90 = DAT_1e5dd769e88;
  }
  puVar3 = DAT_1e5dd769e90;
  if (DAT_1e5dd769e90 == DAT_1e5dd769e98) {
    FUN_1e5dce67690(&DAT_1e5dd769e88,DAT_1e5dd769e90);
  }
  else {
    *DAT_1e5dd769e90 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    DAT_1e5dd769e90 = DAT_1e5dd769e90 + 3;
  }
  pbVar8 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar8 = *(byte **)param_2;
  }
  pbVar7 = pbVar8 + *(longlong *)(param_2 + 0x10);
  puVar3 = DAT_1e5dd769e90;
  lVar9 = DAT_1e5dd769eb8;
  lVar4 = DAT_1e5dd769ec0;
  for (; DAT_1e5dd769e90 = puVar3, DAT_1e5dd769eb8 = lVar9, DAT_1e5dd769ec0 = lVar4,
      pbVar8 != pbVar7; pbVar8 = pbVar8 + 1) {
    bVar1 = *pbVar8;
    if (bVar1 != 0xd) {
      if (bVar1 == 10) {
        if (puVar3 == DAT_1e5dd769e98) {
          FUN_1e5dce67690(&DAT_1e5dd769e88);
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          DAT_1e5dd769e90 = DAT_1e5dd769e90 + 3;
        }
      }
      else {
        local_38 = (ulonglong)bVar1;
        puVar2 = (ulonglong *)puVar3[-2];
        if (puVar2 == (ulonglong *)puVar3[-1]) {
          FUN_1e5dce67830();
        }
        else {
          *puVar2 = local_38;
          *(undefined4 *)(puVar2 + 1) = 0;
          puVar3[-2] = puVar3[-2] + 0xc;
        }
      }
    }
    puVar3 = DAT_1e5dd769e90;
    lVar9 = DAT_1e5dd769eb8;
    lVar4 = DAT_1e5dd769ec0;
  }
  _DAT_1e5dd769edc = 0x101;
  if (lVar9 != lVar4) {
    do {
      FUN_1e5dcc10ce0(lVar9 + 0x30);
      FUN_1e5dcc10ce0(lVar9);
      lVar9 = lVar9 + 0x90;
    } while (lVar9 != lVar4);
    DAT_1e5dd769ec0 = DAT_1e5dd769eb8;
  }
  DAT_1e5dd769ed0 = 0;
  iVar5 = (int)((longlong)DAT_1e5dd769e90 - (longlong)DAT_1e5dd769e88 >> 3) * -0x55555555;
  if (0 < DAT_1e5dd769eec) {
    DAT_1e5dd769eec = 0;
  }
  if (DAT_1e5dd769ef0 < iVar5) {
    DAT_1e5dd769ef0 = iVar5;
  }
  iVar5 = 0;
  if (0 < DAT_1e5dd769eec) {
    iVar5 = DAT_1e5dd769eec;
  }
  DAT_1e5dd769eec = iVar5;
  if (iVar5 < DAT_1e5dd769ef0) {
    iVar5 = DAT_1e5dd769ef0;
  }
  DAT_1e5dd769ef0 = iVar5;
  DAT_1e5dd76a1c8 = 1;
  return;
}

