/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7a040
 * RVA: 0x37A040
 * Ghidra symbol: FUN_1e5dcf7a040
 * Signature: undefined FUN_1e5dcf7a040(void)
 */

ulonglong FUN_1e5dcf7a040(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x38);
  if (pbVar2 < *(byte **)(param_1 + 0x40)) {
    bVar1 = *pbVar2;
    *(byte **)(param_1 + 0x38) = pbVar2 + 1;
    return (ulonglong)bVar1;
  }
  return (ulonglong)pbVar2 & 0xffffffffffffff00;
}

