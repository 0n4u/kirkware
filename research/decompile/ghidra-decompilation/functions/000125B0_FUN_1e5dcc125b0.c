/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc125b0
 * RVA: 0x125B0
 * Ghidra symbol: FUN_1e5dcc125b0
 * Signature: undefined FUN_1e5dcc125b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dcc125b0(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  if (DAT_1e5dd3d4a1c == '\0') {
    _DAT_1e5dd3ce9c0 = 1;
  }
  else {
    cVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if ((((cVar1 != '\0') && (DAT_1e5dd3ea8b0 != 0)) && (param_2 != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(*param_2 + 0x418))(param_2), cVar1 != '\0')) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
      cVar1 = (**(code **)(*plVar2 + 0x40))(plVar2);
      if (cVar1 == '\0') {
        return 1;
      }
    }
    _DAT_1e5dd3ce9c0 = _DAT_1e5dd3ce9c0 & 0xff;
  }
  return 0;
}

