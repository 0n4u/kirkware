/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe71b0
 * RVA: 0x3E71B0
 * Ghidra symbol: FUN_1e5dcfe71b0
 * Signature: undefined FUN_1e5dcfe71b0(void)
 */

ulonglong FUN_1e5dcfe71b0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if ((*(longlong *)(param_1 + 0x158) == 0) && (uVar2 = FUN_1e5dcfe7bd0(), (int)uVar2 != 0)) {
    return uVar2;
  }
  plVar1 = *(longlong **)(param_1 + 0x158);
  if (plVar1 == (longlong *)0x0) {
    uVar3 = 0x17;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x18))(param_1,plVar1,param_2,param_3,param_4);
  }
  FUN_1e5dcfe94d0(param_1,"client_write(type=%x, len=%zu) -> %d",param_2,param_4,uVar3);
  return (ulonglong)uVar3;
}

