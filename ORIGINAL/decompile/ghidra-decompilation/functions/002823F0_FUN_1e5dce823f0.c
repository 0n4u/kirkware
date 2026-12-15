/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce823f0
 * RVA: 0x2823F0
 * Ghidra symbol: FUN_1e5dce823f0
 * Signature: undefined FUN_1e5dce823f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1e5dce823f0(byte *param_1,undefined8 param_2,char param_3,undefined8 param_4,float param_5,
               float param_6)

{
  longlong *plVar1;
  uint uVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  byte *pbVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  float fVar12;
  undefined4 uVar13;
  uint local_res8;
  float local_resc;
  undefined4 local_res10;
  undefined1 local_48 [48];
  
  uVar13 = (undefined4)((ulonglong)param_4 >> 0x20);
  uVar9 = 0xffffffff;
  bVar3 = *param_1;
  while (bVar3 != 0) {
    pbVar8 = param_1 + 1;
    if (((bVar3 == 0x23) && (*pbVar8 == 0x23)) && (param_1[2] == 0x23)) {
      uVar9 = 0xffffffff;
    }
    uVar9 = uVar9 >> 8 ^
            *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar9 & 0xff) ^ (ulonglong)bVar3) * 4);
    param_1 = pbVar8;
    bVar3 = *pbVar8;
  }
  uVar9 = ~uVar9;
  local_res10 = uVar9;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76edd0) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76edd0), DAT_1e5dd76edd0 == -1)) {
    lVar7 = FUN_1e5dd09bee4(0x18);
    *(longlong *)lVar7 = lVar7;
    *(longlong *)(lVar7 + 8) = lVar7;
    DAT_1e5dd76edf8 = (longlong *)0x0;
    _DAT_1e5dd76ee00 = (longlong *)0x0;
    DAT_1e5dd76ee08 = (longlong *)0x0;
    DAT_1e5dd76ee10 = 7;
    DAT_1e5dd76ee18 = 8;
    DAT_1e5dd76ede0 = 0x3f800000;
    DAT_1e5dd76ede8 = lVar7;
    plVar6 = (longlong *)FUN_1e5dd09bee4(0x80);
    if ((longlong)DAT_1e5dd76ee08 - (longlong)DAT_1e5dd76edf8 >> 3 != 0) {
      FUN_1e5dcc11350();
    }
    plVar1 = plVar6 + 0x10;
    _DAT_1e5dd76ee00 = plVar1;
    DAT_1e5dd76ee08 = plVar1;
    DAT_1e5dd76edf8 = plVar6;
    for (; plVar6 != plVar1; plVar6 = plVar6 + 1) {
      *plVar6 = lVar7;
    }
    atexit(FUN_1e5dd18c370);
    _Init_thread_footer(&DAT_1e5dd76edd0);
  }
  uVar11 = (((((ulonglong)(uVar9 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
             (ulonglong)local_res10._1_1_) * 0x100000001b3 ^ (ulonglong)local_res10._2_1_) *
            0x100000001b3 ^ (ulonglong)local_res10._3_1_) * 0x100000001b3;
  uVar4 = uVar11 & DAT_1e5dd76ee10;
  lVar7 = DAT_1e5dd76edf8[uVar4 * 2 + 1];
  if (lVar7 == DAT_1e5dd76ede8) {
LAB_1e5dce82520:
    lVar7 = 0;
  }
  else {
    uVar2 = *(uint *)(lVar7 + 0x10);
    while (uVar9 != uVar2) {
      if (lVar7 == DAT_1e5dd76edf8[uVar4 * 2]) goto LAB_1e5dce82520;
      lVar7 = *(longlong *)(lVar7 + 8);
      uVar2 = *(uint *)(lVar7 + 0x10);
    }
  }
  lVar5 = DAT_1e5dd76ede8;
  if (lVar7 != 0) {
    lVar5 = lVar7;
  }
  if (lVar5 == DAT_1e5dd76ede8) {
    local_res8 = uVar9;
    local_resc = (float)param_4;
    FUN_1e5dce83770(lVar7,local_48,&local_res8);
    uVar11 = uVar11 & DAT_1e5dd76ee10;
    lVar7 = DAT_1e5dd76edf8[uVar11 * 2 + 1];
    lVar10 = 0;
    if (lVar7 != DAT_1e5dd76ede8) {
      uVar2 = *(uint *)(lVar7 + 0x10);
      while ((lVar10 = lVar7, uVar9 != uVar2 && (lVar10 = 0, lVar7 != DAT_1e5dd76edf8[uVar11 * 2])))
      {
        lVar7 = *(longlong *)(lVar7 + 8);
        uVar2 = *(uint *)(lVar7 + 0x10);
      }
    }
    lVar5 = DAT_1e5dd76ede8;
    if (lVar10 != 0) {
      lVar5 = lVar10;
    }
  }
  fVar12 = (float)param_4;
  if (param_3 != '\0') {
    uVar13 = 0;
    fVar12 = param_5;
  }
  fVar12 = (fVar12 - *(float *)(lVar5 + 0x14)) *
           (1.0 - *(float *)(DAT_1e5dd3ea8c8 + 0x18)) * param_6 + *(float *)(lVar5 + 0x14);
  *(float *)(lVar5 + 0x14) = fVar12;
  return CONCAT44(uVar13,fVar12);
}

