/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd20eb0
 * RVA: 0x120EB0
 * Ghidra symbol: FUN_1e5dcd20eb0
 * Signature: undefined FUN_1e5dcd20eb0(void)
 */

void FUN_1e5dcd20eb0(longlong param_1,int *param_2,longlong param_3,int param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 local_118 [272];
  
  *(int *)(param_1 + 0x48) = param_4;
  if (param_4 == 1) {
    uVar2 = 0x10000;
    if (*param_2 != 0) {
      uVar2 = 0;
    }
  }
  else {
    FUN_1e5dcd213f0(param_1 + 0x10,param_3);
    if ((((*param_2 == 0) && (param_3 == 0)) ||
        (*(ulonglong *)(param_1 + 0x28) <= *(ulonglong *)(param_1 + 0x30))) ||
       (uVar2 = 0x10000, *param_2 != 0)) {
      FUN_1e5dcd16a80(param_1 + 0xa0,param_2,*(undefined8 *)(param_1 + 0x30));
      return;
    }
  }
  plVar1 = *(longlong **)(param_1 + 8);
  uVar2 = FUN_1e5dcd21460(param_1 + 0x10,local_118,uVar2);
  FUN_1e5dcd22130(*plVar1 + 0x28,plVar1 + 1,uVar2,0,param_1,plVar1 + 0xd);
  return;
}

