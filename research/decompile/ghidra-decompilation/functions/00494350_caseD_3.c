/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094350
 * RVA: 0x494350
 * Ghidra symbol: caseD_3
 * Signature: undefined caseD_3(void)
 */

undefined4
switchD_1e5dd08b988::caseD_3(undefined8 *param_1,undefined8 param_2,int *param_3,longlong param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_4 != 0) {
    if (param_4 != 4) {
      return 8;
    }
    piVar2 = (int *)FUN_1e5dd087470(4);
    if (piVar2 == (int *)0x0) {
      return 5;
    }
    iVar1 = *param_3;
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      FUN_1e5dd087a50(piVar2,param_2);
      return 0;
    }
    *param_1 = piVar2;
  }
  return 0;
}

