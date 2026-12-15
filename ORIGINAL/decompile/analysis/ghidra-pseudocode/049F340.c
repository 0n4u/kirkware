/* Ghidra decompilation of payload RVA 0x49F340.
   Recorded boundary 489 bytes; Ghidra body 489 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049f340(undefined1 (*param_1) [16],longlong param_2,undefined1 (*param_3) [16],
                 ulonglong param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulonglong uVar3;
  char *pcVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  undefined1 uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_78;
  if (param_4 != 0) {
    if (param_4 == 1) {
      FUN_0049e670(param_1,param_2,(*param_3)[0]);
    }
    else {
      uVar3 = param_2 - (longlong)param_1;
      if (param_4 <= uVar3) {
        if (((DAT_006f8bdc & 4) == 0) || (uVar3 < 0x10)) {
          pauVar5 = (undefined1 (*) [16])((longlong)param_1 + uVar3 + (1 - param_4));
          if (param_1 != pauVar5) {
            lVar6 = (longlong)param_3 - (longlong)param_1;
            do {
              if ((*param_1)[0] == (*param_3)[0]) {
                pcVar4 = *param_1 + 1;
                while (*pcVar4 == pcVar4[lVar6]) {
                  pcVar4 = pcVar4 + 1;
                  if ((longlong)pcVar4 - (longlong)param_1 == param_4) goto LAB_0049f4c3;
                }
              }
              param_1 = (undefined1 (*) [16])(*param_1 + 1);
              lVar6 = lVar6 + -1;
            } while (param_1 != pauVar5);
          }
        }
        else if (param_4 < 0x11) {
          uVar7 = 0x10 < (uint)param_4;
          FUN_0056b4d0(auStack_58,param_3,param_4);
          auVar1 = auStack_58;
          do {
            iVar2 = pcmpestri(auStack_58,*param_1,0xc);
            if ((bool)uVar7) {
              param_1 = (undefined1 (*) [16])(*param_1 + iVar2);
              if (iVar2 <= (int)(0x10 - (uint)param_4)) goto LAB_0049f4c3;
            }
            else {
              param_1 = param_1 + 1;
            }
            uVar7 = param_1 < (undefined1 (*) [16])(param_2 - 0x10U);
          } while (param_1 <= (undefined1 (*) [16])(param_2 - 0x10U));
          if (param_2 - (longlong)param_1 != 0) {
            FUN_0056b4d0(auStack_58,param_1,param_2 - (longlong)param_1);
            pcmpestri(auVar1,auStack_58,0xc);
          }
        }
        else {
          auVar1 = *param_3;
          bVar8 = CARRY8((longlong)param_1 - param_4,uVar3);
          pauVar5 = (undefined1 (*) [16])(((longlong)param_1 - param_4) + uVar3);
          do {
            iVar2 = pcmpestri(auVar1,*param_1,0xc);
            if (bVar8) {
              if (iVar2 == 0) {
LAB_0049f495:
                iVar2 = FUN_0056bbf0(param_1 + 1,param_3 + 1,param_4 - 0x10);
                if (iVar2 == 0) break;
              }
              else {
                param_1 = (undefined1 (*) [16])(*param_1 + iVar2);
                if (pauVar5 < param_1) break;
                auVar9._0_4_ = *(uint *)*param_1 ^ auVar1._0_4_;
                auVar9._4_4_ = *(uint *)(*param_1 + 4) ^ auVar1._4_4_;
                auVar9._8_4_ = *(uint *)(*param_1 + 8) ^ auVar1._8_4_;
                auVar9._12_4_ = *(uint *)(*param_1 + 0xc) ^ auVar1._12_4_;
                if (auVar9 == (undefined1  [16])0x0) goto LAB_0049f495;
              }
              param_1 = (undefined1 (*) [16])(*param_1 + 1);
            }
            else {
              param_1 = param_1 + 1;
            }
            bVar8 = param_1 < pauVar5;
          } while (param_1 <= pauVar5);
        }
      }
    }
  }
LAB_0049f4c3:
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_78);
  return;
}

