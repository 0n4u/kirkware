/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fbb0
 * RVA: 0x49FBB0
 * Ghidra symbol: thunk_FUN_1e5dd09f340
 * Signature: undefined thunk_FUN_1e5dd09f340(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [16]
thunk_FUN_1e5dd09f340
          (undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
          ulonglong param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  ulonglong uStack_48;
  
  uStack_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  pauVar2 = param_1;
  if (param_4 != 0) {
    if (param_4 == 1) {
      pauVar2 = (undefined1 (*) [16])FUN_1e5dd09e670(param_1,param_2,(*param_3)[0]);
    }
    else {
      uVar4 = (longlong)param_2 - (longlong)param_1;
      pauVar2 = param_2;
      if (param_4 <= uVar4) {
        if ((((byte)DAT_1e5dd2f8bdc & 4) == 0) || (uVar4 < 0x10)) {
          pauVar7 = (undefined1 (*) [16])((longlong)param_1 + uVar4 + (1 - param_4));
          if (param_1 != pauVar7) {
            lVar6 = (longlong)param_3 - (longlong)param_1;
            do {
              if ((*param_1)[0] == (*param_3)[0]) {
                pcVar5 = *param_1 + 1;
                while (*pcVar5 == pcVar5[lVar6]) {
                  pcVar5 = pcVar5 + 1;
                  if ((longlong)pcVar5 - (longlong)param_1 == param_4) {
                    return param_1;
                  }
                }
              }
              param_1 = (undefined1 (*) [16])(*param_1 + 1);
              lVar6 = lVar6 + -1;
            } while (param_1 != pauVar7);
          }
        }
        else if (param_4 < 0x11) {
          uVar8 = (uint)param_4;
          uVar9 = 0x10 < uVar8;
          FUN_1e5dd16b4d0(auStack_58,param_3,param_4);
          auVar1 = auStack_58;
          do {
            iVar3 = pcmpestri(auStack_58,*param_1,0xc,uVar8,0x10);
            if ((bool)uVar9) {
              param_1 = (undefined1 (*) [16])(*param_1 + iVar3);
              if (iVar3 <= (int)(0x10 - uVar8)) {
                return param_1;
              }
            }
            else {
              param_1 = param_1 + 1;
            }
            uVar9 = param_1 < param_2 + -1;
          } while (param_1 <= param_2 + -1);
          bVar10 = param_2 < param_1;
          lVar6 = (longlong)param_2 - (longlong)param_1;
          if (lVar6 != 0) {
            FUN_1e5dd16b4d0(auStack_58,param_1,lVar6);
            iVar3 = pcmpestri(auVar1,auStack_58,0xc,uVar8,(int)lVar6);
            if (bVar10) {
              pauVar2 = (undefined1 (*) [16])(*param_1 + iVar3);
            }
          }
        }
        else {
          auVar1 = *param_3;
          bVar10 = CARRY8((longlong)param_1 - param_4,uVar4);
          pauVar7 = (undefined1 (*) [16])(((longlong)param_1 - param_4) + uVar4);
          do {
            iVar3 = pcmpestri(auVar1,*param_1,0xc,0x10,0x10);
            if (bVar10) {
              if (iVar3 == 0) {
LAB_1e5dd09f495:
                iVar3 = memcmp(param_1 + 1,param_3 + 1,param_4 - 0x10);
                if (iVar3 == 0) {
                  return param_1;
                }
              }
              else {
                param_1 = (undefined1 (*) [16])(*param_1 + iVar3);
                if (pauVar7 < param_1) {
                  return param_2;
                }
                auVar11._0_4_ = *(uint *)*param_1 ^ auVar1._0_4_;
                auVar11._4_4_ = *(uint *)(*param_1 + 4) ^ auVar1._4_4_;
                auVar11._8_4_ = *(uint *)(*param_1 + 8) ^ auVar1._8_4_;
                auVar11._12_4_ = *(uint *)(*param_1 + 0xc) ^ auVar1._12_4_;
                if (auVar11 == (undefined1  [16])0x0) goto LAB_1e5dd09f495;
              }
              param_1 = (undefined1 (*) [16])(*param_1 + 1);
            }
            else {
              param_1 = param_1 + 1;
            }
            bVar10 = param_1 < pauVar7;
          } while (param_1 <= pauVar7);
        }
      }
    }
  }
  return pauVar2;
}

