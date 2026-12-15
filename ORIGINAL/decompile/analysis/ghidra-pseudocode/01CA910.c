/* Ghidra decompilation of payload RVA 0x1CA910.
   Recorded boundary 125 bytes; Ghidra body 125 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ca910(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  
  lVar2 = _DAT_007ea8c8;
  if ((param_1 != 0) && (_DAT_007ea8c8 != 0)) {
    piVar1 = (int *)(_DAT_007ea8c8 + 0x3fa0);
    piVar7 = (int *)(_DAT_007ea8c8 + 0x6074 + (longlong)*(short *)(_DAT_007ea8c8 + 0x6070) * 8);
    if (*piVar7 != *piVar1) {
      iVar6 = *(short *)(_DAT_007ea8c8 + 0x6070) + 1;
      sVar5 = (short)iVar6 +
              ((short)(iVar6 / 6) + (short)(iVar6 >> 0x1f) +
              (short)(((longlong)iVar6 / 6 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6
      ;
      *(short *)(_DAT_007ea8c8 + 0x6070) = sVar5;
      piVar7 = (int *)(lVar2 + 0x6074 + (longlong)sVar5 * 8);
      *piVar7 = *piVar1;
      piVar7[1] = 0;
    }
    *(short *)((longlong)piVar7 + 6) = *(short *)((longlong)piVar7 + 6) + 1;
    piVar1 = (int *)(lVar2 + 0x606c);
    *piVar1 = *piVar1 + 1;
  }
  if ((param_1 != 0) && (iVar6 = (*_DAT_0058f218)(_DAT_007e6310,0,param_1), iVar6 == 0)) {
    uVar3 = (*_DAT_0058f2f0)();
    uVar3 = FUN_004c5b30(uVar3);
    puVar4 = (undefined4 *)FUN_004c5c70();
    *puVar4 = uVar3;
  }
  return;
}

