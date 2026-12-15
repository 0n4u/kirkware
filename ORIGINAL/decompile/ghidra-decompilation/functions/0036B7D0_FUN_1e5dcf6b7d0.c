/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b7d0
 * RVA: 0x36B7D0
 * Ghidra symbol: FUN_1e5dcf6b7d0
 * Signature: undefined FUN_1e5dcf6b7d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf6b7d0(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong *puVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar9 = *(uint *)(param_3 + 2);
  uVar8 = *(undefined1 *)(param_3 + 2);
  switch(uVar9) {
  case 9:
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    lVar5 = *param_2;
    uVar8 = 0x74;
    lVar3 = param_2[1];
    goto LAB_1e5dcf6b892;
  case 10:
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    uVar8 = 0x6e;
    break;
  default:
    if (uVar9 < 0x100) {
      FUN_1e5dcf6b700(param_1,param_2,0x78,uVar9);
      return param_1;
    }
    if (uVar9 < 0x10000) {
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(undefined1 *)(param_2[1] + *param_2) = 0x5c;
      param_2[1] = param_2[1] + 1;
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(undefined1 *)(param_2[1] + *param_2) = 0x75;
      param_2[1] = param_2[1] + 1;
      pcVar6 = (char *)((longlong)&local_28 + 4);
      local_28 = CONCAT44(local_28._4_4_,0x30303030);
      do {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = "0123456789abcdef"[uVar9 & 0xf];
        uVar2 = uVar9 >> 4;
        uVar9 = uVar9 >> 4;
      } while (uVar2 != 0);
      FUN_1e5dcf63e60(param_2,&local_28,(longlong)&local_28 + 4);
    }
    else if (uVar9 < 0x110000) {
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(undefined1 *)(*param_2 + param_2[1]) = 0x5c;
      param_2[1] = param_2[1] + 1;
      if ((ulonglong)param_2[2] < param_2[1] + 1U) {
        (*(code *)param_2[3])(param_2);
      }
      *(undefined1 *)(*param_2 + param_2[1]) = 0x55;
      param_2[1] = param_2[1] + 1;
      puVar7 = &local_20;
      local_28 = 0x3030303030303030;
      do {
        puVar7 = (ulonglong *)((longlong)puVar7 + -1);
        *(char *)puVar7 = "0123456789abcdef"[uVar9 & 0xf];
        uVar2 = uVar9 >> 4;
        uVar9 = uVar9 >> 4;
      } while (uVar2 != 0);
      FUN_1e5dcf63e60(param_2,&local_28,&local_20);
    }
    else {
      puVar1 = (undefined1 *)param_3[1];
      for (puVar10 = (undefined1 *)*param_3; puVar10 != puVar1; puVar10 = puVar10 + 1) {
        puVar4 = (undefined8 *)FUN_1e5dcf6b700(&local_28,param_2,0x78,*puVar10);
        param_2 = (longlong *)*puVar4;
      }
    }
    goto LAB_1e5dcf6ba42;
  case 0xd:
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
    uVar8 = 0x72;
    break;
  case 0x22:
  case 0x27:
  case 0x5c:
    if ((ulonglong)param_2[2] < param_2[1] + 1U) {
      (*(code *)param_2[3])(param_2);
    }
  }
  lVar3 = *param_2;
  lVar5 = param_2[1];
LAB_1e5dcf6b892:
  *(undefined1 *)(lVar5 + lVar3) = 0x5c;
  param_2[1] = param_2[1] + 1;
  if ((ulonglong)param_2[2] < param_2[1] + 1U) {
    (*(code *)param_2[3])(param_2);
  }
  *(undefined1 *)(param_2[1] + *param_2) = uVar8;
  param_2[1] = param_2[1] + 1;
LAB_1e5dcf6ba42:
  *param_1 = param_2;
  return param_1;
}

