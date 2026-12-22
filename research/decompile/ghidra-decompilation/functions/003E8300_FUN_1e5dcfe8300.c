/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8300
 * RVA: 0x3E8300
 * Ghidra symbol: FUN_1e5dcfe8300
 * Signature: undefined FUN_1e5dcfe8300(void)
 */

void FUN_1e5dcfe8300(longlong param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  
  if (param_3 != 0) {
    pbVar1 = param_2;
    do {
      (pbVar1 + 1)[(param_1 - (longlong)param_2) + -1] = (&DAT_1e5dd1aedd0)[*pbVar1];
      if (*pbVar1 == 0) {
        return;
      }
      param_3 = param_3 + -1;
      pbVar1 = pbVar1 + 1;
    } while (param_3 != 0);
  }
  return;
}

