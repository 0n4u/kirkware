/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18330
 * RVA: 0x118330
 * Ghidra symbol: FUN_1e5dcd18330
 * Signature: undefined FUN_1e5dcd18330(void)
 */

longlong FUN_1e5dcd18330(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined ***)(param_1 + 0x28) = &PTR_LAB_1e5dd267948;
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_1e5dd2673c8;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(longlong *)(param_1 + 0x20) = param_1;
  *(undefined ***)(param_1 + 0x30) = &PTR_LAB_1e5dd266b90;
  uVar4 = *(ulonglong *)(param_2 + 8) & 0xfffffffffffffffc;
  if (uVar4 != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(uVar4 + 0x10) + 0x30);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_1e5dccd7560();
    }
  }
  return param_1;
}

