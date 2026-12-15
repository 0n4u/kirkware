/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfece80
 * RVA: 0x3ECE80
 * Ghidra symbol: FUN_1e5dcfece80
 * Signature: undefined FUN_1e5dcfece80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfece80(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStack_68 [32];
  undefined1 local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  *(undefined4 *)(param_1 + 5) = param_4;
  uVar11 = 0x1b;
  lVar4 = param_2[3];
  if (((byte)*(undefined4 *)(*param_2 + 8) & 10) == 10) {
    pcVar8 = *(char **)(lVar4 + 0xf0);
    lVar10 = *(longlong *)(lVar4 + 0xf8);
    uVar6 = *(undefined4 *)(lVar4 + 0x100);
  }
  else {
    pcVar8 = *(char **)(lVar4 + 0x68);
    lVar10 = *(longlong *)(lVar4 + 0x70);
    uVar6 = *(undefined4 *)(lVar4 + 0x7cc);
  }
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar6;
  if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
    uVar11 = 2;
    goto LAB_1e5dcfed020;
  }
  lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar8);
  *param_1 = lVar4;
  if (lVar4 == 0) goto LAB_1e5dcfed020;
  if (lVar10 == 0) {
LAB_1e5dcfecf4d:
    param_1[1] = lVar4;
  }
  else {
    lVar7 = lVar10 - (longlong)pcVar8;
    do {
      cVar1 = *pcVar8;
      cVar2 = pcVar8[lVar7];
      if (cVar1 != cVar2) break;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) goto LAB_1e5dcfecf4d;
    lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(lVar10);
    param_1[1] = lVar4;
    if (lVar4 == 0) goto LAB_1e5dcfed020;
  }
  pcVar8 = (char *)*param_1;
  if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
LAB_1e5dcfecfa1:
    *(undefined4 *)(param_1 + 4) = 0;
    uVar5 = 0xffffffffffffffff;
    do {
      uVar9 = uVar5;
      uVar5 = uVar9 + 1;
    } while (*(char *)(*param_1 + uVar5) != '\0');
    if ((uVar5 != 0) && (*(char *)(*param_1 + -1 + uVar5) == '.')) {
      uVar5 = uVar9;
    }
    if (uVar5 < 0xffff) {
      lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,uVar5 + 1);
      param_1[2] = lVar4;
      if (lVar4 == 0) goto LAB_1e5dcfed020;
      FUN_1e5dcfe82d0(lVar4,*param_1,uVar5);
      *(undefined1 *)(uVar5 + param_1[2]) = 0;
    }
  }
  else {
    iVar3 = inet_pton(2,pcVar8,local_48);
    if (iVar3 == 0) {
      iVar3 = inet_pton(0x17,pcVar8,local_48);
      if (iVar3 == 0) goto LAB_1e5dcfecfa1;
      *(undefined4 *)(param_1 + 4) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 4) = 1;
    }
  }
  uVar5 = FUN_1e5dd010c90(param_2,param_1,param_3,param_1 + 3);
  uVar11 = uVar5 & 0xffffffff;
  if ((int)uVar5 == 0) {
    return uVar5;
  }
LAB_1e5dcfed020:
  FUN_1e5dcfece20(param_1);
  return uVar11;
}

