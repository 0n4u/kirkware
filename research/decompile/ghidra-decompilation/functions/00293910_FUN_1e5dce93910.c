/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce93910
 * RVA: 0x293910
 * Ghidra symbol: FUN_1e5dce93910
 * Signature: undefined FUN_1e5dce93910(void)
 */

ulonglong FUN_1e5dce93910(undefined8 *param_1,undefined8 *param_2)

{
  int *_Size;
  int iVar1;
  int *piVar2;
  undefined4 extraout_var;
  undefined8 *_Buf1;
  
  piVar2 = (int *)&DAT_ffffffffffffffff;
  do {
    piVar2 = (int *)((longlong)piVar2 + 1);
  } while (*(char *)((longlong)*(void **)*param_1 + (longlong)piVar2) != '\0');
  _Size = (int *)param_2[2];
  _Buf1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    _Buf1 = (undefined8 *)*param_2;
  }
  if (_Size == piVar2) {
    if (_Size != (int *)0x0) {
      iVar1 = memcmp(_Buf1,*(void **)*param_1,(size_t)_Size);
      piVar2 = (int *)CONCAT44(extraout_var,iVar1);
      if (iVar1 != 0) goto LAB_1e5dce93975;
    }
    piVar2 = (int *)param_1[1];
    if (*(int *)(param_2 + 4) == *piVar2) {
      return CONCAT71((int7)((ulonglong)piVar2 >> 8),1);
    }
  }
LAB_1e5dce93975:
  return (ulonglong)piVar2 & 0xffffffffffffff00;
}

