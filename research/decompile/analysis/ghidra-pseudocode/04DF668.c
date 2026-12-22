/* Ghidra decompilation of payload RVA 0x4DF668.
   Recorded boundary 489 bytes; Ghidra body 489 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004df668(longlong param_1)

{
  longlong *plVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  puVar9 = (undefined4 *)FUN_004e0740(0x6a6);
  puVar11 = puVar9;
  if (puVar9 != (undefined4 *)0x0) {
    puVar11 = puVar9 + 1;
    *puVar9 = 1;
    *(undefined2 *)puVar11 = 0;
    puVar14 = (undefined8 *)(param_1 + 0x48);
    FUN_004df55c(puVar11,0x351,3,_DAT_005f73c8,0x5f74cc,*puVar14);
    puVar13 = (undefined8 *)&DAT_005f73c8;
    bVar7 = true;
    do {
      iVar8 = FUN_004ebb20(puVar11,0x351,0x5f74c8);
      if (iVar8 != 0) {
        FUN_004c2024(0,0,0,0,0);
        pcVar5 = (code *)swi(3);
        puVar11 = (undefined4 *)(*pcVar5)();
        return puVar11;
      }
      plVar1 = puVar14 + 4;
      psVar10 = (short *)*puVar14;
      lVar12 = *plVar1 - (longlong)psVar10;
      do {
        sVar2 = *psVar10;
        sVar3 = *(short *)((longlong)psVar10 + lVar12);
        if (sVar2 != sVar3) break;
        psVar10 = psVar10 + 1;
      } while (sVar3 != 0);
      bVar6 = false;
      if (sVar2 == sVar3) {
        bVar6 = bVar7;
      }
      puVar13 = puVar13 + 3;
      puVar14 = puVar14 + 4;
      FUN_004df55c(puVar11,0x351,3,*puVar13,0x5f74cc,*plVar1);
      bVar7 = bVar6;
    } while ((longlong)puVar13 < 0x5f7428);
    if (bVar6) {
      FUN_004e06e0(puVar9);
      piVar4 = *(int **)(param_1 + 0x38);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar8 == 1) {
          FUN_004e06e0(*(undefined8 *)(param_1 + 0x38));
        }
      }
      piVar4 = *(int **)(param_1 + 0x30);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar8 == 1) {
          FUN_004e06e0(*(undefined8 *)(param_1 + 0x30));
        }
      }
      puVar11 = *(undefined4 **)(param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    else {
      piVar4 = *(int **)(param_1 + 0x38);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar8 == 1) {
          FUN_004e06e0(*(undefined8 *)(param_1 + 0x38));
        }
      }
      piVar4 = *(int **)(param_1 + 0x30);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar8 == 1) {
          FUN_004e06e0(*(undefined8 *)(param_1 + 0x30));
        }
      }
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 **)(param_1 + 0x38) = puVar9;
      *(undefined4 **)(param_1 + 0x28) = puVar11;
    }
  }
  return puVar11;
}

