/* Ghidra decompilation of payload RVA 0x4D29EC.
   Recorded boundary 764 bytes; Ghidra body 764 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d29ec(int *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  int aiStackX_8 [4];
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  longlong alStack_28 [2];
  
  uVar2 = uRam00000000005b4bb8;
  uVar6 = _DAT_005b4bb0;
  if (param_1 != (int *)0x0) {
    *(undefined8 *)param_1 = _DAT_005b4bb0;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar2;
    param_1[8] = (int)uVar6;
    if (param_2 != (longlong *)0x0) {
      if ((*param_2 < 0) || (0x793582aff < *param_2)) {
        puVar5 = (undefined4 *)FUN_004c5c70();
        *puVar5 = 0x16;
        return 0x16;
      }
      FUN_004e6158();
      aiStackX_18[0] = 0;
      aiStackX_20[0] = 0;
      aiStackX_8[0] = 0;
      iVar3 = FUN_004e5550(aiStackX_18);
      if ((iVar3 == 0) &&
         ((iVar3 = FUN_004e5580(aiStackX_20), iVar3 == 0 &&
          (iVar3 = FUN_004e55b0(aiStackX_8), iVar3 == 0)))) {
        if (*param_2 - 0x3f481U < 0x7935041fe) {
          alStack_28[0] = *param_2 - (longlong)aiStackX_8[0];
          uVar6 = FUN_004d3bfc(param_1,alStack_28);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          if ((aiStackX_18[0] != 0) && (iVar3 = FUN_004e619c(param_1), iVar3 != 0)) {
            alStack_28[0] = alStack_28[0] - aiStackX_20[0];
            uVar6 = FUN_004d3bfc(param_1,alStack_28);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            param_1[8] = 1;
          }
        }
        else {
          uVar6 = FUN_004d3bfc(param_1,param_2);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          iVar3 = *param_1;
          if ((aiStackX_18[0] != 0) && (iVar4 = FUN_004e619c(param_1), iVar4 != 0)) {
            aiStackX_8[0] = aiStackX_8[0] + aiStackX_20[0];
            param_1[8] = 1;
          }
          lVar8 = (longlong)iVar3 - (longlong)aiStackX_8[0];
          lVar7 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar8),8) + lVar8;
          iVar3 = (int)lVar8 + ((int)(lVar7 >> 5) - (int)(lVar7 >> 0x3f)) * -0x3c;
          *param_1 = iVar3;
          if (iVar3 < 0) {
            lVar8 = lVar8 + -0x3c;
            *param_1 = iVar3 + 0x3c;
          }
          lVar8 = lVar8 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar8),8);
          lVar8 = ((lVar8 >> 5) - (lVar8 >> 0x3f)) + (longlong)param_1[1];
          lVar7 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar8),8) + lVar8;
          iVar3 = (int)lVar8 + ((int)(lVar7 >> 5) - (int)(lVar7 >> 0x3f)) * -0x3c;
          param_1[1] = iVar3;
          if (iVar3 < 0) {
            lVar8 = lVar8 + -0x3c;
            param_1[1] = iVar3 + 0x3c;
          }
          lVar8 = lVar8 + SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar8),8);
          lVar8 = ((lVar8 >> 5) - (lVar8 >> 0x3f)) + (longlong)param_1[2];
          iVar3 = (int)lVar8 + (int)(lVar8 / 0x18) * -0x18;
          param_1[2] = iVar3;
          if (iVar3 < 0) {
            lVar8 = lVar8 + -0x18;
            param_1[2] = iVar3 + 0x18;
          }
          lVar8 = lVar8 / 6 + (lVar8 >> 0x3f);
          lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
          iVar3 = (int)lVar8;
          if (lVar8 < 1) {
            if (lVar8 < 0) {
              iVar4 = param_1[3] + iVar3;
              param_1[3] = iVar4;
              param_1[6] = (param_1[6] + 7 + iVar3) % 7;
              if (iVar4 < 1) {
                param_1[5] = param_1[5] + -1;
                param_1[3] = iVar4 + 0x1f;
                param_1[7] = param_1[7] + iVar3 + 0x16d;
                param_1[4] = 0xb;
              }
              else {
                param_1[7] = param_1[7] + iVar3;
              }
            }
          }
          else {
            param_1[3] = param_1[3] + iVar3;
            param_1[7] = param_1[7] + iVar3;
            param_1[6] = (param_1[6] + iVar3) % 7;
          }
        }
        return 0;
      }
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar6 = (*pcVar1)();
      return uVar6;
    }
  }
  puVar5 = (undefined4 *)FUN_004c5c70();
  *puVar5 = 0x16;
  FUN_004c1fd4();
  return 0x16;
}

