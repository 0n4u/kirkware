/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce61ba0
 * RVA: 0x261BA0
 * Ghidra symbol: FUN_1e5dce61ba0
 * Signature: undefined FUN_1e5dce61ba0(void)
 */

void FUN_1e5dce61ba0(void)

{
  int iVar1;
  bool bVar2;
  longlong local_b8 [6];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1e5dd769ed4._5_1_ != '\0') {
    FUN_1e5dce618b0();
    return;
  }
  bVar2 = SBORROW4(DAT_1e5dd769ea8,DAT_1e5dd769ea0);
  iVar1 = DAT_1e5dd769ea8 - DAT_1e5dd769ea0;
  if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0) {
    bVar2 = SBORROW4(DAT_1e5dd769eac,DAT_1e5dd769ea4);
    iVar1 = DAT_1e5dd769eac - DAT_1e5dd769ea4;
  }
  if ((DAT_1e5dd769ea8 != DAT_1e5dd769ea0 || DAT_1e5dd769eac != DAT_1e5dd769ea4) &&
      bVar2 == iVar1 < 0) {
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0xf;
    local_b8[0] = 0;
    local_b8[4] = 0;
    local_b8[5] = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    local_58 = DAT_1e5dd769ea0;
    iStack_54 = DAT_1e5dd769ea4;
    iStack_50 = DAT_1e5dd769ea8;
    iStack_4c = DAT_1e5dd769eac;
    local_48 = DAT_1e5dd769eb0;
    FUN_1e5dce57250(DAT_1e5dd769ea0,&local_28);
    local_88 = CONCAT44(uStack_24,local_28);
    uStack_70 = CONCAT44(uStack_c,uStack_10);
    local_68 = CONCAT44(DAT_1e5dd769ea4,DAT_1e5dd769ea0);
    uStack_60 = CONCAT44(DAT_1e5dd769eac,DAT_1e5dd769ea8);
    FUN_1e5dce618b0();
    FUN_1e5dce60670();
    local_40 = CONCAT44(DAT_1e5dd769ea4,DAT_1e5dd769ea0);
    uStack_38 = CONCAT44(DAT_1e5dd769eac,DAT_1e5dd769ea8);
    uStack_30 = DAT_1e5dd769eb0;
    FUN_1e5dce57cb0(DAT_1e5dd769ea0,local_b8);
    if (0xf < uStack_70) {
      if (0xfff < uStack_70 + 1) {
        if (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U) goto LAB_1e5dce61d2f;
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < (ulonglong)local_b8[3]) {
      if (0xfff < local_b8[3] + 1U) {
        if (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U) {
LAB_1e5dce61d2f:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

