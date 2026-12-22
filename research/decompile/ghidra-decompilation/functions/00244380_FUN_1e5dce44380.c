/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44380
 * RVA: 0x244380
 * Ghidra symbol: FUN_1e5dce44380
 * Signature: undefined FUN_1e5dce44380(void)
 */

undefined8 FUN_1e5dce44380(ulonglong *param_1)

{
  char cVar1;
  ulonglong local_18 [2];
  
  local_18[0] = DAT_1e5dd76e8e0;
  cVar1 = FUN_1e5dce3e940(DAT_1e5dd76b7c0 + 0x738,local_18);
  if ((cVar1 != '\0') && (local_18[0] != DAT_1e5dd76e8d8)) {
    *param_1 = local_18[0];
    return 1;
  }
  return 0;
}

