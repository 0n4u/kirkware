/* Ghidra decompilation of payload RVA 0x110080.
   Recorded boundary 151 bytes; Ghidra body 151 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00110080(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0x20);
  for (lVar6 = *(longlong *)(param_1 + 0x18); lVar6 != lVar5; lVar6 = lVar6 + 0x40) {
    FUN_000ea930(lVar6);
  }
  lVar6 = *(longlong *)(param_1 + 8);
  lVar5 = lVar6;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x40)) &&
     (lVar5 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar5) - 8U)) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((lVar5 != 0) && (iVar2 = (*_DAT_0058f218)(_DAT_007e6310,0,lVar5), iVar2 == 0)) {
    uVar3 = (*_DAT_0058f2f0)();
    uVar3 = FUN_004c5b30(uVar3);
    puVar4 = (undefined4 *)FUN_004c5c70();
    *puVar4 = uVar3;
  }
  return;
}

