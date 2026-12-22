/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc130f0
 * RVA: 0x130F0
 * Ghidra symbol: FUN_1e5dcc130f0
 * Signature: undefined FUN_1e5dcc130f0(void)
 */

void FUN_1e5dcc130f0(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar2 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar1);
  if ((lVar2 != 0) && (param_2 != 0)) {
    if ((DAT_1e5dd76e320 == 0) || (*(char *)(DAT_1e5dd76e320 + 0x34) != '\0')) {
      lVar3 = FUN_1e5dcc06cb0(lVar2,"m_nTickBase");
      if (lVar3 == 0) {
        DAT_1e5dd76e318 = 0;
        DAT_1e5dd76e320 = param_2;
      }
      else {
        DAT_1e5dd76e318 = *(int *)(lVar3 + lVar2);
        DAT_1e5dd76e320 = param_2;
      }
    }
    else {
      DAT_1e5dd76e318 = DAT_1e5dd76e318 + 1;
      DAT_1e5dd76e320 = param_2;
    }
  }
  return;
}

