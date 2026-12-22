/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162310
 * RVA: 0x562310
 * Ghidra symbol: FUN_1e5dd162310
 * Signature: undefined FUN_1e5dd162310(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd162310(longlong param_1,ulonglong param_2,longlong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  byte bVar8;
  byte bVar9;
  ulonglong uVar10;
  undefined *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auStack_188 [32];
  undefined8 local_168;
  byte *local_160;
  longlong local_158;
  undefined1 local_150 [6];
  byte local_14a [258];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  local_168 = 0;
  cVar2 = '\0';
  local_158 = param_3;
  FUN_1e5dd16b110(local_14a + 2,0,0x100);
  lVar6 = param_3;
  uVar14 = param_2;
  do {
    if (param_3 == 0) {
      return (int)param_2 - (int)uVar14;
    }
    if (*(longlong *)(param_3 + 0x10) != 0) {
      if (param_3 != lVar6) {
        puVar11 = &DAT_1e5dd26d1d8;
        if (cVar2 != '\0') {
          puVar11 = &DAT_1e5dd2244b8;
        }
        iVar3 = FUN_1e5dcc2b4f0(param_1,uVar14,puVar11);
        if (iVar3 < 0) {
          return -0x2980;
        }
        uVar5 = (ulonglong)iVar3;
        if (uVar14 <= uVar5) {
          return -0x2980;
        }
        uVar14 = uVar14 - uVar5;
        param_1 = param_1 + uVar5;
      }
      if ((*(uint *)(param_3 + 0x18) < 0x17) &&
         ((0x481000U >> (*(uint *)(param_3 + 0x18) & 0x1f) & 1) != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      iVar3 = FUN_1e5dd11e980(param_3,&local_168);
      if (iVar3 == 0) {
        iVar3 = FUN_1e5dcc2b4f0(param_1,uVar14,&DAT_1e5dd2244bc);
      }
      else {
        iVar3 = FUN_1e5dd11ee00(param_1,uVar14,param_3);
        if (iVar3 < 1) {
          if (iVar3 == -0xb) {
            return -0x2980;
          }
          iVar3 = FUN_1e5dcc2b4f0(param_1,uVar14,&DAT_1e5dd2244c0);
        }
        else {
          uVar14 = uVar14 - (longlong)iVar3;
          param_1 = param_1 + iVar3;
          iVar3 = FUN_1e5dcc2b4f0(param_1,uVar14,&DAT_1e5dd261c3c);
          bVar1 = true;
        }
      }
      if (iVar3 < 0) {
        return -0x2980;
      }
      uVar5 = (ulonglong)iVar3;
      if (uVar14 <= uVar5) {
        return -0x2980;
      }
      uVar14 = uVar14 - uVar5;
      if (bVar1) {
        local_160 = local_14a;
        local_14a[2] = 0x23;
        iVar3 = FUN_1e5dd12ffb0(&local_160,local_150,*(undefined8 *)(param_3 + 0x20));
        if (iVar3 < 0) {
          return -0x6e;
        }
        iVar4 = FUN_1e5dd1301b0(&local_160,local_150,*(undefined1 *)(param_3 + 0x18));
        if (iVar4 < 0) {
          return -0x6e;
        }
        uVar12 = 0;
        uVar10 = (longlong)iVar4 + (longlong)iVar3;
        uVar7 = 1;
        uVar13 = uVar7;
        if (uVar10 != 0) {
          do {
            if (0xfe < uVar13 + 1) {
              return -0x2980;
            }
            bVar8 = local_14a[uVar12 + (-(longlong)iVar3 - (longlong)iVar4)] >> 4;
            bVar9 = local_14a[uVar12 + (-(longlong)iVar3 - (longlong)iVar4)] & 0xf;
            cVar2 = '0';
            if (9 < bVar8) {
              cVar2 = '7';
            }
            local_14a[uVar13 + 2] = cVar2 + bVar8;
            uVar7 = uVar13 + 2;
            cVar2 = '0';
            if (9 < bVar9) {
              cVar2 = '7';
            }
            uVar12 = uVar12 + 1;
            local_14a[uVar13 + 3] = cVar2 + bVar9;
            uVar13 = uVar7;
          } while (uVar12 < uVar10);
        }
        uVar13 = 0;
        uVar10 = uVar7;
        if (*(longlong *)(param_3 + 0x20) != 0) {
          do {
            if (0xfe < uVar10 + 1) {
              return -0x2980;
            }
            bVar8 = *(byte *)(uVar13 + *(longlong *)(param_3 + 0x28));
            bVar9 = bVar8 >> 4;
            bVar8 = bVar8 & 0xf;
            cVar2 = '0';
            if (9 < bVar9) {
              cVar2 = '7';
            }
            local_14a[uVar10 + 2] = cVar2 + bVar9;
            uVar7 = uVar10 + 2;
            cVar2 = '0';
            if (9 < bVar8) {
              cVar2 = '7';
            }
            uVar13 = uVar13 + 1;
            local_14a[uVar10 + 3] = cVar2 + bVar8;
            uVar10 = uVar7;
          } while (uVar13 < *(ulonglong *)(param_3 + 0x20));
        }
LAB_1e5dd162697:
        lVar6 = local_158;
        if (0xff < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09cad8();
        }
      }
      else {
        uVar10 = 0;
        uVar7 = 0;
        if (*(longlong *)(param_3 + 0x20) != 0) {
          do {
            if (0xfe < uVar7) {
              return -0x2980;
            }
            bVar8 = *(byte *)(uVar10 + *(longlong *)(param_3 + 0x28));
            if (bVar8 == 0) {
              return -0x2380;
            }
            lVar6 = FUN_1e5dd0bdd7c(",=+<>;\"\\",bVar8);
            if (((lVar6 != 0) ||
                ((uVar10 == 0 && (lVar6 = FUN_1e5dd0bdd7c(&DAT_1e5dd270138,bVar8), lVar6 != 0)))) ||
               ((uVar13 = uVar7, uVar10 == *(longlong *)(param_3 + 0x20) - 1U && (bVar8 == 0x20))))
            {
              uVar13 = uVar7 + 1;
              if (0xfe < uVar13) {
                return -0x2980;
              }
              local_14a[uVar7 + 2] = 0x5c;
            }
            if ((byte)(bVar8 - 0x20) < 0x5f) {
              local_14a[uVar13 + 2] = bVar8;
              uVar7 = uVar13;
            }
            else {
              if (0xfe < uVar13 + 3) {
                return -0x2980;
              }
              local_14a[uVar13 + 2] = 0x5c;
              cVar2 = '0';
              if (9 < bVar8 >> 4) {
                cVar2 = '7';
              }
              local_14a[uVar13 + 3] = cVar2 + (bVar8 >> 4);
              uVar7 = uVar13 + 2;
              cVar2 = '0';
              if (9 < (bVar8 & 0xf)) {
                cVar2 = '7';
              }
              local_14a[uVar13 + 4] = cVar2 + (bVar8 & 0xf);
            }
            uVar10 = uVar10 + 1;
            uVar7 = uVar7 + 1;
          } while (uVar10 < *(ulonglong *)(param_3 + 0x20));
          goto LAB_1e5dd162697;
        }
      }
      local_14a[uVar7 + 2] = 0;
      iVar3 = FUN_1e5dcc2b4f0(param_1 + uVar5,uVar14,&DAT_1e5dd24786c);
      if ((iVar3 < 0) || (uVar7 = (ulonglong)iVar3, uVar14 <= uVar7)) {
        return -0x2980;
      }
      cVar2 = *(char *)(param_3 + 0x38);
      uVar14 = uVar14 - uVar7;
      param_1 = param_1 + uVar5 + uVar7;
    }
    param_3 = *(longlong *)(param_3 + 0x30);
  } while( true );
}

