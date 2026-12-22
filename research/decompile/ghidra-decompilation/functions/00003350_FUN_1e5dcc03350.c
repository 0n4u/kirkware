/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03350
 * RVA: 0x3350
 * Ghidra symbol: FUN_1e5dcc03350
 * Signature: undefined FUN_1e5dcc03350(void)
 */

void FUN_1e5dcc03350(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD local_18 [2];
  undefined8 local_10;
  
  DVar1 = TlsAlloc();
  if (DVar1 == 0xffffffff) {
    DVar2 = GetLastError();
    local_10 = FUN_1e5dccd6340();
    local_18[0] = DVar2;
    if (DVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(local_18,&DAT_1e5dd267c10);
    }
  }
  DAT_1e5dd76e6f4 = DVar1;
  atexit(FUN_1e5dd18afc0);
  return;
}

