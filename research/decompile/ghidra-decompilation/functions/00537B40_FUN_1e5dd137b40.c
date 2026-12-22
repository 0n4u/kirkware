/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd137b40
 * RVA: 0x537B40
 * Ghidra symbol: FUN_1e5dd137b40
 * Signature: undefined FUN_1e5dd137b40(void)
 */

void FUN_1e5dd137b40(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    FUN_1e5dd107710(param_1 + 0x108);
    FUN_1e5dd107710(param_1 + 0x118);
    if (*(longlong *)(param_1 + 0x128) != 0) {
      FUN_1e5dd1016d0(*(longlong *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x130));
      *(undefined8 *)(param_1 + 0x128) = 0;
      *(undefined8 *)(param_1 + 0x130) = 0;
    }
    if (*(longlong *)(param_1 + 0x138) != 0) {
      FUN_1e5dd1016d0(*(longlong *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x140));
      *(undefined8 *)(param_1 + 0x138) = 0;
      *(undefined8 *)(param_1 + 0x140) = 0;
    }
    lVar1 = *(longlong *)(param_1 + 0xd0);
    while (lVar1 != 0) {
      lVar1 = *(longlong *)(lVar1 + 0x10);
      thunk_FUN_1e5dd0e06e0();
    }
    FUN_1e5dd1016b0(param_1,0x188);
  }
  return;
}

