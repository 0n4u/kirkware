/* Ghidra decompilation of payload RVA 0xD45D0.
   Recorded boundary 83 bytes; Ghidra body 83 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d45d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  
  lVar4 = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x1a0)) &&
     (lVar4 = *(longlong *)(param_2 + -8), 0x1f < (param_2 - lVar4) - 8U)) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((lVar4 != 0) && (iVar2 = (*_DAT_0058f218)(_DAT_007e6310,0,lVar4), iVar2 == 0)) {
    uVar3 = (*_DAT_0058f2f0)();
    uVar3 = FUN_004c5b30(uVar3);
    puVar5 = (undefined4 *)FUN_004c5c70();
    *puVar5 = uVar3;
  }
  return;
}

