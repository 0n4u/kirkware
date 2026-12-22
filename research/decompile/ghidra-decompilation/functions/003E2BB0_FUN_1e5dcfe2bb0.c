/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2bb0
 * RVA: 0x3E2BB0
 * Ghidra symbol: FUN_1e5dcfe2bb0
 * Signature: undefined FUN_1e5dcfe2bb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfe2bb0(longlong param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 local_160;
  ulonglong local_158;
  ulonglong local_150;
  undefined8 local_148 [2];
  char local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_198;
  uVar4 = 0;
  uVar7 = 0;
  if (0x142 < param_2 - 0x2711U) {
LAB_1e5dcfe3a6c:
    return 0x30;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_1e5dcfe3c10)[(int)(param_2 - 0x2711U)]) {
  case 0:
    *(char **)(param_1 + 0x208) = param_3;
    uVar4 = 0;
    break;
  case 1:
    if (*(char *)(param_1 + 0x1366) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
      *(undefined8 *)(param_1 + 0x11c0) = 0;
      *(undefined1 *)(param_1 + 0x1366) = 0;
    }
    uVar3 = FUN_1e5dcfe21f0(param_1 + 0x850,param_3);
    uVar4 = (ulonglong)uVar3;
    *(undefined8 *)(param_1 + 0x11c0) = *(undefined8 *)(param_1 + 0x850);
    break;
  case 2:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x830,param_3);
    break;
  case 3:
    uVar4 = FUN_1e5dcfe5a60(param_3,param_1 + 0x868,param_1 + 0x870);
    break;
  case 4:
    local_158 = 0;
    local_150 = 0;
    if (param_3 == (char *)0x0) {
LAB_1e5dcfe33d9:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      uVar8 = local_158;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      uVar6 = local_150;
      if (uVar8 != 0) {
        local_178 = (char *)CONCAT44(local_178._4_4_,4);
        uVar3 = FUN_1e5dcfe5f00(uVar8,0,param_1 + 0x880,0);
        uVar4 = (ulonglong)uVar3;
        uVar7 = uVar4;
        if (uVar3 != 0) goto LAB_1e5dcfe3440;
      }
      uVar7 = uVar4;
      if (uVar6 != 0) {
        local_178 = (char *)CONCAT44(local_178._4_4_,4);
        uVar3 = FUN_1e5dcfe5f00(uVar6,0,param_1 + 0x888,0);
        uVar7 = (ulonglong)uVar3;
      }
    }
    else {
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
      } while (param_3[uVar7] != '\0');
      uVar8 = uVar4;
      uVar6 = uVar4;
      if (uVar7 < 0x7a1201) {
        local_178 = (char *)0x0;
        uVar3 = FUN_1e5dcff3580(param_3,uVar7,&local_158,&local_150);
        uVar7 = (ulonglong)uVar3;
        if (uVar3 == 0) goto LAB_1e5dcfe33d9;
      }
      else {
        uVar7 = 0x2b;
      }
    }
