/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff61a0
 * RVA: 0x3F61A0
 * Ghidra symbol: FUN_1e5dcff61a0
 * Signature: undefined FUN_1e5dcff61a0(void)
 */

undefined8 FUN_1e5dcff61a0(longlong param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  
  *(longlong *)(param_1 + 0x1128) = *(longlong *)(param_1 + 0x330);
  if ((*(longlong *)(param_1 + 0x330) == 0) && (*(longlong *)(param_1 + 0x840) == 0)) {
    uVar2 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x1361) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(longlong *)(param_1 + 0x1120));
    }
    if (*(longlong *)(param_1 + 0x1128) == 0) {
      lVar1 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x840));
    }
    else {
      lVar1 = FUN_1e5dcfe99d0("%lld-");
    }
    *(longlong *)(param_1 + 0x1120) = lVar1;
    if (lVar1 == 0) {
      return 0x1b;
    }
    *(undefined1 *)(param_1 + 0x1361) = 1;
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x1360) = uVar2;
  return 0;
}

