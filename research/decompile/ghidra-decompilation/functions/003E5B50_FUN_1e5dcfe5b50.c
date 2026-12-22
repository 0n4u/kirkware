/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe5b50
 * RVA: 0x3E5B50
 * Ghidra symbol: FUN_1e5dcfe5b50
 * Signature: undefined FUN_1e5dcfe5b50(void)
 */

undefined8 FUN_1e5dcfe5b50(void)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e4018);
  if (DAT_1e5dd3e4010 == 0) {
    iVar1 = FUN_1e5dcfe5de0(3,1);
    if (iVar1 != 0) {
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e4018);
      return 0;
    }
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e4018);
  iVar1 = FUN_1e5dcff3290(local_res8);
  if (iVar1 != 0) {
    local_res8[0] = 0;
  }
  return local_res8[0];
}

