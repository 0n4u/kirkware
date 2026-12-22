/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025730
 * RVA: 0x425730
 * Ghidra symbol: FUN_1e5dd025730
 * Signature: undefined FUN_1e5dd025730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd025730(longlong param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  undefined *local_150;
  int local_148;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_130;
  longlong local_128;
  longlong local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 local_108 [16];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined1 local_d0 [6];
  ushort local_ca;
  longlong local_b8;
  undefined8 local_a8;
  undefined1 local_98 [80];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  bVar2 = false;
  *param_2 = 1;
  lVar9 = -1;
  if (*(char *)(param_1 + 0x1369) != '\0') {
    uVar6 = FUN_1e5dd025d70();
    return uVar6;
  }
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x1c8) + 0x10);
  iVar4 = FUN_1e5dd0d59d8(uVar1,local_d0);
  if (iVar4 == -1) {
LAB_1e5dd025931:
    uVar6 = FUN_1e5dd03fc30(param_1);
    if ((int)uVar6 == 0) {
      lVar8 = *(longlong *)(param_1 + 0x1128);
      bVar10 = false;
      if (lVar8 < 0) {
        if (!bVar2) {
          FUN_1e5dcfe90a0(param_1,"cannot get the size of file.");
          return 0x1a;
        }
        lVar8 = lVar8 + local_b8;
        *(longlong *)(param_1 + 0x1128) = lVar8;
        bVar10 = lVar8 < 0;
      }
      if (lVar8 != 0 && !bVar10) {
        if (lVar9 < lVar8) {
          FUN_1e5dcfe90a0(param_1,"failed to resume file:// transfer");
          return 0x24;
        }
        lVar9 = lVar9 - lVar8;
      }
      lVar8 = *(longlong *)(param_1 + 0x108);
      if (*(longlong *)(param_1 + 0x108) < 1) {
        lVar8 = lVar9;
      }
      if ((bVar2) && (0 < lVar8)) {
        bVar2 = true;
        FUN_1e5dd0070b0(param_1,lVar8);
      }
      else {
        bVar2 = false;
      }
      if ((*(longlong *)(param_1 + 0x1128) == 0) ||
         (((local_ca & 0xf000) != 0x4000 &&
          (lVar9 = FUN_1e5dd0d7988(uVar1,*(longlong *)(param_1 + 0x1128),0),
          *(longlong *)(param_1 + 0x1128) == lVar9)))) {
        uVar5 = FUN_1e5dcffa400(param_1,&local_128,&local_120);
        uVar6 = (ulonglong)uVar5;
        if (uVar5 == 0) {
          if ((local_ca & 0xf000) == 0x4000) {
            FUN_1e5dcfe90a0(param_1,"Directory listing not yet implemented on this platform.");
            uVar5 = 0x1a;
LAB_1e5dd025af6:
            iVar4 = FUN_1e5dd007590(param_1);
            if (iVar4 != 0) {
              uVar5 = 0x2a;
            }
            uVar6 = (ulonglong)uVar5;
          }
          else {
            uVar6 = 0;
            do {
              uVar5 = (uint)uVar6;
              lVar9 = local_120 + -1;
              if ((bVar2) && (lVar8 < lVar9)) {
                lVar9 = FUN_1e5dcc05b00(lVar8);
              }
              lVar9 = FUN_1e5dcfe84a0(uVar1,local_128,lVar9);
              if (lVar9 < 1) goto LAB_1e5dd025af6;
              *(undefined1 *)(lVar9 + local_128) = 0;
              if (bVar2) {
                if (lVar8 == 0) goto LAB_1e5dd025af6;
                lVar8 = lVar8 - lVar9;
              }
              uVar5 = FUN_1e5dcfe71b0(param_1,1,local_128,lVar9);
              uVar6 = (ulonglong)uVar5;
              if (uVar5 != 0) break;
              iVar4 = FUN_1e5dd007590(param_1);
              if (iVar4 != 0) {
                uVar6 = 0x2a;
                break;
              }
              puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_108);
              local_118 = *puVar7;
              uStack_114 = puVar7[1];
              uStack_110 = puVar7[2];
              uStack_10c = puVar7[3];
              uVar5 = FUN_1e5dd0343d0(param_1,&local_118);
              uVar6 = (ulonglong)uVar5;
            } while (uVar5 == 0);
          }
        }
        FUN_1e5dcffa570(param_1,local_128);
      }
      else {
        uVar6 = 0x24;
      }
    }
  }
  else {
    bVar2 = true;
    *(undefined8 *)(param_1 + 5000) = local_a8;
    if ((local_ca & 0xf000) != 0x4000) {
      lVar9 = local_b8;
    }
    if (((*(longlong *)(param_1 + 0x1120) != 0) || (*(char *)(param_1 + 0xa36) == '\0')) ||
       (cVar3 = FUN_1e5dd032d40(param_1,local_a8), cVar3 != '\0')) {
      if (-1 < lVar9) {
        iVar4 = FUN_1e5dcfe9aa0(local_98,0x50,"Content-Length: %lld\r\n",lVar9);
        uVar6 = FUN_1e5dcfe71b0(param_1,4,local_98,(longlong)iVar4);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar6 = FUN_1e5dcfe71b0(param_1,4,"Accept-ranges: bytes\r\n",0x16);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      uVar6 = FUN_1e5dd014ce0(local_a8,&local_f8);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      iVar4 = local_e0 + -1;
      if (local_e0 == 0) {
        iVar4 = 6;
      }
      local_130 = local_f8;
      local_148 = local_e4 + 0x76c;
      local_138 = local_f4;
      local_140 = local_f0;
      local_150 = (&PTR_DAT_1e5dd1b6e40)[local_e8];
      local_158 = local_ec;
      iVar4 = FUN_1e5dcfe9aa0(local_98,0x50,"Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                              (&PTR_DAT_1e5dd1b6e00)[iVar4]);
      uVar6 = FUN_1e5dcfe71b0(param_1,4,local_98,(longlong)iVar4);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      uVar6 = FUN_1e5dcfe71b0(param_1,4,&DAT_1e5dd26904c,2);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      FUN_1e5dd0070b0(param_1,lVar9);
      if (*(char *)(param_1 + 0x1ea) == '\0') goto LAB_1e5dd025931;
    }
    uVar6 = 0;
  }
  return uVar6;
}

