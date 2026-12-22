/* Ghidra decompilation of payload RVA 0x1CC850.
   Recorded boundary 132 bytes; Ghidra body 132 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cc850(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar4 = *(longlong *)(lVar4 + 0x4048);
  FUN_001f7650(*(undefined8 *)(lVar4 + 0x298),param_1,param_2,param_3);
  lVar6 = (longlong)*(int *)(*(longlong *)(lVar4 + 0x298) + 0x58);
  lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x60);
  uVar1 = *(undefined4 *)(lVar5 + -0xc + lVar6 * 0x10);
  uVar2 = *(undefined4 *)(lVar5 + -8 + lVar6 * 0x10);
  uVar3 = *(undefined4 *)(lVar5 + -4 + lVar6 * 0x10);
  *(undefined4 *)(lVar4 + 0x238) = *(undefined4 *)(lVar5 + -0x10 + lVar6 * 0x10);
  *(undefined4 *)(lVar4 + 0x23c) = uVar1;
  *(undefined4 *)(lVar4 + 0x240) = uVar2;
  *(undefined4 *)(lVar4 + 0x244) = uVar3;
  return;
}

