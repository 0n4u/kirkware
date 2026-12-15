/* Ghidra decompilation of payload RVA 0x4A104C.
   Recorded boundary 119 bytes; Ghidra body 119 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004a104c(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (*param_2 != -1) {
    iVar2 = (*_DAT_0058f570)(*param_2);
    if (iVar2 == 0) {
      FUN_004cebc4();
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
  }
  lVar3 = (*_DAT_0058f560)(param_1,1,param_3,0,0,0);
  *param_2 = lVar3;
  if (lVar3 == -1) {
    uVar4 = (*_DAT_0058f2f0)();
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

