/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01fee0
 * RVA: 0x41FEE0
 * Ghidra symbol: FUN_1e5dd01fee0
 * Signature: undefined FUN_1e5dd01fee0(void)
 */

undefined8 FUN_1e5dd01fee0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  *(undefined1 *)(lVar1 + 0x7af) = 0;
  if (*(char *)(param_1 + 0x135e) == '\0') {
    uVar2 = FUN_1e5dd0216f0();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    uVar2 = FUN_1e5dd025470();
    if ((*(char *)(*(longlong *)(param_1 + 0x1370) + 0x40) - 5U & 0xfd) == 0) {
      return 0;
    }
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  uVar2 = FUN_1e5dd021a60(param_1,param_2);
  return uVar2;
}

