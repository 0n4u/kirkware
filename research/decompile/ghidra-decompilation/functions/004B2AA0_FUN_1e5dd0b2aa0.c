/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2aa0
 * RVA: 0x4B2AA0
 * Ghidra symbol: FUN_1e5dd0b2aa0
 * Signature: undefined FUN_1e5dd0b2aa0(void)
 */

longlong *
FUN_1e5dd0b2aa0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar2 = param_1;
  plVar3 = param_1;
  lVar1 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  *param_1 = lVar1;
  FUN_1e5dd0a70d0(param_1,param_2,param_3,param_4,plVar2,plVar3);
  return param_1;
}

