/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b0a30
 * RVA: 0x4B0A30
 * Ghidra symbol: FUN_1e5dd0b0a30
 * Signature: undefined FUN_1e5dd0b0a30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0b0a30(undefined8 param_1,short param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar4;
  undefined1 auStack_e8 [32];
  ulonglong local_c8;
  undefined1 *local_c0;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined8 ****local_b0;
  longlong local_a8;
  undefined1 local_a0 [24];
  undefined1 local_88 [56];
  undefined8 local_50;
  undefined8 ****local_48;
  undefined8 uStack_40;
  longlong local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  undefined8 *****pppppuVar3;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  if (param_2 == 0x3ed) {
    local_50 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0xf;
    local_48 = (undefined8 ****)0x0;
    local_b0 = &local_48;
    local_a8 = 0;
    local_c0 = local_88;
    local_c8 = local_c8 & 0xffffffffffffff00;
    FUN_1e5dd0b0c40(0,local_a0,8,&local_b0);
    if (0xf < uStack_30) {
      if (0xfff < uStack_30 + 1) {
        if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_48[-1],uStack_30 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    local_b8 = (undefined1)((ushort)param_2 >> 8);
    local_b7 = (undefined1)param_2;
    local_48 = (undefined8 *****)0x0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_1e5dcc0ca90(&local_48,&local_b8,2);
    puVar4 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar4 = (undefined8 *)*param_3;
    }
    uVar1 = param_3[2];
    if (uStack_30 - local_38 < uVar1) {
      local_c8 = uVar1;
      FUN_1e5dcf5c720(&local_48,uVar1,0);
    }
    else {
      pppppuVar3 = &local_48;
      if (0xf < uStack_30) {
        pppppuVar3 = (undefined8 *****)local_48;
      }
      lVar2 = (longlong)pppppuVar3 + local_38;
      local_38 = local_38 + uVar1;
      FUN_1e5dd16b4d0(lVar2,puVar4,uVar1);
      *(undefined1 *)(lVar2 + uVar1) = 0;
    }
    local_50 = 0;
    local_b0 = &local_48;
    if (0xf < uStack_30) {
      local_b0 = local_48;
    }
    local_a8 = local_38;
    local_c0 = local_88;
    local_c8 = local_c8 & 0xffffffffffffff00;
    FUN_1e5dd0b0c40(param_1,local_a0,8,&local_b0);
    if (0xf < uStack_30) {
      if (0xfff < uStack_30 + 1) {
        if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_48[-1],uStack_30 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

