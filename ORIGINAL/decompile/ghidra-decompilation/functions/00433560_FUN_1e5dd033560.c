/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033560
 * RVA: 0x433560
 * Ghidra symbol: FUN_1e5dd033560
 * Signature: undefined FUN_1e5dd033560(void)
 */

bool FUN_1e5dd033560(longlong param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14c);
  bVar3 = (byte)uVar1 & 1;
  if ((uVar1 >> 1 & 1) != 0) {
    if ((uVar1 & 1) == 0) {
      cVar2 = FUN_1e5dcfe7450(param_1);
      return cVar2 != '\0';
    }
    bVar3 = FUN_1e5dcfe7450(param_1);
  }
  if ((bVar3 != 0) && (cVar2 = thunk_FUN_1e5dd0067e0(param_1), cVar2 != '\0')) {
    return true;
  }
  return false;
}

