/* Ghidra decompilation of payload RVA 0x2076C0.
   Recorded boundary 290 bytes; Ghidra body 290 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002076c0(int param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  lVar4 = _DAT_007ea8c8;
  while( true ) {
    lVar1 = *(longlong *)(*(longlong *)(lVar4 + 0x4048) + 0x1a8);
    if (param_1 < 0) {
      param_1 = *(int *)(lVar1 + 0xc);
    }
    if (((*(uint *)(lVar1 + 4) & 4) == 0) && (param_1 < *(int *)(lVar1 + 0x10) + -1)) {
      bVar3 = true;
      iVar5 = param_1;
      if (param_1 < 0) {
        iVar5 = *(int *)(lVar1 + 0xc);
      }
      lVar2 = *(longlong *)(lVar1 + 0x68);
      lVar7 = ((longlong)iVar5 + 1) * 0x1c;
      lVar6 = (longlong)iVar5 * 0x1c;
      if (*(char *)(lVar1 + 9) == '\0') {
        fVar8 = *(float *)(lVar7 + lVar2) - *(float *)(lVar6 + lVar2);
      }
      else {
        fVar8 = *(float *)(lVar7 + 4 + lVar2) - *(float *)(lVar6 + 4 + lVar2);
      }
      fVar8 = (*(float *)(lVar1 + 0x18) - *(float *)(lVar1 + 0x14)) * fVar8;
    }
    else {
      bVar3 = false;
      fVar8 = 0.0;
    }
    if (((*(uint *)(lVar1 + 4) & 8) == 0) &&
       (fVar9 = *(float *)(lVar1 + 0x18) -
                (float)(*(int *)(lVar1 + 0x10) - param_1) * *(float *)(lVar4 + 0x3960),
       fVar9 <= param_2)) {
      param_2 = fVar9;
    }
    *(float *)((longlong)param_1 * 0x1c + *(longlong *)(lVar1 + 0x68)) =
         (param_2 - *(float *)(lVar1 + 0x14)) /
         (*(float *)(lVar1 + 0x18) - *(float *)(lVar1 + 0x14));
    if (!bVar3) break;
    param_1 = param_1 + 1;
    fVar9 = *(float *)(lVar4 + 0x3960);
    if (*(float *)(lVar4 + 0x3960) <= fVar8) {
      fVar9 = fVar8;
    }
    param_2 = param_2 + fVar9;
  }
  return;
}

