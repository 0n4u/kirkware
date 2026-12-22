/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35ec0
 * RVA: 0x35EC0
 * Ghidra symbol: FUN_1e5dcc35ec0
 * Signature: undefined FUN_1e5dcc35ec0(void)
 */

undefined8 *
FUN_1e5dcc35ec0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  void *_Buf2;
  size_t _Size;
  int iVar1;
  size_t sVar2;
  undefined8 *_Buf1;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  _Buf2 = (void *)*param_4;
  do {
    sVar2 = 0xffffffffffffffff;
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)((longlong)_Buf2 + sVar2) != '\0');
    _Size = param_2[2];
    _Buf1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      _Buf1 = (undefined8 *)*param_2;
    }
    if (_Size == sVar2) {
      if (_Size == 0) break;
      iVar1 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar1 == 0) break;
    }
    param_2 = param_2 + 4;
  } while (param_2 != param_3);
  *param_1 = param_2;
  return param_1;
}

