/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe83b0
 * RVA: 0x3E83B0
 * Ghidra symbol: FUN_1e5dcfe83b0
 * Signature: undefined FUN_1e5dcfe83b0(void)
 */

bool FUN_1e5dcfe83b0(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 == (byte *)0x0) {
      return true;
    }
  }
  else if (param_2 != (byte *)0x0) {
    bVar1 = *param_1;
    while( true ) {
      if ((bVar1 == 0) || (*param_2 == 0)) {
        return (*param_1 == 0) != (*param_2 != 0);
      }
      if ((&DAT_1e5dd1aedd0)[*param_1] != (&DAT_1e5dd1aedd0)[*param_2]) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      bVar1 = *param_1;
    }
  }
  return false;
}