LAB_1e5dcfe3440:
    uVar4 = uVar7;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar8);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar6);
    break;
  case 5:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x840,param_3);
    break;
  case 6:
    *(char **)(param_1 + 0x210) = param_3;
    uVar4 = 0;
    break;
  case 7:
    *(char **)(param_1 + 0x200) = param_3;
    uVar4 = 0;
    break;
  case 8:
    *(char **)(param_1 + 0x230) = param_3;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x928));
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x928) = 0;
    *(undefined1 *)(param_1 + 0xa37) = 1;
    break;
  case 9:
    if (*(char *)(param_1 + 0x1367) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c8));
      *(undefined8 *)(param_1 + 0x11c8) = 0;
      *(undefined1 *)(param_1 + 0x1367) = 0;
    }
    uVar3 = FUN_1e5dcfe21f0(param_1 + 0x848,param_3);
    uVar4 = (ulonglong)uVar3;
    *(undefined8 *)(param_1 + 0x11c8) = *(undefined8 *)(param_1 + 0x848);
    break;
  case 10:
    uVar3 = FUN_1e5dcfe21f0(param_1 + 0x820,param_3);
    uVar4 = (ulonglong)uVar3;
    *(bool *)(param_1 + 0xa49) = *(longlong *)(param_1 + 0x820) != 0;
    break;
  case 0xb:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x858,param_3);
    break;
  case 0xc:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 2000,param_3);
    break;
  case 0xd:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x700,param_3);
    break;
  case 0xe:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x718,param_3);
    break;
  case 0xf:
    *(char **)(param_1 + 0x218) = param_3;
    uVar4 = 0;
    break;
  case 0x10:
    if (param_3 == (char *)0x0) {
      FUN_1e5dcfe2000(*(undefined8 *)(param_1 + 0x12a0));
      *(undefined8 *)(param_1 + 0x12a0) = 0;
      if ((*(longlong *)(param_1 + 0xf8) == 0) ||
         (*(longlong *)(*(longlong *)(param_1 + 0xf8) + 0xf8) == 0)) {
        FUN_1e5dcfedc10(*(undefined8 *)(param_1 + 0xa78));
        FUN_1e5dcfedb20(*(undefined8 *)(param_1 + 0xa78));
      }
      *(undefined8 *)(param_1 + 0xa78) = 0;
      return 0;
    }
    uVar4 = 0xffffffffffffffff;
    do {
      uVar4 = uVar4 + 1;
    } while (param_3[uVar4] != '\0');
    if (uVar4 < 0x7a1201) {
      lVar5 = FUN_1e5dcfe1f60(*(undefined8 *)(param_1 + 0x12a0),param_3);
      if (lVar5 == 0) {
        FUN_1e5dcfe2000(*(undefined8 *)(param_1 + 0x12a0));
        *(undefined8 *)(param_1 + 0x12a0) = 0;
        return 0x1b;
      }
      *(longlong *)(param_1 + 0x12a0) = lVar5;
      return 0;
    }
    goto LAB_1e5dcfe30b5;
  case 0x11:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7e0,param_3);
    break;
  case 0x12:
    *(char **)(param_1 + 0x2f0) = param_3;
    uVar4 = 0;
    break;
  case 0x13:
    local_150 = 0;
    local_158 = 0;
    local_148[0] = 0;
    if ((param_3 == (char *)0x0) ||
       (uVar4 = FUN_1e5dcff1450(param_3,&local_150,&local_158,local_148), (int)uVar4 == 0)) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x7f0));
      *(ulonglong *)(param_1 + 0x7f0) = local_150;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x7f8));
      *(ulonglong *)(param_1 + 0x7f8) = local_158;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x800));
      *(undefined8 *)(param_1 + 0x800) = local_148[0];
      uVar4 = 0;
    }
    break;
  case 0x14:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x730,param_3);
    break;
  case 0x15:
    goto switchD_1e5dcfe2c0a_caseD_15;
  case 0x16:
    uVar3 = FUN_1e5dcfe21f0(param_1 + 0x7d8,param_3);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      lVar5 = FUN_1e5dcfee120(param_1,0,*(undefined8 *)(param_1 + 0xa78),
                              *(undefined1 *)(param_1 + 0xa41));
      *(longlong *)(param_1 + 0xa78) = lVar5;
      if (lVar5 == 0) {
        return 0x1b;
      }
      return 0;
    }
    goto switchD_1e5dcfe2c0a_caseD_15;
  case 0x17:
    cVar1 = FUN_1e5dcfed1b0(param_1,0x200);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x740,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x18:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x708,param_3);
    break;
  case 0x19:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x710,param_3);
    break;
  case 0x1a:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x720,param_3);
    break;
  case 0x1b:
    uVar4 = uVar7;
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      uVar3 = FUN_1e5dcfe21f0(param_1 + 0x860,param_3);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 == 0) {
        uVar4 = FUN_1e5dcfed170(param_1,param_3);
        return uVar4;
      }
    }
    goto switchD_1e5dcfe2c0a_caseD_15;
  case 0x1c:
    *(char **)(param_1 + 0x1f8) = param_3;
    uVar4 = 0;
    break;
  case 0x1d:
    cVar1 = FUN_1e5dcfed1b0(param_1,1);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x728,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x1e:
    if ((param_3 == (char *)0x0) || (*param_3 != '\0')) {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x808,param_3);
      return uVar4;
    }
    FUN_1e5dcff70e0(local_138,0x100);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x808));
    *(undefined8 *)(param_1 + 0x808) = 0;
    uVar4 = 0xffffffffffffffff;
    do {
      uVar7 = uVar4 + 1;
      lVar5 = uVar4 + 1;
      uVar4 = uVar7;
    } while (local_138[lVar5] != '\0');
    if (8000000 < uVar7) {
      return 0x2b;
    }
    lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(local_138);
    *(longlong *)(param_1 + 0x808) = lVar5;
    uVar4 = 0;
    if (lVar5 == 0) {
      uVar4 = 0x1b;
    }
    goto switchD_1e5dcfe2c0a_caseD_15;
  case 0x1f:
    *(char **)(param_1 + 0x6c0) = param_3;
    uVar4 = 0;
    break;
  case 0x20:
    cVar1 = FUN_1e5dcfed1b0(param_1,8);
    if (cVar1 != '\0') {
      *(char **)(param_1 + 0x5a0) = param_3;
      return 0;
    }
    goto LAB_1e5dcfe3763;
  case 0x21:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x828,param_3);
    break;
  case 0x22:
    *(char **)(param_1 + 0x2f8) = param_3;
    uVar4 = 0;
    break;
  case 0x23:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x810,param_3);
    break;
  case 0x24:
    uVar4 = uVar7;
    if (param_3 == (char *)0x0) goto switchD_1e5dcfe2c0a_caseD_15;
    iVar2 = FUN_1e5dcfe83b0(param_3,&DAT_1e5dd2767dc);
    if (iVar2 != 0) {
      FUN_1e5dcff7940(param_1,2,2);
      FUN_1e5dcfedc10(*(undefined8 *)(param_1 + 0xa78));
      FUN_1e5dcff7980(param_1,2);
      return 0;
    }
    iVar2 = FUN_1e5dcfe83b0(param_3,&DAT_1e5dd1ae56c);
    if (iVar2 != 0) {
      FUN_1e5dcff7940(param_1,2,2);
      FUN_1e5dcfedcf0(*(undefined8 *)(param_1 + 0xa78));
      FUN_1e5dcff7980(param_1,2);
      return 0;
    }
    iVar2 = FUN_1e5dcfe83b0(param_3,"FLUSH");
    if (iVar2 != 0) {
      FUN_1e5dcfee680(param_1,0);
      return 0;
    }
    iVar2 = FUN_1e5dcfe83b0(param_3,"RELOAD");
    if (iVar2 != 0) {
      FUN_1e5dcfee420(param_1);
      return 0;
    }
    if (*(longlong *)(param_1 + 0xa78) == 0) {
      lVar5 = FUN_1e5dcfee120(param_1,0,0,1);
      *(longlong *)(param_1 + 0xa78) = lVar5;
      if (lVar5 == 0) {
        return 0x1b;
      }
    }
    uVar4 = 0xffffffffffffffff;
    do {
      uVar4 = uVar4 + 1;
    } while (param_3[uVar4] != '\0');
    if (uVar4 < 0x7a1201) {
      FUN_1e5dcff7940(param_1,2,2);
      iVar2 = FUN_1e5dcfe8420(param_3,"Set-Cookie:",0xb);
      if (iVar2 != 0) {
        param_3 = param_3 + 0xb;
      }
      local_160 = 1;
      local_168 = 0;
      local_170 = 0;
      local_178 = param_3;
      FUN_1e5dcfed900(param_1,*(undefined8 *)(param_1 + 0xa78),iVar2 != 0,0);
      FUN_1e5dcff7980(param_1,2);
      return 0;
    }
