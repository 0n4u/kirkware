/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101c90
 * RVA: 0x501C90
 * Ghidra symbol: FUN_1e5dd101c90
 * Signature: undefined FUN_1e5dd101c90(void)
 */

undefined8 FUN_1e5dd101c90(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (((param_1 == (longlong *)0x0) || (*param_1 == 0)) || (lVar1 = param_1[2], lVar1 == 0)) {
    uVar2 = 0xffffaf00;
  }
  else {
    uVar2 = FUN_1e5dd1021d0();
    if ((int)uVar2 == 0) {
      uVar2 = FUN_1e5dd1022e0(param_1,lVar1,*(undefined1 *)(*param_1 + 5));
      return uVar2;
    }
  }
  return uVar2;
}

