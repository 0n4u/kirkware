/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa5e19
 * RVA: 0xEA5E19
 * Ghidra symbol: FUN_1e5ddaa5e19
 * Signature: undefined FUN_1e5ddaa5e19(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1e5ddaa5e19(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  unkbyte10 Var3;
  longlong lVar4;
  undefined8 in_RAX;
  ulonglong unaff_RBX;
  undefined8 unaff_RSI;
  unkbyte10 *unaff_RDI;
  undefined8 in_R11;
  unkbyte10 in_ST0;
  
  Var3 = to_bcd(in_ST0);
  *unaff_RDI = Var3;
  _DAT_7294689c = 0x3b;
  LOCK();
  UNLOCK();
  _DAT_72946894 = _DAT_729468a4;
  _DAT_72946874 = 0xf759c9;
  _DAT_729468a4 = 0xf759c9;
  puVar1 = (undefined8 *)(unaff_RBX ^ unaff_RBX ^ 0x7294688c);
  _DAT_7294688c = in_RAX;
  _DAT_7294686c = in_R11;
  _DAT_7294687c = puVar1;
  _DAT_72946884 = unaff_RBX;
  puVar1[-1] = *puVar1;
  puVar1[-2] = unaff_RSI;
  LOCK();
  puVar1[-2] = puVar1;
  UNLOCK();
  lVar4 = puVar1[-2];
  *(undefined8 *)(lVar4 + -8) = param_3;
  LOCK();
  uVar2 = *(undefined8 *)(lVar4 + -8);
  *(longlong *)(lVar4 + -8) = lVar4 + 8;
  UNLOCK();
  lVar4 = *(longlong *)(lVar4 + -8);
  *(undefined8 *)(lVar4 + -8) = 0x7b3fe004;
  *(unkbyte10 **)(lVar4 + -0x10) = unaff_RDI;
  *(ulonglong *)(lVar4 + -0x18) = unaff_RBX;
  *(undefined8 *)(lVar4 + -8) = in_R11;
  *(undefined8 *)(lVar4 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2,uVar2);
  return;
}