LAB_1e5dcfe30b5:
    uVar4 = 0x2b;
    break;
  case 0x25:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x818,param_3);
    break;
  case 0x26:
    *(char **)(param_1 + 0x290) = param_3;
    uVar4 = 0;
    break;
  case 0x27:
    *(char **)(param_1 + 0x2a0) = param_3;
    uVar4 = 0;
    break;
  case 0x28:
    if ((param_3 == (char *)0x0) || (*(longlong *)(param_1 + 0x240) == -1)) {
      uVar3 = FUN_1e5dcfe21f0(param_1 + 0x928,param_3);
      uVar4 = (ulonglong)uVar3;
    }
    else {
      if (*(longlong *)(param_1 + 0x240) < 0) goto LAB_1e5dcfe30b5;
      lVar5 = FUN_1e5dcfe9670(param_3);
      if (lVar5 == 0) {
        return 0x1b;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(longlong *)(param_1 + 0x928));
      *(longlong *)(param_1 + 0x928) = lVar5;
    }
    *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x928);
    *(undefined1 *)(param_1 + 0xa37) = 1;
    break;
  case 0x29:
    *(char **)(param_1 + 0x2c8) = param_3;
    uVar4 = 0;
    break;
  case 0x2a:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x750,param_3);
    break;
  case 0x2b:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x758,param_3);
    break;
  case 0x2c:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x868,param_3);
    break;
  case 0x2d:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x870,param_3);
    break;
  case 0x2e:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x880,param_3);
    break;
  case 0x2f:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x888,param_3);
    break;
  case 0x30:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x890,param_3);
    break;
  case 0x31:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7c8,param_3);
    break;
  case 0x32:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8b0,param_3);
    break;
  case 0x33:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x898,param_3);
    break;
  case 0x34:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8a0,param_3);
    break;
  case 0x35:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8a8,param_3);
    break;
  case 0x36:
    *(char **)(param_1 + 0x980) = param_3;
    uVar4 = 0;
    break;
  case 0x37:
    *(char **)(param_1 + 0x9b0) = param_3;
    uVar4 = 0;
    break;
  case 0x38:
    *(char **)(param_1 + 0x9a8) = param_3;
    uVar4 = 0;
    break;
  case 0x39:
    *(char **)(param_1 + 0x2b0) = param_3;
    uVar4 = 0;
    break;
  case 0x3a:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8b8,param_3);
    break;
  case 0x3b:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8c0,param_3);
    break;
  case 0x3c:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x878,param_3);
    break;
  case 0x3d:
    cVar1 = FUN_1e5dcfed1b0(param_1,4);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x738,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x3e:
    *(undefined1 *)(param_1 + 0xa6c) = 0;
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8c8,param_3);
    break;
  case 0x3f:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x760,param_3);
    break;
  case 0x40:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7e8,param_3);
    break;
  case 0x41:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x798,param_3);
    break;
  case 0x42:
    cVar1 = FUN_1e5dcfed1b0(param_1,1);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x790,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x43:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x768,param_3);
    break;
  case 0x44:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x770,param_3);
    break;
  case 0x45:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x778,param_3);
    break;
  case 0x46:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x788,param_3);
    break;
  case 0x47:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x780,param_3);
    break;
  case 0x48:
    cVar1 = FUN_1e5dcfed1b0(param_1,0x200);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7a8,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x49:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7b8,param_3);
    break;
  case 0x4a:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x838,param_3);
    break;
  case 0x4b:
    cVar1 = FUN_1e5dcfed1b0(param_1,4);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7a0,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x4c:
    *(undefined1 *)(param_1 + 0xa6c) = 1;
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8c8,param_3);
    break;
  case 0x4d:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8d0,param_3);
    break;
  case 0x4e:
    *(char **)(param_1 + 0x9e8) = param_3;
    uVar4 = 0;
    break;
  case 0x4f:
    cVar1 = FUN_1e5dcfed1b0(param_1,0x20);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x748,param_3);
      return uVar4;
    }
    goto LAB_1e5dcfe3763;
  case 0x50:
    cVar1 = FUN_1e5dcfed1b0(param_1,0x20);
    if (cVar1 != '\0') {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7b0,param_3);
      return uVar4;
    }
