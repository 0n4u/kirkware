/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97c30
 * RVA: 0x197C30
 * Ghidra symbol: FUN_1e5dcd97c30
 * Signature: undefined FUN_1e5dcd97c30(void)
 */

void FUN_1e5dcd97c30(undefined8 param_1,undefined1 param_2)

{
  uint *puVar1;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined8 local_28;
  ulonglong uStack_20;
  undefined1 local_18;
  
  FUN_1e5dcc0f400(&local_38,param_1);
  puVar1 = DAT_1e5dd76b618;
  local_18 = param_2;
  if (DAT_1e5dd76b618 == DAT_1e5dd76b620) {
    FUN_1e5dcdb00c0();
  }
  else {
    *DAT_1e5dd76b618 = local_38;
    puVar1[1] = uStack_34;
    puVar1[2] = uStack_30;
    puVar1[3] = uStack_2c;
    *(undefined8 *)(puVar1 + 4) = local_28;
    *(ulonglong *)(puVar1 + 6) = uStack_20;
    uStack_20 = 0xf;
    local_38 = local_38 & 0xffffff00;
    *(undefined1 *)(puVar1 + 8) = param_2;
    DAT_1e5dd76b618 = DAT_1e5dd76b618 + 10;
  }
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if (0x1f < (CONCAT44(uStack_34,local_38) - *(longlong *)(CONCAT44(uStack_34,local_38) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    return;
  }
  return;
}

