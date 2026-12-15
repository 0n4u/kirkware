/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0efdd0
 * RVA: 0x4EFDD0
 * Ghidra symbol: FUN_1e5dd0efdd0
 * Signature: undefined FUN_1e5dd0efdd0(void)
 */

undefined4
FUN_1e5dd0efdd0(undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 1) {
    uVar1 = 2;
    uVar3 = 0x22;
    uVar2 = 4;
  }
  else {
    if (param_3 != 2) {
      return (int)param_2;
    }
    uVar1 = 1;
    uVar3 = 0x21;
    uVar2 = 8;
  }
  FUN_1e5dd0e0430(param_5,param_4,param_2,uVar1,uVar2,uVar3,param_1,0,1);
  return (int)param_2;
}