LAB_1e5dcfe3763:
    uVar4 = 4;
    break;
  case 0x51:
    uVar3 = FUN_1e5dcfe21f0(param_1 + 0x8d8,param_3);
    uVar4 = (ulonglong)uVar3;
    *(bool *)(param_1 + 0xa6e) = *(longlong *)(param_1 + 0x8d8) != 0;
    break;
  case 0x52:
    if (*(char *)(param_1 + 0x1366) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
      *(undefined1 *)(param_1 + 0x1366) = 0;
    }
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x850));
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x850) = 0;
    *(char **)(param_1 + 0xa08) = param_3;
    break;
  case 0x53:
    *(char **)(param_1 + 0xa10) = param_3;
    uVar4 = 0;
    break;
  case 0x54:
    if (*(longlong *)(param_1 + 0xa88) == 0) {
      lVar5 = FUN_1e5dcff7aa0();
      *(longlong *)(param_1 + 0xa88) = lVar5;
      if (lVar5 == 0) {
        return 0x1b;
      }
    }
    uVar7 = FUN_1e5dcfe21f0(param_1 + 0x8e0,param_3);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar4 = uVar7 & 0xffffffff;
    if (param_3 != (char *)0x0) {
      thunk_FUN_1e5dcff88c0(*(undefined8 *)(param_1 + 0xa88),param_3);
      return uVar7 & 0xffffffff;
    }
    goto switchD_1e5dcfe2c0a_caseD_15;
  case 0x55:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8f0,param_3);
    break;
  case 0x56:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x7c0,param_3);
    break;
  case 0x57:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8f8,param_3);
    break;
  case 0x58:
    if (*(longlong *)(param_1 + 0xa80) == 0) {
      lVar5 = FUN_1e5dcff8e60();
      *(longlong *)(param_1 + 0xa80) = lVar5;
      if (lVar5 == 0) {
        return 0x1b;
      }
    }
    if (param_3 != (char *)0x0) {
      uVar4 = FUN_1e5dcfe21f0(param_1 + 0x8e8,param_3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar5 = FUN_1e5dcfe1f60(*(undefined8 *)(param_1 + 0xc80),param_3);
      if (lVar5 != 0) {
        *(longlong *)(param_1 + 0xc80) = lVar5;
        return uVar4 & 0xffffffff;
      }
      FUN_1e5dcfe2000(*(undefined8 *)(param_1 + 0xc80));
      *(undefined8 *)(param_1 + 0xc80) = 0;
      return 0x1b;
    }
    FUN_1e5dcfe2000(*(undefined8 *)(param_1 + 0xc80));
    *(undefined8 *)(param_1 + 0xc80) = 0;
    if ((*(longlong *)(param_1 + 0xf8) == 0) ||
       (uVar4 = uVar7, *(longlong *)(*(longlong *)(param_1 + 0xf8) + 0x100) == 0)) {
      FUN_1e5dcff8dd0(param_1 + 0xa80);
      return 0;
    }
    goto switchD_1e5dcfe2c0a_caseD_15;
  case 0x59:
    *(char **)(param_1 + 0x2d8) = param_3;
    uVar4 = 0;
    break;
  case 0x5a:
    *(char **)(param_1 + 0x2e8) = param_3;
    uVar4 = 0;
    break;
  case 0x5b:
    uVar7 = FUN_1e5dcfe21f0(param_1 + 0x900,param_3);
    uVar4 = uVar7 & 0xffffffff;
    if (*(longlong *)(param_1 + 0x900) != 0) {
      *(undefined4 *)(param_1 + 0x220) = 0x80;
      return uVar7;
    }
switchD_1e5dcfe2c0a_caseD_15:
    break;
  case 0x5c:
    *(char **)(param_1 + 0x2c0) = param_3;
    uVar4 = 0;
    break;
  case 0x5d:
    if (param_3 == (char *)0x0) {
      *(undefined4 *)(param_1 + 0x974) = 0xffffffff;
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_1e5dcfe2ac0(param_3,param_1 + 0x974);
    }
    break;
  case 0x5e:
    if (param_3 == (char *)0x0) {
      *(undefined4 *)(param_1 + 0x978) = 0xf;
    }
    else {
      uVar4 = FUN_1e5dcfe2ac0(param_3,param_1 + 0x978);
    }
    break;
  case 0x5f:
    uVar4 = FUN_1e5dcfe21f0(param_1 + 0x908,param_3);
    *(undefined1 *)(param_1 + 0xa6b) = 1;
    break;
  case 0x60:
    goto LAB_1e5dcfe3a6c;
  }
  return uVar4;
}

