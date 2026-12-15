/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09f6d0
 * RVA: 0x49F6D0
 * Ghidra symbol: FUN_1e5dd09f6d0
 * Signature: undefined FUN_1e5dd09f6d0(void)
 */

uint * FUN_1e5dd09f6d0(uint *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  
  if ((ulonglong)((longlong)param_2 - (longlong)param_1) < 0x20) {
    if ((ulonglong)((longlong)param_2 - (longlong)param_1) < 0x10) goto LAB_1e5dd09f705;
  }
  else if ((DAT_1e5dd2f8bdc & 0x20) != 0) {
    puVar3 = (uint *)FUN_1e5dd09ea50(param_1,param_2);
    return puVar3;
  }
  if ((DAT_1e5dd2f8bdc & 4) != 0) {
    puVar3 = (uint *)FUN_1e5dd09ecc0(param_1,param_2);
    return puVar3;
  }
LAB_1e5dd09f705:
  if (param_3 == '\0') {
    puVar3 = param_1;
    uVar4 = 0xffffffff;
    for (; puVar3 != param_2; puVar3 = puVar3 + 1) {
      uVar1 = *puVar3;
      puVar2 = puVar3;
      if (uVar4 <= uVar1) {
        uVar1 = uVar4;
        puVar2 = param_1;
      }
      param_1 = puVar2;
      uVar4 = uVar1;
    }
  }
  else {
    uVar4 = 0x7fffffff;
    puVar3 = param_1;
    if (param_1 != param_2) {
      do {
        uVar1 = *param_1;
        puVar2 = param_1;
        if ((int)uVar4 <= (int)*param_1) {
          uVar1 = uVar4;
          puVar2 = puVar3;
        }
        uVar4 = uVar1;
        param_1 = param_1 + 1;
        puVar3 = puVar2;
      } while (param_1 != param_2);
      return puVar2;
    }
  }
  return param_1;
}

