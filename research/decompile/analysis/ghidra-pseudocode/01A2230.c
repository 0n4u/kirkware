/* Ghidra decompilation of payload RVA 0x1A2230.
   Recorded boundary 308 bytes; Ghidra body 308 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001a2230(longlong param_1)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_48;
  
  if (param_1 == 0) {
    return 8;
  }
  if ((DAT_00b6967b != '\0') && (_DAT_00b6b590 != _DAT_00b6b598)) {
    iVar4 = -1;
    if (DAT_00b6967b != '\0') {
      iVar4 = _DAT_00b6a2f8;
    }
    if (((-1 < iVar4) &&
        (iVar2 = (int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5),
        SBORROW4(iVar4,iVar2 * -0x3b13b13b) != iVar4 + iVar2 * 0x3b13b13b < 0)) &&
       (fVar1 = *(float *)((longlong)iVar4 * 0x1a0 + 0x144 + _DAT_00b6b590), 0.0 < fVar1))
    goto LAB_001a234f;
  }
  lVar3 = FUN_00006cb0(param_1,0x643848);
  if (lVar3 == 0) {
    fVar7 = 0.0;
    fVar6 = 0.0;
  }
  else {
    fVar7 = (float)((ulonglong)*(undefined8 *)(lVar3 + param_1) >> 0x20);
    fStack_48 = (float)*(undefined8 *)(lVar3 + param_1);
    fVar6 = fStack_48;
  }
  lVar3 = FUN_00006cb0(param_1,0x643858);
  if (lVar3 == 0) {
    fVar5 = 0.0;
    fStack_48 = 0.0;
  }
  else {
    fVar5 = (float)((ulonglong)*(undefined8 *)(lVar3 + param_1) >> 0x20);
    fStack_48 = (float)*(undefined8 *)(lVar3 + param_1);
  }
  fVar1 = fStack_48 - fVar6;
  if (fStack_48 - fVar6 <= fVar5 - fVar7) {
    fVar1 = fVar5 - fVar7;
  }
LAB_001a234f:
  iVar4 = (int)fVar1;
  if ((int)fVar1 < 8) {
    iVar4 = 8;
  }
  return iVar4;
}

