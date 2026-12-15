/* Ghidra decompilation of payload RVA 0x1F7650.
   Recorded boundary 240 bytes; Ghidra body 240 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001f7650(int *param_1,float *param_2,float *param_3,char param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_18;
  float fStack_14;
  
  fStack_18 = *param_2;
  fStack_14 = param_2[1];
  fVar6 = *param_3;
  fVar8 = param_3[1];
  if (param_4 != '\0') {
    if (fStack_18 < (float)param_1[0x22]) {
      fStack_18 = (float)param_1[0x22];
    }
    if (fStack_14 < (float)param_1[0x23]) {
      fStack_14 = (float)param_1[0x23];
    }
    if ((float)param_1[0x24] < fVar6) {
      fVar6 = (float)param_1[0x24];
    }
    if ((float)param_1[0x25] < fVar8) {
      fVar8 = (float)param_1[0x25];
    }
  }
  iVar3 = param_1[0x17];
  fVar7 = fStack_18;
  if (fStack_18 <= fVar6) {
    fVar7 = fVar6;
  }
  fVar6 = fStack_14;
  if (fStack_14 <= fVar8) {
    fVar6 = fVar8;
  }
  if (param_1[0x16] == iVar3) {
    iVar4 = param_1[0x16] + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_001dfca0(param_1 + 0x16,iVar4);
  }
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x18) + (longlong)param_1[0x16] * 0x10);
  *pfVar1 = fStack_18;
  pfVar1[1] = fStack_14;
  pfVar1[2] = fVar7;
  pfVar1[3] = fVar6;
  param_1[0x16] = param_1[0x16] + 1;
  param_1[0x22] = (int)fStack_18;
  param_1[0x23] = (int)fStack_14;
  param_1[0x24] = (int)fVar7;
  param_1[0x25] = (int)fVar6;
  iVar3 = *param_1;
  lVar5 = (longlong)iVar3 * 0x38 + *(longlong *)(param_1 + 2);
  if ((*(int *)(lVar5 + -0x18) == 0) ||
     ((*(longlong *)(lVar5 + -0x38) == *(longlong *)(param_1 + 0x22) &&
      (*(longlong *)(lVar5 + -0x30) == *(longlong *)(param_1 + 0x24))))) {
    if ((((*(int *)(lVar5 + -0x18) == 0) && (1 < iVar3)) &&
        (iVar4 = FUN_0056bbf0(param_1 + 0x22,lVar5 + -0x70,0x1c), iVar4 == 0)) &&
       ((*(int *)(lVar5 + -0x50) + *(int *)(lVar5 + -0x54) == *(int *)(lVar5 + -0x1c) &&
        (*(longlong *)(lVar5 + -0x48) == 0)))) {
      *param_1 = iVar3 + -1;
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x24);
      *(undefined8 *)(lVar5 + -0x38) = *(undefined8 *)(param_1 + 0x22);
      *(undefined8 *)(lVar5 + -0x30) = uVar2;
    }
  }
  else {
    FUN_001f7390(param_1);
  }
  return;
}

