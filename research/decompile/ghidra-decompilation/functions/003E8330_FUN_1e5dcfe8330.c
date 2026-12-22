/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8330
 * RVA: 0x3E8330
 * Ghidra symbol: FUN_1e5dcfe8330
 * Signature: undefined FUN_1e5dcfe8330(void)
 */

uint FUN_1e5dcfe8330(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 == (byte *)0x0) {
      return 0;
    }
  }
  else if (param_2 != (byte *)0x0) {
    bVar3 = *param_2;
    uVar4 = (uint)(char)(bVar3 ^ *param_1);
    if (*param_1 != 0) {
      pbVar2 = param_2;
      do {
        if (bVar3 == 0) {
          return uVar4;
        }
        pbVar1 = pbVar2 + (longlong)(param_1 + (1 - (longlong)param_2));
        pbVar2 = pbVar2 + 1;
        bVar3 = *pbVar2;
        uVar4 = uVar4 | (int)(char)(*pbVar1 ^ bVar3);
      } while (*pbVar1 != 0);
    }
    return uVar4;
  }
  return 1;
}

