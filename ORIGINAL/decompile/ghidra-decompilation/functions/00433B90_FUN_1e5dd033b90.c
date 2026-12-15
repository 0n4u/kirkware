/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033b90
 * RVA: 0x433B90
 * Ghidra symbol: FUN_1e5dd033b90
 * Signature: undefined FUN_1e5dd033b90(void)
 */

int * FUN_1e5dd033b90(longlong param_1,undefined8 param_2,ulonglong param_3,char param_4,
                     int *param_5)

{
  longlong lVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  char local_res20 [8];
  
  piVar2 = param_5;
  if (((param_4 == '\0') && (*(char *)(param_1 + 0x1d9) == '\0')) &&
     (*(longlong *)(param_1 + 0x100) != -1)) {
    uVar5 = *(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0x110);
    if ((longlong)uVar5 < 1) goto LAB_1e5dd033bf0;
    if ((longlong)uVar5 < (longlong)param_3) {
      param_3 = uVar5;
    }
LAB_1e5dd033beb:
    if (param_3 == 0) goto LAB_1e5dd033bf0;
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x400);
    if ((lVar1 == -1) || (uVar6 = 1, lVar1 != *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x240)))
    {
      uVar6 = 0;
    }
    if (*(uint *)(param_1 + 0x6b4) < param_3) {
      param_3 = (ulonglong)*(uint *)(param_1 + 0x6b4);
    }
    iVar4 = FUN_1e5dd002e40(param_1,uVar6,param_2,param_3,&param_5);
    *piVar2 = iVar4;
    if (iVar4 != 0) goto LAB_1e5dd033ceb;
  }
  else {
    if (((param_1 == 0) || (lVar1 = *(longlong *)(param_1 + 0x18), lVar1 == 0)) ||
       ((*(longlong *)(lVar1 + 0x400) == -1 ||
        (cVar3 = FUN_1e5dd004ec0(param_1,*(longlong *)(lVar1 + 0x400) ==
                                         *(longlong *)(lVar1 + 0x240)), cVar3 == '\0'))))
    goto LAB_1e5dd033beb;
LAB_1e5dd033bf0:
    param_5 = (int *)0x0;
    *piVar2 = 0;
  }
  if (param_5 != (int *)0x0) {
    return param_5;
  }
  if (*(char *)(param_1 + 0x1ed) == '\0') {
    return (int *)0x0;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x400) == -1)) {
    *piVar2 = 2;
  }
  else {
    iVar4 = FUN_1e5dd002ed0(param_1,*(longlong *)(lVar1 + 0x400) == *(longlong *)(lVar1 + 0x240),
                            local_res20);
    *piVar2 = iVar4;
    if (iVar4 == 0) {
      if (local_res20[0] != '\0') {
        return param_5;
      }
      *piVar2 = 0x51;
    }
  }
LAB_1e5dd033ceb:
  return (int *)&DAT_ffffffffffffffff;
}

