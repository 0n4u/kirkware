/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2010
 * RVA: 0x4B2010
 * Ghidra symbol: FUN_1e5dd0b2010
 * Signature: undefined FUN_1e5dd0b2010(void)
 */

bool FUN_1e5dd0b2010(void)

{
  int iVar1;
  
  iVar1 = WSAGetLastError();
  if ((iVar1 != 0x2733) && (iVar1 != 0x2afa)) {
    return iVar1 == 0x2734;
  }
  return true;
}

