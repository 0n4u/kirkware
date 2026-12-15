/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce61d50
 * RVA: 0x261D50
 * Ghidra symbol: FUN_1e5dce61d50
 * Signature: undefined FUN_1e5dce61d50(void)
 */

void FUN_1e5dce61d50(undefined8 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  longlong local_b8 [13];
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  ulonglong local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  if (DAT_1e5dd769ed4._5_1_ == '\0') {
    local_res8 = param_1;
    if (*(code **)(DAT_1e5dd3ea8c8 + 0xa8) == (code *)0x0) {
      puVar2 = &DAT_1e5dd243c45;
    }
    else {
      puVar2 = (undefined1 *)
               (**(code **)(DAT_1e5dd3ea8c8 + 0xa8))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
    }
    lVar4 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (puVar2[lVar3] != '\0');
    if (lVar3 == 0) {
      return;
    }
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0xf;
    local_b8[0] = 0;
    local_b8[4] = 0;
    local_b8[5] = 0;
    local_b8[7] = 0;
    local_b8[8] = 0;
    local_b8[9] = 0xf;
    local_b8[6] = 0;
    local_b8[10] = 0;
    local_b8[0xb] = 0;
    local_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    local_b8[0xc] = CONCAT44(DAT_1e5dd769ea4,DAT_1e5dd769ea0);
    uStack_50 = CONCAT44(DAT_1e5dd769eac,DAT_1e5dd769ea8);
    local_48 = DAT_1e5dd769eb0;
    bVar5 = SBORROW4(DAT_1e5dd769ea8,DAT_1e5dd769ea0);
    iVar1 = DAT_1e5dd769ea8 - DAT_1e5dd769ea0;
    if (DAT_1e5dd769ea8 == DAT_1e5dd769ea0) {
      bVar5 = SBORROW4(DAT_1e5dd769eac,DAT_1e5dd769ea4);
      iVar1 = DAT_1e5dd769eac - DAT_1e5dd769ea4;
    }
    if ((DAT_1e5dd769ea8 != DAT_1e5dd769ea0 || DAT_1e5dd769eac != DAT_1e5dd769ea4) &&
        bVar5 == iVar1 < 0) {
      FUN_1e5dce57250(uStack_50,&local_28);
      if (0xf < (ulonglong)local_b8[9]) {
        if ((0xfff < local_b8[9] + 1U) &&
           (0x1f < (local_b8[6] - *(longlong *)(local_b8[6] - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_b8[6] = local_28;
      local_b8[7] = uStack_20;
      local_b8[8] = local_18;
      local_b8[9] = uStack_10;
      local_b8[10] = CONCAT44(DAT_1e5dd769ea4,DAT_1e5dd769ea0);
      local_b8[0xb] = CONCAT44(DAT_1e5dd769eac,DAT_1e5dd769ea8);
      FUN_1e5dce60670();
    }
    do {
      lVar4 = lVar4 + 1;
    } while (puVar2[lVar4] != '\0');
    uVar6 = FUN_1e5dcc2a700(local_b8,puVar2,lVar4);
    uVar6 = FUN_1e5dce576d0(uVar6,&local_res8,&DAT_1e5dd769eb0);
    local_b8[4] = local_res8;
    uVar6 = FUN_1e5dce603c0(uVar6,puVar2);
    FUN_1e5dce576d0(uVar6,&local_res8);
    local_b8[5] = local_res8;
    local_40 = CONCAT44(DAT_1e5dd769ea4,DAT_1e5dd769ea0);
    uStack_38 = CONCAT44(DAT_1e5dd769eac,DAT_1e5dd769ea8);
    uStack_30 = DAT_1e5dd769eb0;
    FUN_1e5dce57cb0();
    if (0xf < (ulonglong)local_b8[9]) {
      if ((0xfff < local_b8[9] + 1U) && (0x1f < (local_b8[6] - *(longlong *)(local_b8[6] - 8)) - 8U)
         ) goto LAB_1e5dce61fda;
      thunk_FUN_1e5dcd2e250();
    }
    local_b8[8] = 0;
    local_b8[9] = 0xf;
    local_b8[6] = local_b8[6] & 0xffffffffffffff00;
    if (0xf < (ulonglong)local_b8[3]) {
      if ((0xfff < local_b8[3] + 1U) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
LAB_1e5dce61fda:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

