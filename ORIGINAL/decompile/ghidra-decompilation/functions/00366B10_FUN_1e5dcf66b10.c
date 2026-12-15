/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf66b10
 * RVA: 0x366B10
 * Ghidra symbol: FUN_1e5dcf66b10
 * Signature: undefined FUN_1e5dcf66b10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf66b7b) */

void FUN_1e5dcf66b10(ulonglong param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  ulonglong uVar7;
  char *pcVar8;
  longlong lVar9;
  uint uVar10;
  byte bVar11;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined1 local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  uVar7 = param_1 & 0xfffffffffffff;
  uVar10 = (uint)(param_1 >> 0x34) & 0x7ff;
  if (uVar10 == 0) {
    uVar10 = 0xfffffc02;
  }
  else {
    if (uVar10 != 0) {
      uVar7 = uVar7 + 0x10000000000000;
    }
    uVar10 = uVar10 - 0x3ff;
  }
  iVar2 = *(int *)(param_2 + 4);
  iVar6 = 0xd;
  if (((-1 < iVar2) && (iVar2 < 0xd)) &&
     (bVar11 = ('\r' - (char)iVar2) * '\x04', bVar4 = bVar11 - 4, iVar6 = iVar2,
     7 < (uint)((0xfL << (bVar4 & 0x3f) & uVar7) >> (bVar4 & 0x3f)))) {
    lVar9 = 1L << (bVar11 & 0x3f);
    uVar7 = uVar7 + lVar9 & ~(lVar9 - 1U);
  }
  cVar1 = *(char *)(param_2 + 9);
  pcVar8 = "0123456789abcdef";
  pcVar5 = local_40 + 0xe;
  builtin_strncpy(local_40,"0000000000000000",0x10);
  if (cVar1 < '\0') {
    pcVar8 = "0123456789ABCDEF";
  }
  do {
    pcVar5 = pcVar5 + -1;
    uVar3 = (uint)uVar7;
    uVar7 = uVar7 >> 4;
    *pcVar5 = pcVar8[uVar3 & 0xf];
  } while (uVar7 != 0);
  lVar9 = (longlong)iVar6;
  if (0 < iVar6) {
    do {
      if (local_40[lVar9] != '0') break;
      iVar6 = iVar6 + -1;
      lVar9 = lVar9 + -1;
    } while (0 < lVar9);
  }
  if ((ulonglong)param_3[2] < param_3[1] + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  bVar11 = cVar1 >> 7;
  *(undefined1 *)(param_3[1] + *param_3) = 0x30;
  param_3[1] = param_3[1] + 1;
  if ((ulonglong)param_3[2] < param_3[1] + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(byte *)(param_3[1] + *param_3) = (bVar11 & 0xe0) + 0x78;
  param_3[1] = param_3[1] + 1;
  if ((ulonglong)param_3[2] < param_3[1] + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(char *)(param_3[1] + *param_3) = local_40[0];
  lVar9 = param_3[1];
  bVar4 = *(byte *)(param_2 + 10);
  param_3[1] = lVar9 + 1;
  if ((((bVar4 & 1) != 0) || (0 < iVar6)) || (iVar6 < iVar2)) {
    if ((ulonglong)param_3[2] < lVar9 + 2U) {
      (*(code *)param_3[3])(param_3);
    }
    *(undefined1 *)(param_3[1] + *param_3) = 0x2e;
    param_3[1] = param_3[1] + 1;
  }
  FUN_1e5dcf63e60(param_3,local_40 + 1,local_40 + (longlong)iVar6 + 1);
  if (iVar6 < iVar2) {
    uVar7 = (ulonglong)(uint)(iVar2 - iVar6);
    do {
      if ((ulonglong)param_3[2] < param_3[1] + 1U) {
        (*(code *)param_3[3])(param_3);
      }
      *(undefined1 *)(param_3[1] + *param_3) = 0x30;
      param_3[1] = param_3[1] + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if ((ulonglong)param_3[2] < param_3[1] + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(byte *)(param_3[1] + *param_3) = (bVar11 & 0xe0) + 0x70;
  lVar9 = param_3[1];
  param_3[1] = lVar9 + 1;
  uVar7 = lVar9 + 2;
  if ((int)uVar10 < 0) {
    if ((ulonglong)param_3[2] < uVar7) {
      (*(code *)param_3[3])(param_3);
    }
    *(undefined1 *)(param_3[1] + *param_3) = 0x2d;
    param_3[1] = param_3[1] + 1;
    uVar10 = -uVar10;
  }
  else {
    if ((ulonglong)param_3[2] < uVar7) {
      (*(code *)param_3[3])(param_3);
    }
    *(undefined1 *)(param_3[1] + *param_3) = 0x2b;
    param_3[1] = param_3[1] + 1;
  }
  local_58 = 0;
  iVar2 = 0x1f;
  if ((uVar10 | 1) != 0) {
    for (; (uVar10 | 1) >> iVar2 == 0; iVar2 = iVar2 + -1) {
    }
  }
  FUN_1e5dcf66330(local_50,param_3,uVar10,
                  *(longlong *)(&DAT_1e5dd1917e0 + (longlong)iVar2 * 8) + (ulonglong)uVar10 >> 0x20)
  ;
  return;
}

