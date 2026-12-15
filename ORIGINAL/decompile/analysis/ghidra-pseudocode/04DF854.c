/* Ghidra decompilation of payload RVA 0x4DF854.
   Recorded boundary 659 bytes; Ghidra body 659 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df854(longlong param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  code *pcVar3;
  int iVar4;
  short *psVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  undefined1 auStack_248 [32];
  undefined8 uStack_228;
  undefined4 *puStack_220;
  undefined4 auStack_218 [4];
  short asStack_208 [136];
  undefined1 auStack_f8 [176];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_248;
  iVar11 = 0;
  if (param_2 != 0) {
    if (param_3 != (short *)0x0) {
      FUN_004dfaec();
    }
    goto LAB_004df9fc;
  }
  if (param_3 != (short *)0x0) {
    iVar10 = iVar11;
    if (((*param_3 == 0x4c) && (param_3[1] == 0x43)) && (param_3[2] == 0x5f)) {
      do {
        psVar5 = (short *)FUN_004d6240(param_3,0x5f74c0);
        if (((psVar5 == (short *)0x0) ||
            (lVar9 = (longlong)psVar5 - (longlong)param_3 >> 1, lVar9 == 0)) || (*psVar5 == 0x3b))
        goto LAB_004df9fc;
        iVar11 = 1;
        plVar12 = (longlong *)&DAT_005f73c8;
        do {
          iVar4 = FUN_004d43e0(*plVar12,param_3,lVar9);
          if (iVar4 == 0) {
            lVar6 = -1;
            do {
              lVar6 = lVar6 + 1;
            } while (*(short *)(*plVar12 + lVar6 * 2) != 0);
            if (lVar9 == lVar6) break;
          }
          iVar11 = iVar11 + 1;
          plVar12 = plVar12 + 3;
        } while ((longlong)plVar12 < 0x5f7429);
        psVar5 = psVar5 + 1;
        lVar9 = FUN_004ebe40(psVar5,0x5f74c8);
        if ((lVar9 == 0) && (*psVar5 != 0x3b)) goto LAB_004df9fc;
        if (iVar11 < 6) {
          iVar4 = FUN_004ebcf0(asStack_208,0x83,psVar5,lVar9);
          if (iVar4 != 0) {
            uStack_228 = 0;
            FUN_004c2024(0,0,0,0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (0x105 < (ulonglong)(lVar9 * 2)) {
            FUN_0049cad8();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          asStack_208[lVar9] = 0;
          lVar6 = FUN_004dfaec(param_1,iVar11,asStack_208);
          if (lVar6 != 0) {
            iVar10 = iVar10 + 1;
          }
        }
      } while ((psVar5[lVar9] != 0) && (param_3 = psVar5 + lVar9 + 1, *param_3 != 0));
    }
    else {
      puStack_220 = auStack_218;
      auStack_218[0] = 0;
      uStack_228 = 0x55;
      lVar9 = FUN_004df0d8(param_3,asStack_208,0x83,auStack_f8);
      if (lVar9 == 0) goto LAB_004df9fc;
      plVar12 = (longlong *)(param_1 + 0x28);
      iVar4 = iVar11;
      iVar7 = 1;
      do {
        iVar8 = iVar7;
        if (iVar4 != 0) {
          psVar5 = asStack_208;
          lVar9 = *plVar12 - (longlong)psVar5;
          do {
            sVar1 = *psVar5;
            sVar2 = *(short *)((longlong)psVar5 + lVar9);
            if (sVar1 != sVar2) break;
            psVar5 = psVar5 + 1;
          } while (sVar2 != 0);
          if ((sVar1 == sVar2) ||
             (lVar9 = FUN_004dfaec(param_1,iVar4,asStack_208), iVar8 = iVar11, lVar9 != 0)) {
            iVar10 = iVar10 + 1;
            iVar8 = iVar7;
          }
        }
        iVar4 = iVar4 + 1;
        plVar12 = plVar12 + 4;
        iVar7 = iVar8;
      } while (iVar4 < 6);
      if (iVar8 != 0) goto LAB_004df9f7;
    }
    if (iVar10 == 0) goto LAB_004df9fc;
  }
LAB_004df9f7:
  FUN_004df668(param_1);
LAB_004df9fc:
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_248);
  return;
}

