/* Ghidra decompilation of payload RVA 0x4EEC60.
   Recorded boundary 304 bytes; Ghidra body 304 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004eec60(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  
  uVar4 = param_1 >> 0x18;
  uVar2 = param_1 >> 0x16 & 0x300;
  param_1 = param_1 & 0xc00;
  uVar8 = 0;
  uVar6 = 0x400;
  uVar10 = 0x800;
  if (param_1 == 0x400) {
    uVar8 = 0x8040;
  }
  else if (param_1 == 0x800) {
    uVar8 = 0x40;
  }
  else if (param_1 == 0xc00) {
    uVar8 = 0x8000;
  }
  uVar5 = 0x100;
  uVar9 = 0x200;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar7 = 0x2000;
      goto LAB_004eecff;
    }
    if (uVar2 == 0x200) {
      uVar7 = 0x4000;
      goto LAB_004eecff;
    }
    if (uVar2 == 0x300) {
      uVar7 = 0x6000;
      goto LAB_004eecff;
    }
  }
  uVar7 = 0;
LAB_004eecff:
  if ((uVar4 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1000;
  }
  if ((uVar4 & 2) == 0) {
    uVar10 = 0;
  }
  if ((uVar4 & 4) == 0) {
    uVar6 = 0;
  }
  if ((uVar4 & 8) == 0) {
    uVar9 = 0;
  }
  if ((uVar4 & 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80;
  }
  if ((uVar4 & 0x20) == 0) {
    uVar5 = 0;
  }
  MXCSR = MXCSR & 0xffff003f |
          (uint)(ushort)(uVar7 | uVar3 | uVar10 | uVar6 | uVar9 | uVar1 | uVar5 | uVar8);
  return;
}

