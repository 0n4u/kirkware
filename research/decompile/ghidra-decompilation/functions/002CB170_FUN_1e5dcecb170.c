/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcecb170
 * RVA: 0x2CB170
 * Ghidra symbol: FUN_1e5dcecb170
 * Signature: undefined FUN_1e5dcecb170(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcecb170(void)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  float fVar9;
  undefined8 local_res8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  float *local_a8;
  float *local_a0;
  undefined8 *local_98;
  float local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  float local_10 [2];
  
  uStack_c0 = 0;
  local_b8 = 4;
  local_b0 = 0xf;
  local_c8 = 0x656e6f6e;
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar2 + 0x1a8) != 0) ||
     (lVar4 = 0x250, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar4 = 0x220;
  }
  FUN_1e5dce93ed0("server history",
                  CONCAT44(*(float *)(lVar4 + 4 + lVar2) - *(float *)(lVar2 + 0x104),
                           *(float *)(lVar4 + lVar2) - *(float *)(lVar2 + 0x100)),0,&local_c8);
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ef68) && (FUN_1e5dd09be68(), DAT_1e5dd76ef68 == -1)) {
    local_88[0] = DAT_1e5dd2faa50 * 40.0;
    uStack_78 = 0;
    local_70 = 2;
    local_68 = 0xf;
    local_80 = 0x4449;
    local_60 = DAT_1e5dd2faa50 * 160.0;
    uStack_50 = 0;
    local_48 = 4;
    uStack_40 = 0xf;
    local_58 = 0x656d616e;
    local_38 = DAT_1e5dd2faa50 * 140.0;
    uStack_28 = 0;
    local_20 = 2;
    local_18 = 0xf;
    local_30 = 0x5049;
    pfVar5 = (float *)FUN_1e5dcc108e0(0x78);
    DAT_1e5dd76f068 = pfVar5 + 0x1e;
    pfVar7 = local_88;
    local_98 = &DAT_1e5dd76f058;
    DAT_1e5dd76f058 = pfVar5;
    DAT_1e5dd76f060 = pfVar5;
    local_a8 = pfVar5;
    do {
      *pfVar5 = *pfVar7;
      local_a0 = pfVar5;
      FUN_1e5dcc0f400(pfVar5 + 2,pfVar7 + 2);
      pfVar5 = pfVar5 + 10;
      pfVar7 = pfVar7 + 10;
    } while (pfVar7 != local_10);
    DAT_1e5dd76f060 = pfVar5;
    local_a0 = pfVar5;
    _eh_vector_destructor_iterator_(local_88,0x28,3,FUN_1e5dcc07670);
    atexit(FUN_1e5dd18cc40);
    _Init_thread_footer();
  }
  lVar2 = DAT_1e5dd3ea8c8;
  fVar3 = DAT_1e5dd2faa50;
  _DAT_1e5dd76c6f8 =
       (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
       (*(float *)(DAT_1e5dd3ea8c8 + 0x38f8) + *(float *)(DAT_1e5dd3ea8c8 + 0x38f8))) -
       *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
  uVar8 = ((longlong)DAT_1e5dd76f060 - (longlong)DAT_1e5dd76f058 >> 3) * -0x3333333333333333;
  iVar6 = 0;
  pfVar7 = DAT_1e5dd76f058;
  if (uVar8 != 0) {
    do {
      if (iVar6 != 1) {
        _DAT_1e5dd76c6f8 = _DAT_1e5dd76c6f8 - *pfVar7;
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 10;
    } while ((ulonglong)(longlong)iVar6 < uVar8);
  }
  fVar9 = DAT_1e5dd2faa50 * 30.0;
  _DAT_1e5dd76c6f8 = _DAT_1e5dd76c6f8 - fVar9;
  if (_DAT_1e5dd76c6f8 < DAT_1e5dd2faa50 * 100.0) {
    _DAT_1e5dd76c6f8 = DAT_1e5dd2faa50 * 100.0;
  }
  DAT_1e5dd76f058[10] = _DAT_1e5dd76c6f8;
  fVar1 = *(float *)(lVar2 + 0x38f8);
  local_res8 = CONCAT44((float)(ulonglong)
                               ((DAT_1e5dd76b8a8 - DAT_1e5dd76b8a0 >> 4) * -0x3333333333333333) *
                        fVar9 + fVar3 * 35.0,
                        (*(float *)(*(longlong *)(lVar2 + 0x4048) + 0x28) - (fVar1 + fVar1)) -
                        fVar3 * 7.0);
  FUN_1e5dcea2420("table",&DAT_1e5dd76f058,&DAT_1e5dd76b8a0,local_res8,&DAT_1e5dd243c45);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

