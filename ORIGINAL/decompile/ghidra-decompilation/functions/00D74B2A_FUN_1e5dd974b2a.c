/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd974b2a
 * RVA: 0xD74B2A
 * Ghidra symbol: FUN_1e5dd974b2a
 * Signature: undefined FUN_1e5dd974b2a(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd975443) */

void FUN_1e5dd974b2a(void)

{
  longlong in_RAX;
  
  if ((POPCOUNT((in_RAX - 1U & 0x7fedc71a) >> 1 & 0xff) & 1U) == 0) {
    FUN_1e5dd975014();
    return;
  }
  FUN_1e5dd974edd();
  return;
}

