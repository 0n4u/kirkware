/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040570
 * RVA: 0x440570
 * Ghidra symbol: FUN_1e5dd040570
 * Signature: undefined FUN_1e5dd040570(void)
 */

undefined8 FUN_1e5dd040570(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = FUN_1e5dcc0f3b0(param_2);
  if (lVar1 == 0) {
    FUN_1e5dcfe9190(param_1,"NTLM handshake failure (empty type-2 message)");
    return 0x3d;
  }
  uVar2 = FUN_1e5dcc0f3b0(param_2);
  uVar3 = FUN_1e5dcc0eaa0(param_2);
  lVar1 = FUN_1e5dcfe9670(uVar3,uVar2);
  *(longlong *)(param_3 + 0x60) = lVar1;
  if (lVar1 == 0) {
    return 0x1b;
  }
  uVar2 = FUN_1e5dcc0f3b0(param_2);
  *(undefined8 *)(param_3 + 0x68) = uVar2;
  return 0;
}

