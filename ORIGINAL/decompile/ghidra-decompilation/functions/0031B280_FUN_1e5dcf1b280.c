/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b280
 * RVA: 0x31B280
 * Ghidra symbol: FUN_1e5dcf1b280
 * Signature: undefined FUN_1e5dcf1b280(void)
 */

void FUN_1e5dcf1b280(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  (*DAT_1e5dd76ba40)();
  if (DAT_1e5dd3ea8a8 != (longlong *)0x0) {
    cVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if ((cVar1 != '\0') && (param_2 != 0)) {
      uVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      lVar3 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar2);
      if ((lVar3 != 0) && (param_2 == lVar3)) {
        FUN_1e5dcf49310(param_2);
        return;
      }
    }
  }
  return;
}

