/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128bd0
 * RVA: 0x528BD0
 * Ghidra symbol: FUN_1e5dd128bd0
 * Signature: undefined FUN_1e5dd128bd0(void)
 */

void FUN_1e5dd128bd0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int param_3)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  
  pauVar4 = param_2 + param_3;
  uVar1 = *(undefined8 *)(*pauVar4 + 8);
  *(undefined8 *)*param_1 = *(undefined8 *)*pauVar4;
  *(undefined8 *)(*param_1 + 8) = uVar1;
  while( true ) {
    pauVar2 = pauVar4 + -1;
    pauVar3 = param_1 + 1;
    if (pauVar2 <= param_2) break;
    auVar5 = aesimc(*pauVar2);
    *pauVar3 = auVar5;
    param_1 = pauVar3;
    pauVar4 = pauVar2;
  }
  uVar1 = *(undefined8 *)(pauVar4[-1] + 8);
  *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar2;
  *(undefined8 *)(param_1[1] + 8) = uVar1;
  return;
}

