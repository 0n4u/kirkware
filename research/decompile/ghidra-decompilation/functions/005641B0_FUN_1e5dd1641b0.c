/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1641b0
 * RVA: 0x5641B0
 * Ghidra symbol: FUN_1e5dd1641b0
 * Signature: undefined FUN_1e5dd1641b0(void)
 */

int FUN_1e5dd1641b0(longlong param_1,ulonglong param_2,longlong param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = *(ulonglong *)(param_3 + 8);
  uVar4 = 0;
  uVar6 = param_2;
  if (uVar5 < 0x21) {
    if (uVar5 == 0) goto LAB_1e5dd164262;
  }
  else {
    uVar5 = 0x1c;
  }
  do {
    if (((uVar4 != 0) || (uVar5 < 2)) || (**(char **)(param_3 + 0x10) != '\0')) {
      puVar3 = &DAT_1e5dd243c45;
      if (uVar4 < uVar5 - 1) {
        puVar3 = &DAT_1e5dd263b60;
      }
      iVar1 = FUN_1e5dcc2b4f0(param_1,uVar6,"%02X%s",
                              *(undefined1 *)(uVar4 + *(longlong *)(param_3 + 0x10)),puVar3);
      if (iVar1 < 0) {
        return -0x2980;
      }
      uVar2 = (ulonglong)iVar1;
      if (uVar6 <= uVar2) {
        return -0x2980;
      }
      uVar6 = uVar6 - uVar2;
      param_1 = param_1 + uVar2;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar5);
LAB_1e5dd164262:
  if (uVar5 != *(ulonglong *)(param_3 + 8)) {
    iVar1 = FUN_1e5dcc2b4f0(param_1,uVar6,&DAT_1e5dd2244dc);
    if ((iVar1 < 0) || (uVar6 <= (ulonglong)(longlong)iVar1)) {
      return -0x2980;
    }
    uVar6 = uVar6 - (longlong)iVar1;
  }
  return (int)param_2 - (int)uVar6;
}

