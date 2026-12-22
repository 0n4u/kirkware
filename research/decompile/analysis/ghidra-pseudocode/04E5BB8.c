/* Ghidra decompilation of payload RVA 0x4E5BB8.
   Recorded boundary 637 bytes; Ghidra body 637 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e5bb8(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ushort *puVar8;
  int *piVar9;
  uint *puVar10;
  longlong lVar11;
  longlong lVar12;
  int aiStackX_10 [2];
  uint auStackX_18 [2];
  undefined8 uStackX_20;
  longlong lVar13;
  
  puVar6 = (undefined8 *)FUN_004e5540();
  puVar7 = (undefined8 *)FUN_004e5548();
  aiStackX_10[0] = 0;
  auStackX_18[0] = 0;
  iVar5 = FUN_004e55b0(aiStackX_10);
  if ((iVar5 == 0) && (iVar5 = FUN_004e5550(auStackX_18), iVar5 == 0)) {
    if (_DAT_007e61c8 != 0) {
      puVar8 = param_1;
      do {
        uVar1 = *puVar8;
        uVar2 = *(ushort *)((longlong)puVar8 + (_DAT_007e61c8 - (longlong)param_1));
        if (uVar1 != uVar2) break;
        puVar8 = puVar8 + 1;
      } while (uVar2 != 0);
      if (uVar1 == uVar2) {
        return;
      }
    }
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (param_1[lVar11] != 0);
    lVar11 = FUN_004e0740(lVar11 * 2 + 2);
    if (lVar11 != 0) {
      FUN_004e06e0(_DAT_007e61c8);
      lVar12 = -1;
      do {
        lVar13 = lVar12;
        lVar12 = lVar13 + 1;
      } while (param_1[lVar12] != 0);
      _DAT_007e61c8 = lVar11;
      iVar5 = FUN_004e6670(lVar11,lVar13 + 2,param_1);
      if (iVar5 != 0) goto LAB_004e5e21;
      FUN_0056b110(*puVar7,0,0x80);
      FUN_0056b110(puVar7[1],0,0x80);
      FUN_0056b110(*puVar6,0,0x40);
      FUN_0056b110(puVar6[1],0,0x40);
      FUN_004e5ad4(param_1,*puVar7,*puVar6,3);
      lVar11 = 3;
      do {
        if (*param_1 != 0) {
          param_1 = param_1 + 1;
        }
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      uVar1 = *param_1;
      uStackX_20 = 0;
      puVar8 = param_1 + 1;
      if (uVar1 != 0x2d) {
        puVar8 = param_1;
      }
      aiStackX_10[0] = FUN_004c6d68(puVar8,&uStackX_20,10);
      aiStackX_10[0] = aiStackX_10[0] * 0xe10;
      for (; (*puVar8 == 0x2b || ((ushort)(*puVar8 - 0x30) < 10)); puVar8 = puVar8 + 1) {
      }
      if (*puVar8 == 0x3a) {
        puVar8 = puVar8 + 1;
        iVar5 = FUN_004c6d68(puVar8,&uStackX_20,10);
        aiStackX_10[0] = aiStackX_10[0] + iVar5 * 0x3c;
        uVar2 = *puVar8;
        while ((0x2f < uVar2 && (uVar2 < 0x3a))) {
          puVar8 = puVar8 + 1;
          uVar2 = *puVar8;
        }
        if (uVar2 == 0x3a) {
          puVar8 = puVar8 + 1;
          iVar5 = FUN_004c6d68(puVar8,&uStackX_20,10);
          aiStackX_10[0] = aiStackX_10[0] + iVar5;
          for (; (0x2f < *puVar8 && (*puVar8 < 0x3a)); puVar8 = puVar8 + 1) {
          }
        }
      }
      if (uVar1 == 0x2d) {
        aiStackX_10[0] = -aiStackX_10[0];
      }
      auStackX_18[0] = (uint)(*puVar8 != 0);
      if (*puVar8 != 0) {
        FUN_004e5ad4(puVar8,puVar7[1],puVar6[1],3);
      }
      iVar5 = aiStackX_10[0];
      piVar9 = (int *)FUN_004e5538();
      uVar4 = auStackX_18[0];
      *piVar9 = iVar5;
      puVar10 = (uint *)FUN_004e5528();
      *puVar10 = uVar4;
    }
    FUN_004e06e0(0);
    return;
  }
LAB_004e5e21:
  FUN_004c2024(0,0,0,0,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

