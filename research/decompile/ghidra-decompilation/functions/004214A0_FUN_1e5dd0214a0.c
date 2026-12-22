/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0214a0
 * RVA: 0x4214A0
 * Ghidra symbol: FUN_1e5dd0214a0
 * Signature: undefined FUN_1e5dd0214a0(void)
 */

undefined8
FUN_1e5dd0214a0(undefined8 param_1,undefined8 param_2,char *param_3,ulonglong param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;
  
  if ((((3 < param_4) && ((byte)(*param_3 - 0x30U) < 10)) && ((byte)(param_3[1] - 0x30U) < 10)) &&
     (((byte)(param_3[2] - 0x30U) < 10 && (param_3[3] == ' ')))) {
    uVar1 = FUN_1e5dd0c6a98(param_3,0,10);
    uVar1 = FUN_1e5dcfe84b0(uVar1);
    *param_5 = uVar1;
    return 1;
  }
  return 0;
}

