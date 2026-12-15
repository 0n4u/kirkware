/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd022360
 * RVA: 0x422360
 * Ghidra symbol: FUN_1e5dd022360
 * Signature: undefined FUN_1e5dd022360(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd022360(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong uVar15;
  int iVar16;
  undefined1 auStack_128 [32];
  int local_108;
  undefined *local_100;
  int local_f8;
  int local_f0;
  int local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  lVar7 = *(longlong *)(param_1 + 0x1c8);
  uVar13 = 0;
  uVar15 = 0;
  lVar8 = *(longlong *)(param_1 + 0x18);
  if (param_2 == 0xd5) {
    lVar10 = FUN_1e5dcc0eab0(lVar8 + 0x6f8);
    uVar11 = 0xffffffffffffffff;
    do {
      uVar11 = uVar11 + 1;
    } while (*(char *)(lVar10 + 4 + uVar11) != '\0');
    if (0xd < uVar11) {
      iVar16 = (int)*(char *)(lVar10 + 9) + *(char *)(lVar10 + 8) * 10 + -0x210;
      iVar1 = (int)*(char *)(lVar10 + 0xb) + *(char *)(lVar10 + 10) * 10 + -0x210;
      iVar2 = (int)*(char *)(lVar10 + 0xd) + (*(char *)(lVar10 + 0xc) * 5 + -0x108) * 2;
      iVar3 = (int)*(char *)(lVar10 + 0xf) + (*(char *)(lVar10 + 0xe) * 5 + -0x108) * 2;
      iVar4 = (int)*(char *)(lVar10 + 0x11) + (*(char *)(lVar10 + 0x10) * 5 + -0x108) * 2;
      if ((((iVar16 < 0xd) && (iVar1 < 0x20)) && (iVar2 < 0x18)) &&
         ((iVar3 < 0x3c && (iVar4 < 0x3d)))) {
        local_100 = (undefined *)CONCAT44(local_100._4_4_,iVar1);
        local_108 = iVar16;
        local_f8 = iVar2;
        local_f0 = iVar3;
        local_e8 = iVar4;
        FUN_1e5dcfe9aa0(&local_d8,0x18,"%04d%02d%02d %02d:%02d:%02d GMT",
                        (int)*(char *)(lVar10 + 7) +
                        ((int)*(char *)(lVar10 + 6) +
                        ((int)*(char *)(lVar10 + 5) + *(char *)(lVar10 + 4) * 10) * 10) * 10 +
                        -0xd050);
        uVar12 = FUN_1e5dd014c90(&local_d8);
        *(undefined8 *)(param_1 + 5000) = uVar12;
      }
    }
    if (((*(char *)(param_1 + 0x1ea) != '\0') &&
        (uVar13 = uVar15, *(longlong *)(lVar8 + 0x750) != 0)) &&
       ((*(char *)(param_1 + 0xa44) != '\0' && (-1 < *(longlong *)(param_1 + 5000))))) {
      uVar13 = FUN_1e5dd014ce0(*(longlong *)(param_1 + 5000),&local_d8);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      iVar16 = local_c0 + -1;
      if (local_c0 == 0) {
        iVar16 = 6;
      }
      local_e0 = local_d8;
      local_f8 = local_c4 + 0x76c;
      local_e8 = local_d4;
      local_f0 = local_d0;
      local_100 = (&PTR_DAT_1e5dd1b6e40)[local_c8];
      local_108 = local_cc;
      iVar16 = FUN_1e5dcfe9aa0(local_a8,0x80,"Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n"
                               ,(&PTR_DAT_1e5dd1b6e00)[iVar16]);
      uVar5 = *(undefined1 *)(param_1 + 0xa55);
      *(undefined1 *)(param_1 + 0xa55) = 1;
      uVar15 = FUN_1e5dcfe71b0(param_1,4,local_a8,(longlong)iVar16);
      *(undefined1 *)(param_1 + 0xa55) = uVar5;
      uVar13 = uVar15 & 0xffffffff;
      if ((int)uVar15 != 0) {
        return uVar15;
      }
    }
  }
  else if (param_2 == 0x226) {
    FUN_1e5dcfe9190(param_1,"MDTM failed: file does not exist or permission problem, continuing");
  }
  else {
    FUN_1e5dcfe9190(param_1,"unsupported MDTM reply format");
  }
  cVar6 = *(char *)(param_1 + 0xa36);
  if (cVar6 != '\0') {
    lVar8 = *(longlong *)(param_1 + 5000);
    if ((lVar8 < 1) || (lVar10 = *(longlong *)(param_1 + 0x518), lVar10 < 1)) {
      FUN_1e5dcfe9190(param_1,"Skipping time comparison");
    }
    else if ((cVar6 == '\x01') || (cVar6 != '\x02')) {
      if (lVar8 <= lVar10) {
        pcVar14 = "The requested document is not new enough";
        goto LAB_1e5dd022641;
      }
    }
    else if (lVar10 < lVar8) {
      pcVar14 = "The requested document is not old enough";
LAB_1e5dd022641:
      FUN_1e5dcfe9190(param_1,pcVar14);
      *(undefined4 *)(lVar7 + 0x10) = 2;
      *(undefined1 *)(param_1 + 0x145c) = 1;
      FUN_1e5dd0211d0(param_1,0);
      return 0;
    }
  }
  if ((int)uVar13 == 0) {
    uVar9 = FUN_1e5dd0234e0(param_1);
    uVar13 = (ulonglong)uVar9;
  }
  return uVar13;
}

