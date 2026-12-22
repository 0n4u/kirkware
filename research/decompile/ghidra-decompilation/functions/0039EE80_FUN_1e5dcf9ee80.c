/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9ee80
 * RVA: 0x39EE80
 * Ghidra symbol: FUN_1e5dcf9ee80
 * Signature: undefined FUN_1e5dcf9ee80(void)
 */

undefined8 FUN_1e5dcf9ee80(longlong param_1,longlong *param_2,longlong *param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 1000);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(lVar1 + 0x664) == 0xffff) {
    uVar2 = 6;
  }
  else {
    if (param_2 != (longlong *)0x0) {
      lVar3 = *(longlong *)(lVar1 + 0x10f8);
      if (lVar3 == 0) {
        lVar3 = FUN_1e5dcfa1420(lVar1);
        *(longlong *)(lVar1 + 0x10f8) = lVar3;
      }
      *param_2 = lVar3;
    }
    if (param_3 != (longlong *)0x0) {
      lVar3 = *(longlong *)(lVar1 + 0x1100);
      if (lVar3 == 0) {
        lVar3 = FUN_1e5dcfa1420(lVar1,*(undefined4 *)(lVar1 + 0x668));
        *(longlong *)(lVar1 + 0x1100) = lVar3;
      }
      *param_3 = lVar3;
    }
    uVar2 = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(lVar1 + 0x66c);
    }
  }
  return uVar2;
}

