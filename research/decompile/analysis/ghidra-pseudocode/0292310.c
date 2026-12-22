/* Ghidra decompilation of payload RVA 0x292310.
   Recorded boundary 251 bytes; Ghidra body 251 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00292310(undefined4 param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined4 uStackX_18;
  undefined4 uStackX_1c;
  
  fVar9 = (float)FUN_00569290();
  fVar10 = (float)FUN_00566ed0(param_1);
  iVar5 = _DAT_007ea8e8;
  lVar3 = _DAT_007ea8c8;
  uStackX_18 = (float)param_2;
  uStackX_1c = (float)((ulonglong)param_2 >> 0x20);
  uVar8 = (ulonglong)_DAT_007ea8e8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x4048) + 0x298);
  if (iVar5 < *(int *)(lVar3 + 0x20)) {
    lVar6 = uVar8 * 0x14;
    do {
      lVar4 = *(longlong *)(lVar3 + 0x28);
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      fVar1 = *(float *)(lVar4 + 4 + lVar6);
      fVar2 = *(float *)(lVar4 + lVar6);
      *(float *)(lVar4 + lVar6) =
           (fVar2 * fVar9 - fVar1 * fVar10) -
           ((uStackX_18 * fVar9 - uStackX_1c * fVar10) - uStackX_18);
      *(float *)(lVar4 + 4 + lVar6) =
           (fVar2 * fVar10 + fVar1 * fVar9) -
           ((uStackX_18 * fVar10 + uStackX_1c * fVar9) - uStackX_1c);
      lVar6 = lVar6 + 0x14;
    } while ((int)uVar7 < *(int *)(lVar3 + 0x20));
  }
  return;
}

