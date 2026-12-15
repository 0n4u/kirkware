/* Ghidra decompilation of payload RVA 0x4DFAEC.
   Recorded boundary 869 bytes; Ghidra body 869 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfaec(longlong param_1,int param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  short *psVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar19;
  longlong lVar20;
  undefined1 auStack_368 [32];
  ushort *puStack_348;
  undefined4 *puStack_340;
  undefined4 uStack_338;
  undefined4 uStack_328;
  undefined4 uStack_324;
  longlong lStack_320;
  undefined8 uStack_318;
  short asStack_308 [136];
  undefined1 auStack_1f8 [176];
  ushort auStack_148 [128];
  ulonglong uStack_48;
  ulonglong uVar18;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_368;
  lVar19 = (longlong)param_2;
  uStack_328 = 0;
  lVar8 = FUN_004de8b8();
  puVar1 = (undefined8 *)(lVar8 + 0x2c8);
  puStack_340 = &uStack_328;
  puStack_348 = (ushort *)0x55;
  lVar9 = FUN_004df0d8(param_3,asStack_308,0x83,auStack_1f8);
  if (lVar9 != 0) {
    psVar12 = asStack_308;
    lVar20 = lVar19 * 0x20;
    lVar9 = *(longlong *)(lVar20 + 0x28 + param_1) - (longlong)psVar12;
    do {
      sVar2 = *psVar12;
      sVar3 = *(short *)((longlong)psVar12 + lVar9);
      if (sVar2 != sVar3) break;
      psVar12 = psVar12 + 1;
    } while (sVar3 != 0);
    if (sVar2 != sVar3) {
      lVar9 = -1;
      do {
        lVar16 = lVar9;
        lVar9 = lVar16 + 1;
      } while (asStack_308[lVar9] != 0);
      puVar10 = (undefined4 *)FUN_004e0740(lVar9 * 2 + 6);
      if (puVar10 != (undefined4 *)0x0) {
        lStack_320 = *(longlong *)(lVar20 + 0x28 + param_1);
        uStack_318 = *(undefined8 *)(param_1 + 0x128 + lVar19 * 8);
        uStack_324 = *(undefined4 *)(param_1 + 0xc);
        iVar7 = FUN_004e6670(puVar10 + 1,lVar16 + 2,asStack_308);
        uVar14 = 0;
        if (iVar7 != 0) {
          puStack_348 = (ushort *)0x0;
          FUN_004c2024(0,0,0,0);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        *(undefined4 **)(lVar20 + 0x28 + param_1) = puVar10 + 1;
        if ((asStack_308[0] != 0x43) || (uVar15 = uVar14, asStack_308[1] != 0)) {
          uVar15 = FUN_004ded50(auStack_1f8);
        }
        *(ulonglong *)(param_1 + 0x128 + lVar19 * 8) = uVar15;
        if (param_2 == 2) {
          *(undefined4 *)(param_1 + 0xc) = uStack_328;
          uVar13 = *(undefined8 *)(lVar8 + 0x2e8);
          uVar15 = uVar14;
          uVar18 = uVar14;
          do {
            uVar17 = (uint)uVar18;
            if (*(int *)(param_1 + 0xc) == *(int *)(puVar1 + uVar15)) {
              if (uVar17 != 0) {
                *puVar1 = puVar1[(int)uVar17];
                puVar1[(int)uVar17] = uVar13;
              }
              break;
            }
            uVar4 = puVar1[uVar15];
            uVar17 = uVar17 + 1;
            uVar18 = (ulonglong)uVar17;
            puVar1[uVar15] = uVar13;
            uVar15 = uVar15 + 1;
            uVar13 = uVar4;
          } while ((longlong)uVar15 < 5);
          if (uVar17 == 5) {
            uStack_338 = 1;
            puStack_340 = (undefined4 *)CONCAT44(puStack_340._4_4_,*(undefined4 *)(param_1 + 0xc));
            puStack_348 = auStack_148;
            iVar7 = FUN_004ea6e8(0,1,0x5f7330);
            uVar17 = 0;
            if (iVar7 != 0) {
              puVar11 = auStack_148;
              do {
                uVar17 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar17;
                *puVar11 = *puVar11 & 0x1ff;
                puVar11 = puVar11 + 1;
              } while (uVar17 < 0x7f);
              iVar7 = FUN_0056bbf0(auStack_148,_DAT_006f9290,0xfe);
              uVar17 = (uint)(iVar7 == 0);
            }
            *(uint *)(lVar8 + 0x2cc) = uVar17;
            *(undefined4 *)puVar1 = *(undefined4 *)(param_1 + 0xc);
          }
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar8 + 0x2cc);
        }
        else if (param_2 == 1) {
          *(undefined4 *)(param_1 + 0x14) = uStack_328;
        }
        else if (param_2 == 5) {
          *(undefined4 *)(param_1 + 0x18) = uStack_328;
        }
        iVar7 = FUN_0056b0d0();
        if (iVar7 == 0) {
          if (lStack_320 != 0x6f9408) {
            piVar5 = *(int **)(lVar19 * 0x20 + 0x38 + param_1);
            LOCK();
            iVar7 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar7 == 1) {
              FUN_004e06e0(*(undefined8 *)(lVar19 * 0x20 + 0x38 + param_1));
              FUN_004e06e0(*(undefined8 *)(lVar19 * 0x20 + 0x30 + param_1));
              FUN_004e06e0(*(undefined8 *)(param_1 + 0x128 + lVar19 * 8));
              *(undefined8 *)(lVar19 * 0x20 + 0x28 + param_1) = 0;
              *(undefined8 *)(param_1 + 0x128 + lVar19 * 8) = 0;
            }
          }
          *puVar10 = 1;
          *(undefined4 **)(lVar19 * 0x20 + 0x38 + param_1) = puVar10;
        }
        else {
          *(longlong *)(lVar19 * 0x20 + 0x28 + param_1) = lStack_320;
          FUN_004e06e0(*(undefined8 *)(param_1 + 0x128 + lVar19 * 8));
          *(undefined8 *)(param_1 + 0x128 + lVar19 * 8) = uStack_318;
          FUN_004e06e0(puVar10);
          *(undefined4 *)(param_1 + 0xc) = uStack_324;
        }
      }
    }
  }
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_368);
  return;
}

