/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf611d0
 * RVA: 0x3611D0
 * Ghidra symbol: FUN_1e5dcf611d0
 * Signature: undefined FUN_1e5dcf611d0(void)
 */

undefined8 FUN_1e5dcf611d0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_30 [40];
  
  uVar1 = FUN_1e5dcc0f400(local_30,**(longlong **)(param_1 + 8) + 0x10);
  FUN_1e5dcf60b30(param_2,*(undefined8 *)**(undefined8 **)(param_1 + 8),
                  *(undefined8 **)(param_1 + 8),uVar1,0);
  return param_2;
}

