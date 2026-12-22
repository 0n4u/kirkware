/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe4c0
 * RVA: 0x4FE4C0
 * Ghidra symbol: FUN_1e5dd0fe4c0
 * Signature: undefined FUN_1e5dd0fe4c0(void)
 */

undefined8 FUN_1e5dd0fe4c0(longlong param_1,short param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == 0x101) {
    uVar2 = FUN_1e5dd0fe8b0(param_1,param_3,param_4);
    return uVar2;
  }
  if (param_2 == 0x201) {
    if (*(int *)(param_1 + 4) == 3) {
      if (param_4 != 0) {
        lVar1 = _calloc_base(1,param_4);
        *(longlong *)(param_1 + 0x28) = lVar1;
        if (lVar1 == 0) {
          return 0xffffff73;
        }
        FUN_1e5dd16b4d0(lVar1,param_3,param_4);
        *(longlong *)(param_1 + 0x30) = param_4;
      }
      *(undefined4 *)(param_1 + 4) = 4;
      return 0;
    }
  }
  else {
    if (param_2 != 0x204) {
      return 0xffffff79;
    }
    if (*(int *)(param_1 + 4) == 0) {
      if (param_4 != 0) {
        lVar1 = _calloc_base(1,param_4);
        *(longlong *)(param_1 + 0x18) = lVar1;
        if (lVar1 == 0) {
          return 0xffffff73;
        }
        FUN_1e5dd16b4d0(lVar1,param_3,param_4);
        *(longlong *)(param_1 + 0x20) = param_4;
      }
      *(undefined4 *)(param_1 + 4) = 1;
      return 0;
    }
  }
  return 0xffffff77;
}

