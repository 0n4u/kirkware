/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee37c0
 * RVA: 0x2E37C0
 * Ghidra symbol: FUN_1e5dcee37c0
 * Signature: undefined FUN_1e5dcee37c0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1e5dcee37c0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  char *pcVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined4 uVar11;
  byte bStackX_11;
  byte bStackX_12;
  byte bStackX_13;
  undefined1 local_88 [16];
  uint local_78;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  undefined1 local_40;
  
  uVar8 = 0xfffe1f0c;
  pcVar6 = "table";
  uVar3 = 0x74;
  do {
    pcVar6 = pcVar6 + 1;
    if ((((char)uVar3 == '#') && (*pcVar6 == 0x23)) && (pcVar6[1] == 0x23)) {
      uVar8 = 0xfffe1f0c;
    }
    uVar8 = uVar8 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar8 & 0xff ^ uVar3) * 4);
    uVar3 = (ulonglong)(byte)*pcVar6;
  } while (*pcVar6 != 0);
  uVar8 = ~uVar8;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ef64) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76ef64), DAT_1e5dd76ef64 == -1)) {
    lVar4 = FUN_1e5dd09bee4(0x50);
    *(longlong *)lVar4 = lVar4;
    *(longlong *)(lVar4 + 8) = lVar4;
    DAT_1e5dd76eed8 = (longlong *)0x0;
    _DAT_1e5dd76eee0 = (longlong *)0x0;
    DAT_1e5dd76eee8 = (longlong *)0x0;
    DAT_1e5dd76eef0 = 7;
    DAT_1e5dd76eef8 = 8;
    DAT_1e5dd76eec0 = 0x3f800000;
    DAT_1e5dd76eec8 = lVar4;
    plVar5 = (longlong *)FUN_1e5dd09bee4(0x80);
    if ((longlong)DAT_1e5dd76eee8 - (longlong)DAT_1e5dd76eed8 >> 3 != 0) {
      FUN_1e5dcdb0940();
    }
    plVar1 = plVar5 + 0x10;
    _DAT_1e5dd76eee0 = plVar1;
    DAT_1e5dd76eee8 = plVar1;
    DAT_1e5dd76eed8 = plVar5;
    for (; plVar5 != plVar1; plVar5 = plVar5 + 1) {
      *plVar5 = lVar4;
    }
    atexit(FUN_1e5dd18d250);
    _Init_thread_footer(&DAT_1e5dd76ef64);
  }
  bStackX_11 = (byte)(uVar8 >> 8);
  bStackX_12 = (byte)(uVar8 >> 0x10);
  bStackX_13 = (byte)(uVar8 >> 0x18);
  uVar9 = (((((ulonglong)(uVar8 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
            (ulonglong)bStackX_11) * 0x100000001b3 ^ (ulonglong)bStackX_12) * 0x100000001b3 ^
          (ulonglong)bStackX_13) * 0x100000001b3;
  uVar3 = uVar9 & DAT_1e5dd76eef0;
  lVar4 = DAT_1e5dd76eed8[uVar3 * 2 + 1];
  if (lVar4 == DAT_1e5dd76eec8) {
LAB_1e5dcee38e0:
    lVar4 = 0;
  }
  else {
    uVar2 = *(uint *)(lVar4 + 0x10);
    while (uVar8 != uVar2) {
      if (lVar4 == DAT_1e5dd76eed8[uVar3 * 2]) goto LAB_1e5dcee38e0;
      lVar4 = *(longlong *)(lVar4 + 8);
      uVar2 = *(uint *)(lVar4 + 0x10);
    }
  }
  lVar7 = DAT_1e5dd76eec8;
  if (lVar4 != 0) {
    lVar7 = lVar4;
  }
  if (lVar7 == DAT_1e5dd76eec8) {
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 0;
    uVar3 = param_3[1] - *param_3 >> 2;
    local_78 = uVar8;
    if (uVar3 != 0) {
      if (0x3fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar4 = FUN_1e5dcc108e0(uVar3 * 4);
      local_60 = uVar3 * 4 + lVar4;
      lVar7 = param_3[1] - *param_3;
      local_70 = lVar4;
      lStack_68 = lVar4;
      FUN_1e5dd16b4d0(lVar4,*param_3,lVar7);
      lStack_68 = lVar4 + (lVar7 >> 2) * 4;
    }
    uVar11 = 0;
    local_58 = 0;
    lStack_50 = 0;
    local_48 = 0;
    uVar3 = param_3[4] - param_3[3] >> 4;
    if (uVar3 != 0) {
      if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar4 = FUN_1e5dcc108e0(uVar3 * 0x10);
      local_48 = uVar3 * 0x10 + lVar4;
      uVar3 = param_3[4] - param_3[3];
      local_58 = lVar4;
      lStack_50 = lVar4;
      uVar11 = FUN_1e5dd16b4d0(lVar4,param_3[3],uVar3);
      lStack_50 = (uVar3 & 0xfffffffffffffff0) + lVar4;
    }
    local_40 = (undefined1)param_3[6];
    FUN_1e5dceebec0(uVar11,local_88);
    if (local_58 != 0) {
      if ((0xfff < (local_48 - local_58 & 0xfffffffffffffff0U)) &&
         (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) goto LAB_1e5dcee3af2;
      thunk_FUN_1e5dcd2e250();
      local_58 = 0;
      lStack_50 = 0;
      local_48 = 0;
    }
    if (local_70 != 0) {
      if ((0xfff < (local_60 - local_70 & 0xfffffffffffffffcU)) &&
         (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
LAB_1e5dcee3af2:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar9 = uVar9 & DAT_1e5dd76eef0;
    lVar4 = DAT_1e5dd76eed8[uVar9 * 2 + 1];
    lVar10 = 0;
    if (lVar4 != DAT_1e5dd76eec8) {
      uVar2 = *(uint *)(lVar4 + 0x10);
      while ((lVar10 = lVar4, uVar8 != uVar2 && (lVar10 = 0, lVar4 != DAT_1e5dd76eed8[uVar9 * 2])))
      {
        lVar4 = *(longlong *)(lVar4 + 8);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
    }
    lVar7 = DAT_1e5dd76eec8;
    if (lVar10 != 0) {
      lVar7 = lVar10;
    }
  }
  FUN_1e5dcc20360(param_3 + 3);
  FUN_1e5dcc2e490(param_3);
  return lVar7 + 0x18;
}

