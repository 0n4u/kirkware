/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0344c0
 * RVA: 0x4344C0
 * Ghidra symbol: FUN_1e5dd0344c0
 * Signature: undefined FUN_1e5dd0344c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0344c0(char *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  u_long uVar4;
  u_long uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  bool bVar13;
  undefined1 auStack_198 [32];
  u_long local_178 [2];
  u_long local_170 [2];
  byte local_168 [16];
  byte local_158 [16];
  undefined1 local_148 [128];
  char local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_198;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (*param_2 == 0) {
    return 0;
  }
  if ((*param_2 == 0x2a) && (param_2[1] == 0)) {
    return 1;
  }
  if (*param_1 == '[') {
    lVar6 = FUN_1e5dd0bdd7c(param_1,0x5d);
    if (lVar6 == 0) {
      return 0;
    }
    uVar9 = lVar6 - (longlong)(param_1 + 1);
    if (0x7f < uVar9) {
      return 0;
    }
    FUN_1e5dd16b4d0(local_c8,param_1 + 1,uVar9);
    local_c8[uVar9] = '\0';
    param_1 = local_c8;
    uVar12 = 2;
  }
  else {
    uVar9 = 0xffffffffffffffff;
    do {
      uVar11 = uVar9;
      uVar9 = uVar11 + 1;
    } while (param_1[uVar9] != '\0');
    iVar3 = inet_pton(2,param_1,local_170);
    if (iVar3 == 1) {
      uVar12 = 1;
    }
    else {
      uVar12 = 0;
      if (param_1[uVar11] == '.') {
        uVar9 = uVar11;
        uVar12 = 0;
      }
    }
  }
  bVar1 = *param_2;
  do {
    if (bVar1 == 0) {
      return 0;
    }
    do {
      if ((bVar1 != 0x20) && (bVar1 != 9)) break;
      bVar1 = param_2[1];
      param_2 = param_2 + 1;
    } while (bVar1 != 0);
    pbVar8 = param_2;
    uVar11 = 0;
    if (bVar1 != 0) {
      do {
        if ((bVar1 < 0x2d) && ((0x100100000200U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) break;
        bVar1 = pbVar8[1];
        pbVar8 = pbVar8 + 1;
        uVar11 = uVar11 + 1;
      } while (bVar1 != 0);
      if (uVar11 != 0) {
        if (uVar12 == 0) {
          if (((param_2[uVar11 - 1] != 0x2e) || (uVar11 = uVar11 - 1, uVar11 != 0)) &&
             (*param_2 == 0x2e)) {
            param_2 = param_2 + 1;
            uVar11 = uVar11 - 1;
          }
          if (uVar11 == uVar9) {
            iVar3 = FUN_1e5dcfe8420(param_2,param_1,uVar9);
            bVar13 = iVar3 != 0;
          }
          else {
            if (uVar9 <= uVar11) goto LAB_1e5dd034830;
            if (((param_1 + (uVar9 - uVar11))[-1] == '.') &&
               (iVar3 = FUN_1e5dcfe8420(param_2,param_1 + (uVar9 - uVar11),uVar11), iVar3 != 0)) {
              bVar13 = true;
            }
            else {
              bVar13 = false;
            }
          }
LAB_1e5dd034827:
          bVar13 = !bVar13;
LAB_1e5dd034829:
          if (!bVar13) {
            return 1;
          }
        }
        else if (((uVar12 == 1) || (uVar12 == 2)) && (uVar11 < 0x80)) {
          FUN_1e5dd16b4d0(local_148,param_2,uVar11);
          local_148[uVar11] = 0;
          puVar7 = (undefined1 *)FUN_1e5dd0bdd7c(local_148,0x2f);
          uVar2 = 0;
          if (puVar7 != (undefined1 *)0x0) {
            uVar2 = FUN_1e5dd0d3494(puVar7 + 1);
            *puVar7 = 0;
          }
          if (uVar12 == 2) {
            if (uVar2 == 0) {
              uVar2 = 0x10;
              uVar10 = 0;
            }
            else {
              uVar10 = uVar2 & 7;
              uVar2 = uVar2 >> 3;
              if ((0x10 < uVar2) || ((uVar2 == 0x10 && (uVar10 != 0)))) goto LAB_1e5dd034830;
            }
            iVar3 = inet_pton(0x17,param_1,local_158);
            if (((iVar3 == 1) && (iVar3 = inet_pton(0x17,local_148,local_168), iVar3 == 1)) &&
               ((uVar2 == 0 || (iVar3 = memcmp(local_158,local_168,(ulonglong)uVar2), iVar3 == 0))))
            {
              if (uVar10 == 0) {
                return 1;
              }
              bVar13 = (0xff << (8U - (char)uVar10 & 0x1f) &
                       (uint)(local_168[uVar2] ^ local_158[uVar2])) == 0;
              goto LAB_1e5dd034829;
            }
          }
          else {
            local_170[0] = 0;
            local_178[0] = 0;
            if (((uVar2 < 0x21) && (iVar3 = inet_pton(2,param_1,local_170), iVar3 == 1)) &&
               (iVar3 = inet_pton(2,local_148,local_178), iVar3 == 1)) {
              if ((uVar2 & 0xffffffdf) == 0) {
                bVar13 = local_170[0] == local_178[0];
                goto LAB_1e5dd034827;
              }
              uVar4 = htonl(local_170[0]);
              uVar5 = htonl(local_178[0]);
              if ((-1 << (0x20U - (char)uVar2 & 0x1f) & (uVar5 ^ uVar4)) == 0) {
                return 1;
              }
            }
          }
        }
      }
    }
LAB_1e5dd034830:
    for (; (bVar1 = *pbVar8, bVar1 == 0x20 || (bVar1 == 9)); pbVar8 = pbVar8 + 1) {
    }
    if (bVar1 != 0x2c) {
      return 0;
    }
    do {
      bVar1 = pbVar8[1];
      pbVar8 = pbVar8 + 1;
      param_2 = pbVar8;
    } while (bVar1 == 0x2c);
  } while( true );
}

