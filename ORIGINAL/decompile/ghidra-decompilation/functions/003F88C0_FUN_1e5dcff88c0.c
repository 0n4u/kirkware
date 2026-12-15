/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff88c0
 * RVA: 0x3F88C0
 * Ghidra symbol: FUN_1e5dcff88c0
 * Signature: undefined FUN_1e5dcff88c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff88c0(longlong *param_1,undefined8 param_2)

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
  int local_218;
  int local_210;
  undefined8 local_208;
  undefined8 local_200;
  char *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  longlong local_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_188 [32];
  undefined1 local_168 [16];
  undefined1 local_158 [272];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_238;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
  *param_1 = lVar7;
  if (lVar7 == 0) {
    uVar8 = 0x1b;
  }
  else {
    lVar7 = FUN_1e5dcfe7e80(param_2,&DAT_1e5dd1b0fd0);
    if (lVar7 != 0) {
      FUN_1e5dcfe85a0(local_188,0xfff);
      iVar5 = FUN_1e5dd014b80(local_188,lVar7);
      while (iVar5 != 0) {
        pcVar9 = (char *)FUN_1e5dcc0eab0(local_188);
        cVar2 = *pcVar9;
        while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
          pcVar1 = pcVar9 + 1;
          pcVar9 = pcVar9 + 1;
          cVar2 = *pcVar1;
        }
        if ((((((cVar2 != '#') &&
               (local_1f8 = pcVar9, iVar5 = FUN_1e5dd036810(&local_1f8,&local_1b8,10), iVar5 == 0))
              && (iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0)) &&
             ((iVar5 = FUN_1e5dd036810(&local_1f8,&local_198,0x800), iVar5 == 0 &&
              (iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0)))) &&
            (((iVar5 = FUN_1e5dd036640(&local_1f8,&local_1e8,0xffff), iVar5 == 0 &&
              ((iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0 &&
               (iVar5 = FUN_1e5dd036810(&local_1f8,&local_1c8,10), iVar5 == 0)))) &&
             (iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0)))) &&
           (((((iVar5 = FUN_1e5dd036810(&local_1f8,&local_1a8,0x800), iVar5 == 0 &&
               (iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0)) &&
              (iVar5 = FUN_1e5dd036640(&local_1f8,&local_1f0,0xffff), iVar5 == 0)) &&
             (((iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0 &&
               (iVar5 = FUN_1e5dd0366f0(&local_1f8,&local_1d8,0x100), iVar5 == 0)) &&
              ((iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0 &&
               ((iVar5 = FUN_1e5dd036640(&local_1f8,&local_1e0,1), iVar5 == 0 &&
                (iVar5 = FUN_1e5dd036780(&local_1f8), iVar5 == 0)))))))) &&
            ((iVar5 = FUN_1e5dd036640(&local_1f8,local_168,0), iVar5 == 0 &&
             (iVar5 = FUN_1e5dd036620(&local_1f8), uVar4 = local_1d0, iVar5 == 0)))))) {
          FUN_1e5dd16b4d0(local_158,local_1d8,local_1d0);
          if (0x100 < uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09cad8();
          }
          local_158[uVar4] = 0;
          uVar10 = FUN_1e5dd014c90(local_158);
          uVar3 = local_1e8;
          uVar8 = local_1f0;
          iVar5 = FUN_1e5dd0049c0(local_1c8,local_1c0);
          iVar6 = FUN_1e5dd0049c0(local_1b8,local_1b0);
          if ((iVar6 != 0) && (iVar5 != 0)) {
            local_200 = uVar8;
            local_208 = uVar3;
            local_218 = iVar6;
            local_210 = iVar5;
            lVar11 = FUN_1e5dcff86c0(local_198,local_190,local_1a8,local_1a0);
            if (lVar11 != 0) {
              *(undefined8 *)(lVar11 + 0x20) = uVar10;
              *(undefined4 *)(lVar11 + 0x2c) = 0;
              *(bool *)(lVar11 + 0x28) = local_1e0 != 0;
              FUN_1e5dcffdb20(param_1 + 1,lVar11,lVar11 + 0x30);
            }
          }
        }
        iVar5 = FUN_1e5dd014b80(local_188,lVar7);
      }
      FUN_1e5dcfe8570(local_188);
      FUN_1e5dd0cbca8(lVar7);
    }
    uVar8 = 0;
  }
  return uVar8;
}

