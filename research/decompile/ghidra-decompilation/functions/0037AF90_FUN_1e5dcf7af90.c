/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7af90
 * RVA: 0x37AF90
 * Ghidra symbol: FUN_1e5dcf7af90
 * Signature: undefined FUN_1e5dcf7af90(void)
 */

void FUN_1e5dcf7af90(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (param_3 = param_3 << 0x10, param_2 != (undefined4 *)0x0)) {
    iVar1 = FUN_1e5dcf77650(param_1[1],param_2[3],param_3);
    iVar2 = FUN_1e5dcf77650(*param_1,param_2[2],param_3);
    iVar3 = FUN_1e5dcf77650(param_1[1],param_2[1],param_3);
    iVar4 = FUN_1e5dcf77650(*param_1,*param_2,param_3);
    param_1[1] = iVar1 + iVar2;
    *param_1 = iVar3 + iVar4;
  }
  return;
}

