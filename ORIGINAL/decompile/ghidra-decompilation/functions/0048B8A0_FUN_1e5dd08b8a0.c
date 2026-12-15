/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b8a0
 * RVA: 0x48B8A0
 * Ghidra symbol: FUN_1e5dd08b8a0
 * Signature: undefined FUN_1e5dd08b8a0(void)
 */

void FUN_1e5dd08b8a0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    uVar2 = thunk_FUN_1e5dd090ee0(param_3,param_4,*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  else {
    if (param_2 == 4) {
      uVar1 = thunk_FUN_1e5dd091600(param_3,param_4,*(undefined8 *)(param_1 + 0x40));
      *(undefined8 *)(param_1 + 0x40) = uVar1;
      return;
    }
    if (param_2 == 10) {
      FUN_1e5dd091bd0(param_3,param_4,param_1);
      return;
    }
  }
  return;
}

