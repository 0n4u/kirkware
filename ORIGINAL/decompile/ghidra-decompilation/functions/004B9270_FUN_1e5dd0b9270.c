/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b9270
 * RVA: 0x4B9270
 * Ghidra symbol: FUN_1e5dd0b9270
 * Signature: undefined FUN_1e5dd0b9270(void)
 */

undefined8 FUN_1e5dd0b9270(int *param_1,byte param_2,byte param_3)

{
  int iVar1;
  
  iVar1 = FUN_1e5dcf4b970(param_1 + 0x1002,0xffffffff,8,-(uint)param_2,4,0,"1.3.1",0x58);
  if (iVar1 != 0) {
    return 0;
  }
  *param_1 = param_3 + 2;
  return 1;
}

