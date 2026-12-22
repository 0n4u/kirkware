/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6d2b0
 * RVA: 0x36D2B0
 * Ghidra symbol: FUN_1e5dcf6d2b0
 * Signature: undefined FUN_1e5dcf6d2b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dcf6d2b0(undefined8 *param_1,longlong *param_2,ulonglong param_3,uint param_4,uint *param_5,
               undefined8 param_6)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_2b8 [32];
  byte local_298;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined1 *local_278;
  undefined8 local_270;
  undefined1 *local_268;
  undefined8 local_260;
  ulonglong local_258;
  code *local_250;
  undefined1 local_248 [512];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2b8;
  uVar10 = 0;
  local_260 = 0;
  local_250 = FUN_1e5dcf73010;
  local_268 = local_248;
  local_258 = 500;
  switch((char)param_5[2]) {
  default:
    local_288 = 0;
    lVar5 = 0x3f;
    if ((param_3 | 1) != 0) {
      for (; (param_3 | 1) >> lVar5 == 0; lVar5 = lVar5 + -1) {
      }
    }
    uVar8 = (uint)(byte)(&DAT_1e5dd1916f0)[(int)lVar5] -
            (uint)(param_3 <
                  *(ulonglong *)
                   (&DAT_1e5dd191730 + (ulonglong)(byte)(&DAT_1e5dd1916f0)[(int)lVar5] * 8));
    uVar9 = (ulonglong)uVar8;
    FUN_1e5dcf66400(&local_278,&local_268,param_3,uVar8);
    break;
  case '\x04':
    uVar2 = param_3;
    uVar9 = uVar10;
    if ((*(byte *)((longlong)param_5 + 10) & 1) != 0) {
      iVar1 = ((int)*(char *)((longlong)param_5 + 9) >> 0x1f & 0xffffffe0U) + 0x78;
      if (param_4 == 0) {
        param_4 = iVar1 * 0x100 | 0x30;
      }
      else {
        param_4 = iVar1 * 0x10000 | param_4 | 0x3000;
      }
      param_4 = param_4 + 0x2000000;
    }
    do {
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar2 = uVar2 >> 4;
    } while (uVar2 != 0);
    local_298 = *(byte *)((longlong)param_5 + 9) >> 7;
    FUN_1e5dcf67010(&local_288,&local_268,param_3,uVar8);
    break;
  case '\x05':
    uVar2 = param_3;
    uVar9 = uVar10;
    do {
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar2 = uVar2 >> 3;
    } while (uVar2 != 0);
    if ((((*(byte *)((longlong)param_5 + 10) & 1) != 0) && ((int)param_5[1] <= (int)uVar8)) &&
       (param_3 != 0)) {
      uVar6 = 0x3000;
      if (param_4 == 0) {
        uVar6 = 0x30;
      }
      param_4 = (param_4 | uVar6) + 0x1000000;
    }
    local_298 = 0;
    FUN_1e5dcf66f10(&local_288,&local_268,param_3,uVar8);
    break;
  case '\x06':
    uVar2 = param_3;
    uVar9 = uVar10;
    if ((*(byte *)((longlong)param_5 + 10) & 1) != 0) {
      iVar1 = ((int)*(char *)((longlong)param_5 + 9) >> 0x1f & 0xffffffe0U) + 0x62;
      if (param_4 == 0) {
        param_4 = iVar1 * 0x100 | 0x30;
      }
      else {
        param_4 = iVar1 * 0x10000 | param_4 | 0x3000;
      }
      param_4 = param_4 + 0x2000000;
    }
    do {
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
    local_298 = 0;
    FUN_1e5dcf66e10(&local_288,&local_268,param_3,uVar8);
    break;
  case '\a':
    FUN_1e5dcf6b6b0(param_1,param_2,param_3,param_5);
    if (local_268 == local_248) {
      return param_1;
    }
    puVar7 = local_268;
    uVar10 = local_258;
    if (0xfff < local_258) {
      puVar7 = *(undefined1 **)(local_268 + -8);
      lVar5 = (longlong)local_268 - (longlong)puVar7;
      goto joined_r0x01e5dcf6d4a5;
    }
    goto LAB_1e5dcf6d4ab;
  }
  iVar1 = FUN_1e5dcf715c0(param_6,uVar9);
  uVar8 = param_4 >> 0x18;
  if (param_4 == 0) {
    uVar8 = 0;
  }
  uVar9 = (ulonglong)(uVar8 + iVar1 + (int)uVar9);
  uVar2 = *param_5 - uVar9;
  if (*param_5 <= uVar9) {
    uVar2 = uVar10;
  }
  uVar10 = uVar2 >> ((&DAT_1e5dd19259c)[*(byte *)((longlong)param_5 + 9) & 0xf] & 0x3f);
  if ((ulonglong)param_2[2] < uVar2 * *(byte *)((longlong)param_5 + 0xf) + uVar9 + param_2[1]) {
    (*(code *)param_2[3])(param_2);
  }
  if (uVar10 != 0) {
    puVar3 = (undefined8 *)FUN_1e5dcf65ac0(&local_288,param_2,uVar10,(longlong)param_5 + 0xb);
    param_2 = (longlong *)*puVar3;
  }
  local_278 = local_268;
  local_270 = local_260;
  for (param_4 = param_4 & 0xffffff; local_268 = local_278, local_260 = local_270, param_4 != 0;
      param_4 = param_4 >> 8) {
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    *(char *)(param_2[1] + *param_2) = (char)param_4;
    param_2[1] = param_2[1] + 1;
    local_278 = local_268;
    local_270 = local_260;
  }
  FUN_1e5dcf63f10(param_6,&local_288,param_2,&local_278);
  uVar4 = CONCAT44(uStack_284,local_288);
  if (uVar2 - uVar10 != 0) {
    puVar3 = (undefined8 *)FUN_1e5dcf65ac0(&local_288,uVar4,uVar2 - uVar10,(longlong)param_5 + 0xb);
    uVar4 = *puVar3;
  }
  *param_1 = uVar4;
  if (local_268 != local_248) {
    puVar7 = local_268;
    uVar10 = local_258;
    if (0xfff < local_258) {
      puVar7 = *(undefined1 **)(local_268 + -8);
      lVar5 = (longlong)local_268 - (longlong)puVar7;
joined_r0x01e5dcf6d4a5:
      uVar10 = local_258 + 0x27;
      if (0x1f < lVar5 - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
LAB_1e5dcf6d4ab:
    thunk_FUN_1e5dcd2e250(puVar7,uVar10);
  }
  return param_1;
}

