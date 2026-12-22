/* Ghidra decompilation of payload RVA 0x213360.
   Recorded boundary 333 bytes; Ghidra body 333 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00213360(longlong param_1,float param_2,float param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  uint uStack_44;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar5 = 0;
  fVar9 = 0.0;
  uStack_4c = 0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  uStack_44 = 0;
  uVar1 = uVar5;
  uVar7 = uVar5;
  if ((int)uVar4 < 1) {
LAB_0021340d:
    iVar6 = (int)uVar7;
    iVar3 = (int)uVar1;
    if (iVar3 < (int)uVar4) {
      if (fStack_58 <= param_2) {
        if ((param_2 < fStack_54) && (fVar9 = fStack_58, 0 < iVar6)) {
          do {
            fVar8 = (float)FUN_00212c00(param_1,uVar1,uVar5);
            iVar6 = (int)uVar7;
            if (param_2 < fVar8 + fVar9) {
              uVar2 = (int)uVar5 + iVar3;
              uVar4 = uVar2 + 1;
              if (param_2 < fVar8 * _DAT_00683220 + fVar9) {
                uVar4 = uVar2;
              }
              return (ulonglong)uVar4;
            }
            uVar4 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar4;
            fVar9 = fVar8 + fVar9;
          } while ((int)uVar4 < iVar6);
        }
        uVar4 = iVar6 + iVar3;
        uVar1 = (ulonglong)uVar4;
        if (*(short *)(*(longlong *)(param_1 + 0x20) + -2 + (longlong)(int)uVar4 * 2) == 10) {
          uVar1 = (ulonglong)(uVar4 - 1);
        }
      }
    }
    else {
LAB_00213411:
      uVar1 = (ulonglong)uVar4;
    }
  }
  else {
    do {
      FUN_00212c70(&fStack_58,param_1,uVar1);
      uVar7 = (ulonglong)uStack_44;
      if ((int)uStack_44 < 1) goto LAB_00213411;
      if (((int)uVar1 == 0) && (param_3 < (float)uStack_4c + fVar9)) {
        return 0;
      }
      if (param_3 < uStack_4c._4_4_ + fVar9) goto LAB_0021340d;
      fVar9 = fVar9 + fStack_50;
      uVar2 = (int)uVar1 + uStack_44;
      uVar1 = (ulonglong)uVar2;
    } while ((int)uVar2 < (int)uVar4);
    uVar1 = (ulonglong)uVar4;
  }
  return uVar1;
}

