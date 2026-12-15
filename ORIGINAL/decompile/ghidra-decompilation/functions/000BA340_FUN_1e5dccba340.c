/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba340
 * RVA: 0xBA340
 * Ghidra symbol: FUN_1e5dccba340
 * Signature: undefined FUN_1e5dccba340(void)
 */

undefined8 FUN_1e5dccba340(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  double dVar4;
  undefined4 local_48;
  undefined4 local_44;
  
  uVar2 = FUN_1e5dcc06c80(DAT_1e5dd3ea8a8);
  lVar3 = FUN_1e5dcc07790(DAT_1e5dd3ea8a0,uVar2);
  if (lVar3 == 0) {
    (*DAT_1e5dd3ea590)(param_1,*(undefined8 *)(DAT_1e5dd3ea8b8 + 0x10));
  }
  else {
    local_44 = 0;
    cVar1 = FUN_1e5dcc55b50(param_1,1,3);
    if (cVar1 != '\0') {
      dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,1);
      local_44 = (int)dVar4;
    }
    if (DAT_1e5dd3ea8b0 != 0) {
      DAT_1e5dd76bce0 = DAT_1e5dd3ea8b0;
    }
    local_48 = FUN_1e5dcc13080(lVar3);
    local_48 = local_48 + local_44;
    if ((DAT_1e5dd76bce0 != 0) && (*(char *)(DAT_1e5dd76bce0 + 0x34) == '\0')) {
      local_48 = local_48 + 1;
    }
    (*DAT_1e5dd3ea590)(param_1,(double)local_48 * *(double *)(DAT_1e5dd3ea8b8 + 0x28));
  }
  return 1;
}

