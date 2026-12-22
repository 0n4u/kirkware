/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7ae0
 * RVA: 0x3F7AE0
 * Ghidra symbol: thunk_FUN_1e5dcff88c0
 * Signature: undefined thunk_FUN_1e5dcff88c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 thunk_FUN_1e5dcff88c0(longlong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined1 auStack_238 [32];
  int iStack_218;
  int iStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  char *pcStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  ulonglong uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [272];
  ulonglong uStack_48;
  
  uStack_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_238;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
  *param_1 = lVar7;
  if (lVar7 == 0) {
    uVar8 = 0x1b;
  }
  else {
    lVar7 = FUN_1e5dcfe7e80(param_2,&DAT_1e5dd1b0fd0);
    if (lVar7 != 0) {
      FUN_1e5dcfe85a0(auStack_188,0xfff);
      iVar5 = FUN_1e5dd014b80(auStack_188,lVar7);
      while (iVar5 != 0) {
        pcVar9 = (char *)FUN_1e5dcc0eab0(auStack_188);
        cVar2 = *pcVar9;
        while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
          pcVar1 = pcVar9 + 1;
          pcVar9 = pcVar9 + 1;
          cVar2 = *pcVar1;
        }
        if ((((((cVar2 != '#') &&
               (pcStack_1f8 = pcVar9, iVar5 = FUN_1e5dd036810(&pcStack_1f8,&uStack_1b8,10),
               iVar5 == 0)) && (iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0)) &&
             ((iVar5 = FUN_1e5dd036810(&pcStack_1f8,&uStack_198,0x800), iVar5 == 0 &&
              (iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0)))) &&
            (((iVar5 = FUN_1e5dd036640(&pcStack_1f8,&uStack_1e8,0xffff), iVar5 == 0 &&
              ((iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0 &&
               (iVar5 = FUN_1e5dd036810(&pcStack_1f8,&uStack_1c8,10), iVar5 == 0)))) &&
             (iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0)))) &&
           (((((iVar5 = FUN_1e5dd036810(&pcStack_1f8,&uStack_1a8,0x800), iVar5 == 0 &&
               (iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0)) &&
              (iVar5 = FUN_1e5dd036640(&pcStack_1f8,&uStack_1f0,0xffff), iVar5 == 0)) &&
             (((iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0 &&
               (iVar5 = FUN_1e5dd0366f0(&pcStack_1f8,&uStack_1d8,0x100), iVar5 == 0)) &&
              ((iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0 &&
               ((iVar5 = FUN_1e5dd036640(&pcStack_1f8,&lStack_1e0,1), iVar5 == 0 &&
                (iVar5 = FUN_1e5dd036780(&pcStack_1f8), iVar5 == 0)))))))) &&
            ((iVar5 = FUN_1e5dd036640(&pcStack_1f8,auStack_168,0), iVar5 == 0 &&
             (iVar5 = FUN_1e5dd036620(&pcStack_1f8), uVar4 = uStack_1d0, iVar5 == 0)))))) {
          FUN_1e5dd16b4d0(auStack_158,uStack_1d8,uStack_1d0);
          if (0x100 < uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09cad8();
          }
          auStack_158[uVar4] = 0;
          uVar10 = FUN_1e5dd014c90(auStack_158);
          uVar3 = uStack_1e8;
          uVar8 = uStack_1f0;
          iVar5 = FUN_1e5dd0049c0(uStack_1c8,uStack_1c0);
          iVar6 = FUN_1e5dd0049c0(uStack_1b8,uStack_1b0);
          if ((iVar6 != 0) && (iVar5 != 0)) {
            uStack_200 = uVar8;
            uStack_208 = uVar3;
            iStack_218 = iVar6;
            iStack_210 = iVar5;
            lVar11 = FUN_1e5dcff86c0(uStack_198,uStack_190,uStack_1a8,uStack_1a0);
            if (lVar11 != 0) {
              *(undefined8 *)(lVar11 + 0x20) = uVar10;
              *(undefined4 *)(lVar11 + 0x2c) = 0;
              *(bool *)(lVar11 + 0x28) = lStack_1e0 != 0;
              FUN_1e5dcffdb20(param_1 + 1,lVar11,lVar11 + 0x30);
            }
          }
        }
        iVar5 = FUN_1e5dd014b80(auStack_188,lVar7);
      }
      FUN_1e5dcfe8570(auStack_188);
      FUN_1e5dd0cbca8(lVar7);
    }
    uVar8 = 0;
  }
  return uVar8;
}

