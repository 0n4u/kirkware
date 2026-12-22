/* Ghidra decompilation of payload RVA 0x1CC8E0.
   Recorded boundary 165 bytes; Ghidra body 165 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cc8e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  
  lVar5 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar5 = *(longlong *)(lVar5 + 0x4048);
  lVar6 = *(longlong *)(lVar5 + 0x298);
  iVar4 = *(int *)(lVar6 + 0x58);
  iVar7 = iVar4 + -1;
  *(int *)(lVar6 + 0x58) = iVar7;
  if (iVar7 == 0) {
    puVar8 = (undefined4 *)(*(longlong *)(lVar6 + 0x38) + 0x1c);
  }
  else {
    puVar8 = (undefined4 *)((longlong)(iVar4 + -2) * 0x10 + *(longlong *)(lVar6 + 0x60));
  }
  uVar1 = puVar8[1];
  uVar2 = puVar8[2];
  uVar3 = puVar8[3];
  *(undefined4 *)(lVar6 + 0x88) = *puVar8;
  *(undefined4 *)(lVar6 + 0x8c) = uVar1;
  *(undefined4 *)(lVar6 + 0x90) = uVar2;
  *(undefined4 *)(lVar6 + 0x94) = uVar3;
  FUN_001f7450();
  lVar9 = (longlong)*(int *)(*(longlong *)(lVar5 + 0x298) + 0x58);
  lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x298) + 0x60);
  uVar1 = *(undefined4 *)(lVar6 + -0xc + lVar9 * 0x10);
  uVar2 = *(undefined4 *)(lVar6 + -8 + lVar9 * 0x10);
  uVar3 = *(undefined4 *)(lVar6 + -4 + lVar9 * 0x10);
  *(undefined4 *)(lVar5 + 0x238) = *(undefined4 *)(lVar6 + -0x10 + lVar9 * 0x10);
  *(undefined4 *)(lVar5 + 0x23c) = uVar1;
  *(undefined4 *)(lVar5 + 0x240) = uVar2;
  *(undefined4 *)(lVar5 + 0x244) = uVar3;
  return;
}

