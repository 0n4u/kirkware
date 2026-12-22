/* Ghidra decompilation of payload RVA 0x4A02C8.
   Recorded boundary 7 bytes; Ghidra body 7 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x004a0366) */
/* WARNING: Removing unreachable block (ram,0x004a036c) */
/* WARNING: Removing unreachable block (ram,0x004a036e) */
/* WARNING: Removing unreachable block (ram,0x004a0374) */
/* WARNING: Removing unreachable block (ram,0x004a0388) */
/* WARNING: Removing unreachable block (ram,0x004a038a) */
/* WARNING: Removing unreachable block (ram,0x004a0393) */
/* WARNING: Removing unreachable block (ram,0x004a039b) */
/* WARNING: Removing unreachable block (ram,0x004a03a9) */
/* WARNING: Removing unreachable block (ram,0x004a03ab) */
/* WARNING: Removing unreachable block (ram,0x004a03b3) */
/* WARNING: Removing unreachable block (ram,0x004a03df) */
/* WARNING: Removing unreachable block (ram,0x004a03f1) */
/* WARNING: Removing unreachable block (ram,0x004a03e5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a02c8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_48 [48];
  ulonglong uStack_18;
  
  uStack_18 = _DAT_006f8b80 ^ (ulonglong)auStack_48;
  uVar3 = (*_DAT_0058f230)();
  if ((*param_1 & 0xfffffeff) == 1) {
    if (param_1[0x12] != uVar3) {
      (*_DAT_0058f2d0)(param_1 + 4);
      param_1[0x12] = uVar3;
    }
    param_1[0x13] = param_1[0x13] + 1;
  }
  else {
    if (param_1[0x12] != uVar3) {
      (*_DAT_0058f2d0)(param_1 + 4);
    }
    uVar2 = param_1[0x13];
    uVar1 = uVar2 + 1;
    param_1[0x13] = uVar1;
    if ((int)uVar1 < 2) {
      param_1[0x12] = uVar3;
    }
    else if ((*param_1 & 0x100) == 0) {
      param_1[0x13] = uVar2;
    }
  }
  FUN_0049c9b0(uStack_18 ^ (ulonglong)auStack_48);
  return;
}

