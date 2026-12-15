/* Ghidra decompilation of payload RVA 0x1D6870.
   Recorded boundary 163 bytes; Ghidra body 163 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d6870(float param_1,float param_2)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    if (param_1 == 0.0) {
      if (param_2 < 0.0) {
        param_2 = *(float *)(_DAT_007ea8c8 + 0x393c);
      }
      param_2 = param_2 + *(float *)(lVar1 + 0x108);
    }
    else {
      fVar2 = 0.0;
      if (0.0 <= param_2) {
        fVar2 = param_2;
      }
      param_2 = (*(float *)(lVar1 + 0x20) - *(float *)(lVar1 + 0x84)) + param_1 + fVar2 +
                *(float *)(lVar1 + 0x14c) + *(float *)(lVar1 + 0x148);
    }
    *(float *)(lVar1 + 0x100) = param_2;
    *(undefined4 *)(lVar1 + 0x104) = *(undefined4 *)(lVar1 + 0x10c);
    *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(lVar1 + 0x130);
    *(undefined4 *)(lVar1 + 0x138) = *(undefined4 *)(lVar1 + 0x13c);
    *(undefined1 *)(lVar1 + 0x140) = 1;
  }
  return;
}

