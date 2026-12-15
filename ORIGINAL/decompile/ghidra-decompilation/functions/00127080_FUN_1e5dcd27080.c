/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd27080
 * RVA: 0x127080
 * Ghidra symbol: FUN_1e5dcd27080
 * Signature: undefined FUN_1e5dcd27080(void)
 */

undefined8 FUN_1e5dcd27080(undefined8 *param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  puVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (0x12 < *puVar1) {
    lVar2 = *puVar1 + (longlong)param_1;
    lVar3 = thunk_FUN_1e5dd09f340(param_1,lVar2,"return gluapack()()",0x13);
    if (lVar3 != lVar2) {
      return CONCAT71((int7)((ulonglong)(lVar3 - (longlong)param_1) >> 8),
                      lVar3 - (longlong)param_1 != -1);
    }
  }
  return 0xffffffffffffff00;
}

