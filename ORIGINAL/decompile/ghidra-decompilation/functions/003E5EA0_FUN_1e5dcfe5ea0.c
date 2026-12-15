/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe5ea0
 * RVA: 0x3E5EA0
 * Ghidra symbol: FUN_1e5dcfe5ea0
 * Signature: undefined FUN_1e5dcfe5ea0(void)
 */

void FUN_1e5dcfe5ea0(byte *param_1,longlong param_2,char *param_3,ulonglong param_4)

{
  byte bVar1;
  
  if (((param_1 == (byte *)0x0) || (param_2 == 0)) || (param_4 < 3)) {
    if (param_4 == 0) {
      return;
    }
  }
  else {
    while (param_2 = param_2 + -1, 2 < param_4) {
      param_4 = param_4 - 2;
      *param_3 = "0123456789abcdef"[*param_1 >> 4];
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      param_3[1] = "0123456789abcdef"[bVar1 & 0xf];
      param_3 = param_3 + 2;
      if (param_2 == 0) {
        *param_3 = '\0';
        return;
      }
    }
  }
  *param_3 = '\0';
  return;
}

