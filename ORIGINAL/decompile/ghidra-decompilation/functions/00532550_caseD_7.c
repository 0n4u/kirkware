/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132550
 * RVA: 0x532550
 * Ghidra symbol: caseD_7
 * Signature: undefined caseD_7(void)
 */

undefined8 switchD_1e5dd12b89a::caseD_7(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_3 == 0x100) {
    iVar1 = thunk_FUN_1e5dd1313f0();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffff9f00;
    }
    return uVar2;
  }
  return 0xffff9f00;
}

