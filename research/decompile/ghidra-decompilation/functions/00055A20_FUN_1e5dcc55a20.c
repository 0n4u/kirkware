/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55a20
 * RVA: 0x55A20
 * Ghidra symbol: FUN_1e5dcc55a20
 * Signature: undefined FUN_1e5dcc55a20(void)
 */

void FUN_1e5dcc55a20(undefined8 param_1,int param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 local_38;
  
  pcVar1 = DAT_1e5dd3ea558;
  uVar2 = FUN_1e5dcc0f3b0(param_3);
  uVar3 = FUN_1e5dcc0f3c0(param_3);
  (*pcVar1)(param_1,uVar3,uVar2);
  (*DAT_1e5dd3ea3e0)(param_1,0xfffffffe);
  local_38 = param_2;
  if (param_2 < 1) {
    local_38 = param_2 + -1;
  }
  (*DAT_1e5dd3ea468)(param_1,local_38);
  thunk_FUN_1e5dcc10ce0(param_3);
  return;
}

