/* Ghidra decompilation of payload RVA 0x209CE0.
   Recorded boundary 441 bytes; Ghidra body 441 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00209ce0(int param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  float fVar8;
  longlong lStackX_10;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  uVar6 = 0x670390;
  uVar7 = (ulonglong)param_1;
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (param_1 == 0) {
    uVar6 = 0x670380;
  }
  uVar4 = FUN_001c9e60(lVar3,uVar6);
  fVar1 = *(float *)(lVar3 + 0x20);
  fStack_34 = *(float *)(lVar3 + 0x24);
  fStack_38 = *(float *)(lVar3 + 0x1f8);
  fVar2 = *(float *)(lVar3 + 0x5c);
  fVar8 = *(float *)(lVar3 + 0xac + (uVar7 ^ 1) * 4);
  if (param_1 == 0) {
    fStack_2c = (fStack_34 + *(float *)(lVar3 + 0x2c)) - fVar2;
    fStack_30 = *(float *)(lVar3 + 0x200) - fVar2;
    uVar5 = 0x1c0;
    if (*(char *)(lVar3 + 0xb5) != '\0') {
      uVar5 = 0x140;
    }
    fVar8 = fStack_2c - fVar8;
    if (fStack_34 <= fVar8) {
      fStack_34 = fVar8;
    }
  }
  else {
    fStack_30 = (fVar1 + *(float *)(lVar3 + 0x28)) - fVar2;
    fStack_2c = *(float *)(lVar3 + 0x204) - fVar2;
    fVar8 = fStack_30 - fVar8;
    uVar5 = 0x120;
    if ((*(uint *)(lVar3 + 0x14) & 0x401) != 1) {
      uVar5 = 0x100;
    }
    fStack_38 = fVar1;
    if (fVar1 <= fVar8) {
      fStack_38 = fVar8;
    }
    fStack_34 = *(float *)(lVar3 + 0x1fc);
    if (*(char *)(lVar3 + 0xb4) == '\0') {
      uVar5 = uVar5 | 0x80;
    }
  }
  fVar1 = *(float *)(lVar3 + 0x50 + uVar7 * 4);
  lStackX_10 = (longlong)*(float *)(lVar3 + 0x84 + uVar7 * 4);
  FUN_00209ea0(&fStack_38,uVar4,param_1,&lStackX_10,
               (longlong)
               (*(float *)(lVar3 + 0x200 + uVar7 * 4) - *(float *)(lVar3 + 0x1f8 + uVar7 * 4)),
               (longlong)(fVar1 + fVar1 + *(float *)(lVar3 + 0x38 + uVar7 * 4)),uVar5);
  *(float *)(lVar3 + 0x84 + uVar7 * 4) = (float)lStackX_10;
  return;
}

