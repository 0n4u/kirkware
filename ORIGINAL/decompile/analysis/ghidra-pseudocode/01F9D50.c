/* Ghidra decompilation of payload RVA 0x1F9D50.
   Recorded boundary 349 bytes; Ghidra body 349 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f9d50(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = _DAT_00683220;
  if ((param_4 & 0xff000000) != 0) {
    iVar2 = *(int *)(param_1 + 0x7c);
    iVar5 = 8;
    fVar6 = *param_2 + _DAT_00683220;
    fVar7 = param_2[1] + _DAT_00683220;
    if (*(int *)(param_1 + 0x78) == iVar2) {
      iVar3 = *(int *)(param_1 + 0x78) + 1;
      if (iVar2 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar2 / 2 + iVar2;
      }
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
      FUN_001df040(param_1 + 0x78,iVar3);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fVar7,fVar6);
    iVar2 = *(int *)(param_1 + 0x78);
    iVar4 = iVar2 + 1;
    *(int *)(param_1 + 0x78) = iVar4;
    fVar6 = *param_3;
    fVar7 = param_3[1];
    iVar3 = *(int *)(param_1 + 0x7c);
    if (iVar4 == iVar3) {
      iVar2 = iVar2 + 2;
      if (iVar3 != 0) {
        iVar5 = iVar3 + iVar3 / 2;
      }
      if (iVar2 < iVar5) {
        iVar2 = iVar5;
      }
      FUN_001df040(param_1 + 0x78,iVar2);
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
         CONCAT44(fVar7 + fVar1,fVar6 + fVar1);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    FUN_001f7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,0,
                 param_5);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

