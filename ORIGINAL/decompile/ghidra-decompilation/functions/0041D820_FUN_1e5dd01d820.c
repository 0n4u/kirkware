/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d820
 * RVA: 0x41D820
 * Ghidra symbol: FUN_1e5dd01d820
 * Signature: undefined FUN_1e5dd01d820(void)
 */

undefined8 FUN_1e5dd01d820(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  
  if (*(longlong *)(param_1 + 0x1328) == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 0;
    return 0;
  }
  puVar2 = &DAT_1e5dd243c45;
  if (*(undefined1 **)(param_2 + 0x1e0) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_2 + 0x1e0);
  }
  uVar1 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"USER %s",puVar2);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 7;
  }
  return uVar1;
}

