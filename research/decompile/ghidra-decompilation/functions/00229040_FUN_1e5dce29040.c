/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce29040
 * RVA: 0x229040
 * Ghidra symbol: FUN_1e5dce29040
 * Signature: undefined FUN_1e5dce29040(void)
 */

longlong FUN_1e5dce29040(longlong *param_1,longlong param_2)

{
  char cVar1;
  char *_Locale;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  ulonglong local_18;
  int local_10;
  
  *(undefined4 *)(param_2 + 0x20) = 0;
  _Locale = setlocale(4,"C");
  cVar1 = FUN_1e5dce2a000(param_1,param_2);
  if ((cVar1 != '\0') && (*param_1 == param_1[1])) goto LAB_1e5dce291b9;
  local_10 = 6;
  FUN_1e5dce28020(param_2,&local_30);
  if (local_10 == 1) {
    FUN_1e5dce2c760(&local_30,&local_30,*(undefined8 *)(local_30 + 8));
    uVar3 = 0x68;
  }
  else if (local_10 == 2) {
    lVar2 = local_30;
    if (local_30 == 0) goto LAB_1e5dce291b9;
    for (; lVar2 != local_28; lVar2 = lVar2 + 0x28) {
      FUN_1e5dce27fc0(lVar2);
    }
    uVar3 = (local_20 - local_30 >> 3) * 8;
    if (0xfff < uVar3) {
      uVar3 = uVar3 + 0x27;
      lVar2 = local_30 - *(longlong *)(local_30 + -8);
      local_30 = *(longlong *)(local_30 + -8);
      goto joined_r0x01e5dce2918b;
    }
  }
  else {
    if ((local_10 != 3) || (local_18 < 0x10)) goto LAB_1e5dce291b9;
    uVar3 = local_18 + 1;
    if (0xfff < uVar3) {
      uVar3 = local_18 + 0x28;
      lVar2 = local_30 - *(longlong *)(local_30 + -8);
      local_30 = *(longlong *)(local_30 + -8);
joined_r0x01e5dce2918b:
      if (0x1f < lVar2 - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_1e5dcd2e250(local_30,uVar3);
LAB_1e5dce291b9:
  if ((_Locale != (char *)0x0) && ((*_Locale != 'C' || (_Locale[1] != '\0')))) {
    setlocale(4,_Locale);
  }
  return param_2;
}

