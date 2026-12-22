/* Ghidra decompilation of payload RVA 0x1CE220.
   Recorded boundary 267 bytes; Ghidra body 267 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ce220(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar1 = *(float *)(**(longlong **)(_DAT_007ea8c8 + 0x4b10) + 8);
  fVar4 = *(float *)(**(longlong **)(_DAT_007ea8c8 + 0x4b10) + 4);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0xdd) = 0xf0f;
  *(undefined1 *)(param_1 + 0xdc) = 0xf;
  fVar4 = fVar4 + _DAT_006835cc;
  *(float *)(param_1 + 0x24) = fVar1 + _DAT_006835cc;
  *(float *)(param_1 + 0x20) = fVar4;
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0xdc) = 0xb0b;
    *(undefined1 *)(param_1 + 0xde) = 0xb;
    FUN_001ce020();
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = uVar3;
  *(undefined4 *)(param_1 + 0x118) = uVar2;
  *(undefined4 *)(param_1 + 0x11c) = uVar3;
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
    *(undefined2 *)(param_1 + 0xd0) = 0x202;
    *(undefined1 *)(param_1 + 0xd2) = 0;
    return;
  }
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    *(undefined1 *)(param_1 + 0xd0) = 2;
  }
  if (*(float *)(param_1 + 0x2c) <= 0.0) {
    *(undefined1 *)(param_1 + 0xd1) = 2;
  }
  if ((*(char *)(param_1 + 0xd0) < '\x01') && (*(char *)(param_1 + 0xd1) < '\x01')) {
    *(undefined1 *)(param_1 + 0xd2) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xd2) = 1;
  return;
}

