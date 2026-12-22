/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdbca0
 * RVA: 0x3DBCA0
 * Ghidra symbol: FUN_1e5dcfdbca0
 * Signature: undefined FUN_1e5dcfdbca0(void)
 */

undefined8 FUN_1e5dcfdbca0(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if (*(char *)(param_1 + 0x79) == '\0') {
    return 0x9e;
  }
  if (*(char *)(param_1 + 0x78) == '\0') {
    (**(code **)(param_1 + 0x80))
              (param_1 + 0xa0,(int)*(code **)(param_1 + 0x80),param_3,param_4,
               *(undefined8 *)(param_1 + 0x90));
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcfdbd35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3 & 0xff,param_1 + 0xa0);
  return uVar1;
}

