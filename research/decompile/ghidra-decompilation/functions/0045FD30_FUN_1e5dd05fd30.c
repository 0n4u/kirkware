/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fd30
 * RVA: 0x45FD30
 * Ghidra symbol: FUN_1e5dd05fd30
 * Signature: undefined FUN_1e5dd05fd30(void)
 */

void FUN_1e5dd05fd30(PVOID param_1,ulonglong param_2)

{
  BOOLEAN BVar1;
  
  FUN_1e5dd05fdb0();
  if (0xffffffff < param_2) {
    FUN_1e5dd055d90();
  }
  BVar1 = SystemFunction036(param_1,(ULONG)param_2);
  if (BVar1 == '\0') {
    FUN_1e5dd055d90();
  }
  return;
}

