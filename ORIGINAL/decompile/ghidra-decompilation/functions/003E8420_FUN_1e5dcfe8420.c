/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8420
 * RVA: 0x3E8420
 * Ghidra symbol: FUN_1e5dcfe8420
 * Signature: undefined FUN_1e5dcfe8420(void)
 */

bool FUN_1e5dcfe8420(byte *param_1,byte *param_2,longlong param_3)

{
  byte bVar1;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 != (byte *)0x0) {
      return false;
    }
    if (param_3 == 0) {
      return false;
    }
  }
  else {
    if (param_2 == (byte *)0x0) {
      return false;
    }
    bVar1 = *param_1;
    for (; (bVar1 != 0 && (*param_2 != 0)); param_2 = param_2 + 1) {
      if (param_3 == 0) {
        return true;
      }
      if ((&DAT_1e5dd1aedd0)[*param_1] != (&DAT_1e5dd1aedd0)[*param_2]) {
        return false;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
      bVar1 = *param_1;
    }
    if (param_3 != 0) {
      return (&DAT_1e5dd1aedd0)[*param_1] == (&DAT_1e5dd1aedd0)[*param_2];
    }
  }
  return true;
}

