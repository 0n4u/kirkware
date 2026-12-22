/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0335f0
 * RVA: 0x4335F0
 * Ghidra symbol: FUN_1e5dd0335f0
 * Signature: undefined FUN_1e5dd0335f0(void)
 */

void FUN_1e5dd0335f0(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x400);
  if ((lVar1 == -1) || (lVar1 != *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x240))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  if (*(uint *)(param_1 + 0x6b4) < param_3) {
    param_3 = (ulonglong)*(uint *)(param_1 + 0x6b4);
  }
  FUN_1e5dd002e40(param_1,uVar2,param_2,param_3,param_4);
  return;
}

