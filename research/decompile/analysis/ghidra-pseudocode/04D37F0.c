/* Ghidra decompilation of payload RVA 0x4D37F0.
   Recorded boundary 141 bytes; Ghidra body 141 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004d37f0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 in_XMM0 [16];
  undefined1 auVar5 [16];
  
  uVar4 = in_XMM0._0_8_;
  if (1 < _DAT_006f8bd8) {
    auVar5 = roundss(in_XMM0,in_XMM0,10);
    return auVar5._0_8_;
  }
  fVar3 = in_XMM0._0_4_;
  fVar1 = ABS(fVar3);
  if ((uint)fVar1 < 0x4b000000) {
    if ((uint)fVar1 < 0x3f800000) {
      if ((in_XMM0 & (undefined1  [16])0x7fffffff) != (undefined1  [16])0x0) {
        if (fVar3 != fVar1) {
          return 0x80000000;
        }
        return (ulonglong)(uint)_DAT_006832b0;
      }
    }
    else {
      fVar2 = (float)(-1 << (0x96U - (char)((uint)fVar1 >> 0x17) & 0x1f) & (uint)fVar3);
      uVar4 = (ulonglong)(uint)fVar2;
      if ((fVar3 == fVar1) && (fVar3 != fVar2)) {
        uVar4 = (ulonglong)(uint)(fVar2 + _DAT_006832b0);
      }
    }
  }
  else if (0x7f800000 < (uint)fVar1) {
    return (ulonglong)((uint)fVar3 | 0x400000);
  }
  return uVar4;
}

