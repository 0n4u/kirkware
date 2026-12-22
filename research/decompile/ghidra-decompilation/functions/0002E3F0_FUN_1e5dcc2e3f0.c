/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2e3f0
 * RVA: 0x2E3F0
 * Ghidra symbol: FUN_1e5dcc2e3f0
 * Signature: undefined FUN_1e5dcc2e3f0(void)
 */

undefined8 * FUN_1e5dcc2e3f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  int iVar3;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar1 = param_3[3];
  sVar2 = param_3[2];
  do {
    _Buf2 = param_3;
    if (0xf < uVar1) {
      _Buf2 = (undefined8 *)*param_3;
    }
    _Size = param_1[2];
    _Buf1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      _Buf1 = (undefined8 *)*param_1;
    }
    if (_Size == sVar2) {
      if (_Size == 0) {
        return param_1;
      }
      iVar3 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar3 == 0) {
        return param_1;
      }
    }
    param_1 = param_1 + 4;
    if (param_1 == param_2) {
      return param_1;
    }
  } while( true );
}

