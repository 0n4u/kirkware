/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce826e0
 * RVA: 0x2826E0
 * Ghidra symbol: FUN_1e5dce826e0
 * Signature: undefined FUN_1e5dce826e0(void)
 */

void FUN_1e5dce826e0(longlong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ULONGLONG UVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined4 local_28;
  longlong local_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_1 + lVar4) != '\0');
  FUN_1e5dcc0ca90(&local_48,param_1);
  local_28 = param_2;
  UVar2 = GetTickCount64();
  puVar1 = DAT_1e5dd76b7e8;
  local_20 = UVar2 + 3000;
  local_18 = 0;
  if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
    FUN_1e5dce83a30();
    uVar3 = uStack_30;
  }
  else {
    *DAT_1e5dd76b7e8 = (undefined4)local_48;
    puVar1[1] = local_48._4_4_;
    puVar1[2] = (undefined4)uStack_40;
    puVar1[3] = uStack_40._4_4_;
    *(undefined8 *)(puVar1 + 4) = local_38;
    *(ulonglong *)(puVar1 + 6) = uStack_30;
    local_48 = local_48 & 0xffffffffffffff00;
    puVar1[8] = param_2;
    *(longlong *)(puVar1 + 10) = local_20;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 0xe;
    uVar3 = 0xf;
  }
  if (0xf < uVar3) {
    if (0xfff < uVar3 + 1) {
      if (0x1f < (local_48 - *(longlong *)(local_48 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    return;
  }
  return;
}

