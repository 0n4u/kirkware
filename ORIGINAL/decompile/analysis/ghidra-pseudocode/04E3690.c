/* Ghidra decompilation of payload RVA 0x4E3690.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e3690(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint auStackX_8 [2];
  uint auStackX_10 [2];
  
  auStackX_10[0] = 0;
  FUN_004eea30(auStackX_10,0x1f);
  auStackX_8[0] = auStackX_10[0];
  uVar4 = (ulonglong)(param_1 | 0x20);
  if ((param_1 & 0x18) == 0) {
    uVar4 = (ulonglong)param_1;
  }
  uVar3 = (uint)(uVar4 >> 5) & 1;
  uVar1 = uVar3 | 2;
  if ((uVar4 & 0x10) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 4;
  if ((uVar4 & 8) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = uVar3 | 8;
  if ((uVar4 & 4) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 0x10;
  if ((uVar4 & 1) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = FUN_004eebf0(uVar3);
  auStackX_8[0] = auStackX_8[0] | uVar1;
  FUN_004eea80(auStackX_8,0x1f);
  if ((uVar4 & 1) != 0) {
    puVar2 = (undefined4 *)FUN_004c5c70();
    *puVar2 = 0x21;
    return;
  }
  if ((uVar4 & 0x1c) != 0) {
    puVar2 = (undefined4 *)FUN_004c5c70();
    *puVar2 = 0x22;
  }
  return;
}

