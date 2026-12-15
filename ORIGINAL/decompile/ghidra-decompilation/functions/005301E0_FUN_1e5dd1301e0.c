/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1301e0
 * RVA: 0x5301E0
 * Ghidra symbol: FUN_1e5dd1301e0
 * Signature: undefined FUN_1e5dd1301e0(void)
 */

int FUN_1e5dd1301e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                   longlong param_5,longlong param_6)

{
  int iVar1;
  undefined1 local_18 [16];
  
  iVar1 = 0;
  FUN_1e5dd108220(local_18);
  if (param_4 != 0) {
    iVar1 = FUN_1e5dd10b3c0(local_18,param_1,1);
    if (iVar1 != 0) goto LAB_1e5dd130294;
    iVar1 = FUN_1e5dd10a300(param_4,param_3,local_18);
    if (iVar1 != 0) goto LAB_1e5dd130294;
  }
  if (param_5 != 0) {
    iVar1 = FUN_1e5dd10b3c0(local_18,param_2,1);
    if (iVar1 != 0) goto LAB_1e5dd130294;
    iVar1 = FUN_1e5dd10a300(param_5,param_3,local_18);
    if (iVar1 != 0) goto LAB_1e5dd130294;
  }
  if (param_6 != 0) {
    iVar1 = FUN_1e5dd108230(param_6,param_2,param_1);
  }
LAB_1e5dd130294:
  FUN_1e5dd107710(local_18);
  return iVar1;
}

