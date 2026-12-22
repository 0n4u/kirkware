/* Ghidra decompilation of payload RVA 0x4EC650.
   Recorded boundary 632 bytes; Ghidra body 632 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004ec650(short *param_1,uint *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  longlong *plVar3;
  undefined2 *puVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  lVar8 = FUN_004de8b8();
  puVar1 = (undefined8 *)(lVar8 + 0x98);
  *(undefined4 *)(lVar8 + 0xa8) = 0;
  puVar2 = (undefined2 *)(lVar8 + 0x2f0);
  *puVar1 = param_1;
  plVar3 = (longlong *)(lVar8 + 0xa0);
  *puVar2 = 0;
  *plVar3 = (longlong)(param_1 + 0x40);
  if (param_1[0x40] != 0) {
    FUN_004ec5b4(0x5fabe0,0x16,plVar3);
  }
  if (*(short *)*puVar1 == 0) {
    FUN_004ebe98(puVar1);
LAB_004ec728:
    if (*(int *)(lVar8 + 0xa8) == 0) {
      return 0;
    }
  }
  else {
    if (*(short *)*plVar3 == 0) {
      FUN_004ec010();
    }
    else {
      FUN_004ebf40();
    }
    if (*(int *)(lVar8 + 0xa8) == 0) {
      iVar6 = FUN_004ec5b4(0x5fa7c0,0x40,puVar1);
      if (iVar6 != 0) {
        if (*(short *)*plVar3 == 0) {
          FUN_004ec010(puVar1);
        }
        else {
          FUN_004ebf40();
        }
      }
      goto LAB_004ec728;
    }
  }
  if (((param_1 == (short *)0x0) || (*param_1 != 0)) || (param_1[0x80] != 0)) {
    uVar7 = FUN_004ec488(-(ulonglong)(param_1 != (short *)0x0) & (ulonglong)(param_1 + 0x80),puVar1)
    ;
  }
  else {
    uVar7 = (*_DAT_0058f370)();
  }
  if (((uVar7 != 0) && (uVar7 != 65000)) && (iVar6 = (*_DAT_0058f378)(uVar7 & 0xffff), iVar6 != 0))
  {
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar7;
    }
    if (param_3 == 0) {
      return 1;
    }
    puVar4 = (undefined2 *)(param_3 + 0x120);
    *puVar4 = 0;
    lVar8 = -1;
    do {
      lVar9 = lVar8;
      lVar8 = lVar9 + 1;
    } while (puVar2[lVar8] != 0);
    iVar6 = FUN_004ebcf0(puVar4,0x55,puVar2,lVar9 + 2);
    if (iVar6 != 0) {
LAB_004ec8b4:
      FUN_004c2024(0,0,0,0,0);
      pcVar5 = (code *)swi(3);
      uVar10 = (*pcVar5)();
      return uVar10;
    }
    iVar6 = FUN_004e2a08(puVar4,0x1001,param_3,0x40);
    if (iVar6 != 0) {
      lVar8 = param_3 + 0x80;
      iVar6 = FUN_004e2a08(puVar4,0x1002,lVar8,0x40);
      if ((iVar6 != 0) &&
         (((lVar9 = FUN_004be248(lVar8,0x5f), lVar9 == 0 &&
           (lVar9 = FUN_004be248(lVar8,0x2e), lVar9 == 0)) ||
          (iVar6 = FUN_004e2a08(puVar4,7,lVar8,0x40), iVar6 != 0)))) {
        if (uVar7 != 0xfde9) {
          FUN_004cd2e8(uVar7,param_3 + 0x100,0x10);
          return 1;
        }
        iVar6 = FUN_004ebcf0(param_3 + 0x100,0x10,0x5fb768);
        if (iVar6 == 0) {
          return 1;
        }
        goto LAB_004ec8b4;
      }
    }
  }
  return 0;
}

