/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02f1a0
 * RVA: 0x42F1A0
 * Ghidra symbol: FUN_1e5dd02f1a0
 * Signature: undefined FUN_1e5dd02f1a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 *
FUN_1e5dd02f1a0(longlong *param_1,undefined4 param_2,longlong *param_3,ulonglong param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  byte bVar14;
  byte bVar15;
  undefined1 *puVar16;
  undefined1 auStack_148 [32];
  undefined1 *local_128;
  undefined *local_120;
  undefined1 *local_118;
  undefined *local_110;
  undefined1 *local_108;
  undefined1 *local_100;
  char *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  byte local_c8;
  char local_c7;
  undefined1 *local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined1 local_98 [32];
  char local_78 [8];
  undefined1 local_70 [48];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  bVar15 = 0;
  local_c0 = (undefined1 *)CONCAT44(local_c0._4_4_,param_2);
  uVar4 = (ulonglong)local_b8 >> 0x20;
  local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
  bVar14 = (byte)(param_4 >> 6) & 1;
  local_c8 = 0;
  local_b0 = (undefined1 *)(CONCAT44(local_b0._4_4_,(int)(param_4 >> 7)) & 0xffffffff01ffff01);
  uVar10 = param_4 & 0xffffffff;
  puVar9 = (undefined1 *)0x9;
  if (param_1 == (longlong *)0x0) {
    return (undefined1 *)0x1;
  }
  if (param_3 == (longlong *)0x0) {
    return (undefined1 *)0x2;
  }
  puVar11 = (undefined1 *)0x0;
  puVar16 = (undefined1 *)0x0;
  *param_3 = 0;
  switch(param_2) {
  case 0:
    local_c0 = (undefined1 *)param_1[3];
    pcVar7 = (char *)param_1[6];
    if ((param_1[9] == 0) &&
       ((*(char *)((longlong)param_1 + 0x53) == '\0' || ((param_4 & 0x4000) == 0)))) {
      cVar5 = '\0';
    }
    else {
      cVar5 = '\x01';
    }
    if ((((char *)param_1[8] == (char *)0x0) || (*(char *)param_1[8] == '\0')) &&
       ((*(char *)((longlong)param_1 + 0x52) == '\0' || ((param_4 & 0x4000) == 0)))) {
      local_c7 = '\0';
    }
    else {
      local_c7 = '\x01';
    }
    local_c8 = cVar5;
    if ((*param_1 == 0) || (iVar6 = FUN_1e5dcfe83b0(&DAT_1e5dd25fcb8), iVar6 == 0)) {
      if (param_1[4] == 0) {
        return (undefined1 *)0xe;
      }
      local_b8 = (char *)*param_1;
      if (local_b8 == (char *)0x0) {
        if ((param_4 & 4) == 0) {
          return (undefined1 *)0xa;
        }
        local_b8 = "https";
      }
      lVar8 = FUN_1e5dcff3000(local_b8);
      if (pcVar7 == (char *)0x0) {
        if ((param_4 & 1) == 0) {
          if (lVar8 != 0) goto LAB_1e5dd02f6c2;
        }
        else if (lVar8 != 0) {
          FUN_1e5dcfe9aa0(local_78,7,&DAT_1e5dd2700a4,*(undefined4 *)(lVar8 + 0x90));
          pcVar7 = local_78;
LAB_1e5dd02f6c2:
          if ((*(uint *)(lVar8 + 0x9c) & 0x400) == 0) {
            local_c0 = puVar11;
          }
        }
      }
      else if (lVar8 != 0) {
        if ((*(uint *)(lVar8 + 0x90) == (uint)*(ushort *)(param_1 + 10)) && ((param_4 & 2) != 0)) {
          pcVar7 = (char *)0x0;
        }
        goto LAB_1e5dd02f6c2;
      }
      pcVar1 = (char *)param_1[4];
      if (*pcVar1 == '[') {
        puVar16 = puVar11;
        if (param_1[5] != 0) {
          lVar8 = -1;
          do {
            lVar3 = lVar8 + 1;
            lVar8 = lVar8 + 1;
          } while (pcVar1[lVar3] != '\0');
          FUN_1e5dcfe85a0(local_98,8000000);
          local_128 = (undefined1 *)param_1[5];
          iVar6 = FUN_1e5dcfe8520(local_98,"%.*s%%25%s]",(int)lVar8 + -1,param_1[4]);
          if (iVar6 != 0) goto LAB_1e5dd02f78e;
          puVar16 = (undefined1 *)FUN_1e5dcc0eab0(local_98);
        }
LAB_1e5dd02f756:
        if ((((uint)param_4 >> 0xf & 1) == 0) || (*(char *)((longlong)param_1 + 0x54) == '\0')) {
          FUN_1e5dcfe9aa0(local_70,0x2d,"%s://",local_b8);
        }
        else {
          local_70[0] = 0;
        }
        puVar9 = local_c0;
        puVar11 = &DAT_1e5dd243c45;
        local_d0 = &DAT_1e5dd243c45;
        if ((undefined1 *)param_1[9] != (undefined1 *)0x0) {
          local_d0 = (undefined1 *)param_1[9];
        }
        local_e0 = &DAT_1e5dd243c45;
        if ((undefined1 *)param_1[8] != (undefined1 *)0x0) {
          local_e0 = (undefined1 *)param_1[8];
        }
        local_f0 = &DAT_1e5dd267d64;
        if ((undefined1 *)param_1[7] != (undefined1 *)0x0) {
          local_f0 = (undefined1 *)param_1[7];
        }
        local_b0 = puVar16;
        if (puVar16 == (undefined1 *)0x0) {
          local_b0 = (undefined1 *)param_1[4];
        }
        puVar2 = (undefined1 *)param_1[1];
        if (((puVar2 == (undefined1 *)0x0) && (param_1[2] == 0)) && (local_c0 == (undefined1 *)0x0))
        {
          puVar12 = (undefined1 *)param_1[2];
          local_110 = &DAT_1e5dd243c45;
LAB_1e5dd02f898:
          local_c0 = &DAT_1e5dd243c45;
        }
        else {
          puVar12 = (undefined1 *)param_1[2];
          local_110 = &DAT_1e5dd1b8f84;
          local_c0 = puVar12;
          if (puVar12 == (undefined1 *)0x0) goto LAB_1e5dd02f898;
        }
        local_d8 = &DAT_1e5dd243c45;
        local_e8 = &DAT_1e5dd243c45;
        puVar13 = &DAT_1e5dd243c45;
        if (puVar2 != (undefined1 *)0x0) {
          puVar13 = puVar2;
        }
        local_100 = &DAT_1e5dd243c45;
        if (local_c8 != '\0') {
          local_d8 = &DAT_1e5dd27321c;
        }
        if (local_c7 != '\0') {
          local_e8 = &DAT_1e5dd270064;
        }
        local_f8 = "";
        if (pcVar7 != (char *)0x0) {
          local_100 = &DAT_1e5dd263b60;
          local_f8 = pcVar7;
        }
        local_120 = &DAT_1e5dd243c45;
        local_118 = &DAT_1e5dd243c45;
        if (puVar9 != (undefined1 *)0x0) {
          local_120 = &DAT_1e5dd191044;
          local_118 = puVar9;
        }
        if (puVar12 != (undefined1 *)0x0) {
          puVar11 = &DAT_1e5dd263b60;
        }
        local_108 = local_b0;
        local_128 = local_c0;
        local_a8 = local_d0;
        local_a0 = local_e0;
        lVar8 = FUN_1e5dcfe99d0("%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",local_70,puVar13,puVar11);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar16);
        goto LAB_1e5dd02f993;
      }
      if ((char)local_b0 != '\0') {
        puVar16 = (undefined1 *)FUN_1e5dcfe6040(0,pcVar1,0);
        if (puVar16 != (undefined1 *)0x0) goto LAB_1e5dd02f756;
        goto LAB_1e5dd02f78e;
      }
      if ((uVar10 >> 0xc & 1) == 0) {
        if ((((uVar10 >> 0xd & 1) == 0) || (cVar5 = FUN_1e5dd0348a0(), cVar5 == '\0')) ||
           (iVar6 = strncmp("xn--",(char *)param_1[4],4), iVar6 != 0)) goto LAB_1e5dd02f756;
      }
      else {
        cVar5 = FUN_1e5dd0348a0();
        if (cVar5 != '\0') goto LAB_1e5dd02f756;
      }
      goto LAB_1e5dd02f7d0;
    }
    puVar16 = &DAT_1e5dd243c45;
    puVar9 = &DAT_1e5dd243c45;
    if ((undefined1 *)param_1[9] != (undefined1 *)0x0) {
      puVar9 = (undefined1 *)param_1[9];
    }
    if (cVar5 != '\0') {
      puVar16 = &DAT_1e5dd27321c;
    }
    lVar8 = FUN_1e5dcfe99d0("file://%s%s%s",param_1[7],puVar16,puVar9);
LAB_1e5dd02f993:
    if (lVar8 == 0) goto LAB_1e5dd02f78e;
    *param_3 = lVar8;
    goto LAB_1e5dd02f99f;
  case 1:
    pcVar7 = (char *)*param_1;
    bVar14 = 0;
    puVar9 = (undefined1 *)0xa;
    if ((((uint)param_4 >> 0xf & 1) != 0) && (*(char *)((longlong)param_1 + 0x54) != '\0')) {
      return (undefined1 *)0xa;
    }
    break;
  case 2:
    pcVar7 = (char *)param_1[1];
    puVar9 = (undefined1 *)0xb;
    break;
  case 3:
    pcVar7 = (char *)param_1[2];
    puVar9 = (undefined1 *)0xc;
    break;
  case 4:
    pcVar7 = (char *)param_1[3];
    puVar9 = (undefined1 *)0xd;
    break;
  case 5:
    pcVar7 = (char *)param_1[4];
    local_b8 = (char *)(CONCAT44((int)uVar4,(int)(uVar10 >> 0xc)) & 0xffffffff000fff01);
    bVar15 = (byte)(uVar10 >> 0xd) & 1;
    puVar9 = (undefined1 *)0xe;
    break;
  case 6:
    pcVar7 = (char *)param_1[6];
    bVar14 = 0;
    if (pcVar7 == (char *)0x0) {
      if ((param_4 & 1) == 0) {
        return (undefined1 *)0xf;
      }
      if (*param_1 == 0) {
        return (undefined1 *)0xf;
      }
      lVar8 = FUN_1e5dcff3000();
      if (lVar8 == 0) {
        return (undefined1 *)0xf;
      }
      FUN_1e5dcfe9aa0(local_78,7,&DAT_1e5dd2700a4,*(undefined4 *)(lVar8 + 0x90));
      pcVar7 = local_78;
    }
    else if ((((*param_1 != 0) && (lVar8 = FUN_1e5dcff3000(), lVar8 != 0)) &&
             (*(uint *)(lVar8 + 0x90) == (uint)*(ushort *)(param_1 + 10))) && ((param_4 & 2) != 0))
    {
      return (undefined1 *)0xf;
    }
    goto LAB_1e5dd02f3ef;
  case 7:
    pcVar7 = (char *)param_1[7];
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "/";
    }
    goto LAB_1e5dd02f3ef;
  case 8:
    pcVar7 = (char *)param_1[8];
    if (pcVar7 == (char *)0x0) {
      return (undefined1 *)0x10;
    }
    local_c8 = bVar14;
    if ((*pcVar7 == '\0') && ((param_4 & 0x4000) == 0)) {
      return (undefined1 *)0x10;
    }
    goto LAB_1e5dd02f3ef;
  case 9:
    pcVar7 = (char *)param_1[9];
    if (pcVar7 == (char *)0x0) {
      if (*(char *)((longlong)param_1 + 0x53) == '\0') {
        return (undefined1 *)0x11;
      }
      if ((param_4 & 0x4000) == 0) {
        return (undefined1 *)0x11;
      }
      pcVar7 = "";
    }
    goto LAB_1e5dd02f3ef;
  case 10:
    pcVar7 = (char *)param_1[5];
    puVar9 = (undefined1 *)0x12;
    break;
  default:
    goto switchD_1e5dd02f253_default;
  }
  if (pcVar7 != (char *)0x0) {
LAB_1e5dd02f3ef:
    puVar9 = (undefined1 *)0xffffffffffffffff;
    do {
      puVar9 = puVar9 + 1;
    } while (pcVar7[(longlong)puVar9] != '\0');
    pcVar7 = (char *)FUN_1e5dcfe9670(pcVar7,puVar9);
    *param_3 = (longlong)pcVar7;
    if (pcVar7 == (char *)0x0) {
LAB_1e5dd02f78e:
      puVar9 = (undefined1 *)0x7;
    }
    else {
      puVar16 = puVar9;
      if (local_c8 != 0) {
        for (; puVar16 != (undefined1 *)0x0; puVar16 = puVar16 + -1) {
          if (*pcVar7 == '+') {
            *pcVar7 = ' ';
          }
          pcVar7 = pcVar7 + 1;
        }
      }
      if (bVar14 != 0) {
        local_128 = (undefined1 *)CONCAT44(local_128._4_4_,3);
        iVar6 = FUN_1e5dcfe5f00(*param_3,0,&local_a0,&local_a8);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_3);
        if (iVar6 != 0) {
          *param_3 = 0;
          return (undefined1 *)0x6;
        }
        *param_3 = (longlong)local_a0;
        puVar9 = local_a8;
      }
      if ((char)local_b0 == '\0') {
        if ((char)local_b8 == '\0') {
          if ((bVar15 == 0) || (cVar5 = FUN_1e5dd0348a0(param_1[4]), cVar5 == '\0')) {
LAB_1e5dd02f99f:
            puVar9 = (undefined1 *)0x0;
          }
          else {
            iVar6 = strncmp("xn--",(char *)param_1[4],4);
            puVar9 = puVar11;
            if (iVar6 == 0) {
              puVar9 = (undefined1 *)0x1e;
            }
          }
        }
        else {
          cVar5 = FUN_1e5dd0348a0(param_1[4]);
          if (cVar5 == '\0') {
LAB_1e5dd02f7d0:
            puVar9 = (undefined1 *)0x1e;
          }
          else {
            puVar9 = (undefined1 *)0x0;
          }
        }
      }
      else {
        FUN_1e5dcfe85a0(local_98,8000000);
        local_128 = (undefined1 *)CONCAT71(local_128._1_7_,(int)local_c0 == 8);
        puVar9 = (undefined1 *)FUN_1e5dd031620(local_98,*param_3,puVar9,1);
        if ((int)puVar9 == 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_3);
          lVar8 = FUN_1e5dcc0eab0(local_98);
          *param_3 = lVar8;
          puVar9 = (undefined1 *)0x0;
        }
      }
    }
  }
switchD_1e5dd02f253_default:
  return puVar9;
}

