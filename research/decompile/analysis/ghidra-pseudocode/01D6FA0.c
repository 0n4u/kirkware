/* Ghidra decompilation of payload RVA 0x1D6FA0.
   Recorded boundary 315 bytes; Ghidra body 315 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d6fa0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  
  lVar3 = _DAT_007ea8c8;
  lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  FUN_001deee0(_DAT_007ea8c8 + 0x4ac0,*(int *)(_DAT_007ea8c8 + 0x4ac0) + 1);
  lVar2 = *(longlong *)(lVar3 + 0x4ac8);
  lVar4 = (longlong)*(int *)(lVar3 + 0x4ac0) * 0x38;
  *(undefined4 *)(lVar4 + -0x38 + lVar2) = *(undefined4 *)(lVar1 + 0x10);
  *(undefined8 *)(lVar4 + -0x34 + lVar2) = *(undefined8 *)(lVar1 + 0x100);
  *(undefined8 *)(lVar4 + -0x24 + lVar2) = *(undefined8 *)(lVar1 + 0x108);
  *(undefined8 *)(lVar4 + -0x2c + lVar2) = *(undefined8 *)(lVar1 + 0x118);
  *(undefined4 *)(lVar4 + -0x1c + lVar2) = *(undefined4 *)(lVar1 + 0x144);
  *(undefined4 *)(lVar4 + -0x18 + lVar2) = *(undefined4 *)(lVar1 + 0x14c);
  *(undefined8 *)(lVar4 + -0x14 + lVar2) = *(undefined8 *)(lVar1 + 0x128);
  *(undefined4 *)(lVar4 + -0xc + lVar2) = *(undefined4 *)(lVar1 + 0x138);
  *(undefined4 *)(lVar4 + -8 + lVar2) = *(undefined4 *)(lVar3 + 0x40ac);
  *(bool *)(lVar4 + -3 + lVar2) = *(int *)(lVar3 + 0x4094) != 0;
  *(undefined1 *)(lVar4 + -2 + lVar2) = *(undefined1 *)(lVar1 + 0x140);
  *(undefined1 *)(lVar4 + -4 + lVar2) = *(undefined1 *)(lVar3 + 0x40dc);
  *(undefined1 *)(lVar4 + -1 + lVar2) = 1;
  *(undefined8 *)(lVar1 + 0x128) = 0;
  fVar5 = (*(float *)(lVar1 + 0x100) - *(float *)(lVar1 + 0x20)) - *(float *)(lVar1 + 0x148);
  *(float *)(lVar1 + 0x14c) = fVar5;
  *(float *)(lVar1 + 0x144) = fVar5;
  *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(lVar1 + 0x100);
  if (*(char *)(lVar3 + 0x5fb0) != '\0') {
    *(undefined4 *)(lVar3 + 0x5fe0) = 0xff7fffff;
  }
  return;
}

