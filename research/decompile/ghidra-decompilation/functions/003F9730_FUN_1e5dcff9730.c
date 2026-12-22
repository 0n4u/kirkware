/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9730
 * RVA: 0x3F9730
 * Ghidra symbol: FUN_1e5dcff9730
 * Signature: undefined FUN_1e5dcff9730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcff9730(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  undefined1 auStack_1c8 [32];
  longlong local_1a8;
  char *local_198;
  char *local_190;
  longlong local_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined1 local_170 [40];
  char local_148 [272];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1c8;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x20));
  lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
  *(longlong *)(param_1 + 0x20) = lVar4;
  if (lVar4 == 0) {
    uVar5 = 0x1b;
  }
  else {
    lVar4 = FUN_1e5dcfe7e80(param_2,&DAT_1e5dd1b0fd0);
    if (lVar4 != 0) {
      FUN_1e5dcfe85a0(local_170,0xfff);
      iVar3 = FUN_1e5dd014b80(local_170,lVar4);
      while (iVar3 != 0) {
        pcVar6 = (char *)FUN_1e5dcc0eab0(local_170);
        cVar2 = *pcVar6;
        while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
          pcVar1 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar1;
        }
        if (cVar2 != '#') {
          uVar10 = 0xffffffffffffffff;
          do {
            uVar10 = uVar10 + 1;
          } while (pcVar6[uVar10] != '\0');
          if ((((1 < uVar10) &&
               (local_198 = pcVar6, iVar3 = FUN_1e5dd036810(&local_198,&local_190,0x800), iVar3 == 0
               )) && (iVar3 = FUN_1e5dd036780(&local_198), iVar3 == 0)) &&
             ((iVar3 = FUN_1e5dd0366f0(&local_198,&local_180,0x100), iVar3 == 0 &&
              (iVar3 = FUN_1e5dd036620(&local_198), uVar10 = local_178, iVar3 == 0)))) {
            FUN_1e5dd16b4d0(local_148,local_180,local_178);
            if (0x100 < uVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd09cad8();
            }
            local_148[uVar10] = '\0';
            iVar3 = strcmp(local_148,"unlimited");
            if (iVar3 == 0) {
              lVar7 = 0x7fffffffffffffff;
            }
            else {
              lVar7 = FUN_1e5dd014c90(local_148);
            }
            bVar11 = *local_190 == '.';
            if (bVar11) {
              local_190 = local_190 + 1;
              local_188 = local_188 + -1;
            }
            lVar8 = FUN_1e5dcff8c80(param_1,local_190,local_188,bVar11);
            if (lVar8 == 0) {
              local_1a8 = lVar7;
              FUN_1e5dcff9680(param_1,local_190,local_188,bVar11);
            }
            else {
              lVar9 = -1;
              do {
                lVar9 = lVar9 + 1;
              } while (*(char *)(*(longlong *)(lVar8 + 0x20) + lVar9) != '\0');
              if (((lVar9 == local_188) && (iVar3 = FUN_1e5dcfe8420(local_190), iVar3 != 0)) &&
                 (*(longlong *)(lVar8 + 0x30) < lVar7)) {
                *(longlong *)(lVar8 + 0x30) = lVar7;
              }
            }
          }
        }
        iVar3 = FUN_1e5dd014b80(local_170,lVar4);
      }
      FUN_1e5dcfe8570(local_170);
      FUN_1e5dd0cbca8(lVar4);
    }
    uVar5 = 0;
  }
  return uVar5;
}

