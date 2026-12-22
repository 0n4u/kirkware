/* Ghidra decompilation of payload RVA 0x1F9250.
   Recorded boundary 381 bytes; Ghidra body 381 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f9250(longlong param_1,float *param_2,float param_3,float param_4,float param_5,
                 int param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (_DAT_00683220 <= param_3) {
    FUN_001df040(param_1 + 0x78,param_6 + 1 + *(int *)(param_1 + 0x78));
    iVar4 = 0;
    if (-1 < param_6) {
      do {
        fVar7 = ((float)iVar4 / (float)param_6) * (param_5 - param_4) + param_4;
        fVar5 = (float)FUN_00566ed0(fVar7);
        fVar1 = *param_2;
        fVar6 = (float)FUN_00569290(fVar7);
        iVar2 = *(int *)(param_1 + 0x7c);
        fVar7 = param_2[1];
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
        iVar4 = iVar4 + 1;
        *(ulonglong *)(*(longlong *)(param_1 + 0x80) + (longlong)*(int *)(param_1 + 0x78) * 8) =
             CONCAT44(fVar6 * param_3 + fVar7,fVar5 * param_3 + fVar1);
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      } while (iVar4 <= param_6);
    }
  }
  else {
    FUN_001df1a0(param_1 + 0x78);
  }
  return;
}

