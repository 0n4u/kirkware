/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba480
 * RVA: 0xBA480
 * Ghidra symbol: FUN_1e5dccba480
 * Signature: undefined FUN_1e5dccba480(void)
 */

longlong FUN_1e5dccba480(longlong param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_38;
  undefined8 local_28;
  
  FUN_1e5dcc29bd0(param_1);
  local_38 = param_2;
  if (param_2 < 5) {
    local_38 = 4;
  }
  FUN_1e5dcccf3a0(param_1,(longlong)(int)(local_38 + 3U & 0xfffffffc));
  lVar2 = FUN_1e5dd09bee4(0x48);
  if (lVar2 == 0) {
    local_28 = 0;
  }
  else {
    uVar1 = FUN_1e5dcc8d9a0(param_1);
    uVar3 = FUN_1e5dcc0eab0(param_1);
    local_28 = FUN_1e5dcc15ab0(lVar2,0,uVar3,uVar1);
  }
  *(undefined8 *)(param_1 + 0x18) = local_28;
  return param_1;
}

