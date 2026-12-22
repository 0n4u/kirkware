/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd91380
 * RVA: 0x191380
 * Ghidra symbol: FUN_1e5dcd91380
 * Signature: undefined FUN_1e5dcd91380(void)
 */

bool FUN_1e5dcd91380(undefined8 *param_1,undefined8 *param_2)

{
  size_t *psVar1;
  size_t _Size;
  int iVar2;
  
  psVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  _Size = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (_Size != *psVar1) {
    return false;
  }
  if (_Size == 0) {
    return true;
  }
  iVar2 = memcmp(param_2,param_1,_Size);
  return iVar2 == 0;
}

