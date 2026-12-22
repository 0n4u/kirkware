/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15dc60
 * RVA: 0x55DC60
 * Ghidra symbol: FUN_1e5dd15dc60
 * Signature: undefined FUN_1e5dd15dc60(void)
 */

undefined8 FUN_1e5dd15dc60(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  *param_2 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x690);
  uVar1 = 0;
  *param_3 = *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x698);
  if (*param_2 == 0) {
    uVar1 = 0xffff9400;
  }
  return uVar1;
}

