/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbf370
 * RVA: 0x1BF370
 * Ghidra symbol: FUN_1e5dcdbf370
 * Signature: undefined FUN_1e5dcdbf370(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdbf370(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_1e5dd2fa9d8 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0);
  if (_DAT_1e5dd2fa9d8 != 0) {
    _DAT_1e5dd2fa9e0 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,2);
    if (_DAT_1e5dd2fa9e0 != 0) {
      uVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
      plVar3 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar2);
      if (plVar3 != (longlong *)0x0) {
        lVar4 = (**(code **)(*plVar3 + 0x8b8))(plVar3);
        if (lVar4 != 0) {
          cVar1 = FUN_1e5dcc05db0(&DAT_1e5dd2fa9b0);
          if (cVar1 == '\0') {
            if (*(char *)(param_2 + 0x3e) == '\0') {
              *(undefined1 *)(param_2 + 0x3e) = 1;
            }
            *(undefined8 *)(param_2 + 0x40) = _DAT_1e5dd2fa9b0;
            *(undefined4 *)(param_2 + 0x48) = DAT_1e5dd2fa9b8;
            DAT_1e5dd3d4a96 = 1;
            _DAT_1e5dd2fa9b0 = 0;
            DAT_1e5dd2fa9b8 = 0;
          }
        }
      }
    }
  }
  return;
}

