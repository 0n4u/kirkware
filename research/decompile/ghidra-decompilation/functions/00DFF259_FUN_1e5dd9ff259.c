/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ff259
 * RVA: 0xDFF259
 * Ghidra symbol: FUN_1e5dd9ff259
 * Signature: undefined FUN_1e5dd9ff259(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff296) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff298) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff2e4) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff2fe) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff301) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff30d) */
/* WARNING: Removing unreachable block (ram,0x01e5dd9ff34e) */

undefined8 FUN_1e5dd9ff259(void)

{
  undefined8 uVar1;
  longlong unaff_RBX;
  uint unaff_ESI;
  uint unaff_retaddr;
  
  if ((unaff_retaddr & unaff_ESI) != 0) {
    uVar1 = thunk_FUN_1e5dd99b586();
    return uVar1;
  }
  return CONCAT71(0xa7d1fd,*(char *)(unaff_RBX + 0xe0) + '\x17');
}

