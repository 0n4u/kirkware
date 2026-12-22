/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd096900
 * RVA: 0x496900
 * Ghidra symbol: FUN_1e5dd096900
 * Signature: undefined FUN_1e5dd096900(void)
 */

undefined8 FUN_1e5dd096900(undefined4 *param_1,char *param_2)

{
  uint uVar1;
  
  if ((((param_1 != (undefined4 *)0x0) && (uVar1 = param_1[5], uVar1 < 5)) && ((uint)param_1[6] < 5)
      ) && ((param_1[6] + uVar1 < 5 && ((uint)param_1[7] < 5)))) {
    *param_2 = (*(char *)(param_1 + 7) * '\x05' + *(char *)(param_1 + 6)) * '\t' + (char)uVar1;
    *(undefined4 *)(param_2 + 1) = *param_1;
    return 0;
  }
  return 0xb;
}

