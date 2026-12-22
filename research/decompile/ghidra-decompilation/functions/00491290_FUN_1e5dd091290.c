/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091290
 * RVA: 0x491290
 * Ghidra symbol: FUN_1e5dd091290
 * Signature: undefined FUN_1e5dd091290(void)
 */

bool FUN_1e5dd091290(ulonglong param_1,ulonglong *param_2,longlong param_3,ulonglong *param_4,
                    ulonglong param_5)

{
  undefined1 uVar1;
  ulonglong uVar2;
  byte bVar3;
  ulonglong local_18 [2];
  
  uVar2 = *param_4;
  uVar1 = 0;
  local_18[0] = 0;
  if (param_2 == (ulonglong *)0x0) {
    param_2 = local_18;
    if (param_5 <= uVar2) {
      return (bool)0xb;
    }
  }
  else if (param_5 <= uVar2) {
    return (bool)10;
  }
  if ((*param_2 < 9) && (param_1 < 0x8000000000000000)) {
    param_1 = param_1 >> ((char)*param_2 * '\a' & 0x3fU);
    do {
      bVar3 = (byte)param_1;
      if (param_1 < 0x80) {
        *(byte *)(uVar2 + param_3) = bVar3;
        *param_2 = *param_2 + 1;
        *param_4 = uVar2 + 1;
        return param_2 != local_18;
      }
      *param_2 = *param_2 + 1;
      param_1 = param_1 >> 7;
      *(byte *)(uVar2 + param_3) = bVar3 | 0x80;
      uVar2 = uVar2 + 1;
      *param_4 = uVar2;
    } while (uVar2 != param_5);
    if (param_2 == local_18) {
      uVar1 = 0xb;
    }
    return (bool)uVar1;
  }
  return (bool)0xb;
}

