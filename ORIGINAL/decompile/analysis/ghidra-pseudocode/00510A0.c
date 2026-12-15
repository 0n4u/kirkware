/* Ghidra decompilation of payload RVA 0x510A0.
   Recorded boundary 236 bytes; Ghidra body 236 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000510a0(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = _DAT_00b69408 + _DAT_00b69410;
  uVar5 = _DAT_00b69408;
  if (_DAT_00b69408 != uVar1) {
    do {
      uVar4 = (ulonglong)((uint)uVar5 & 1);
      lVar2 = *(longlong *)(_DAT_00b693f8 + (uVar5 >> 1 & _DAT_00b69400 - 1U) * 8);
      iVar3 = (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 8))();
      if (iVar3 == param_2) {
        (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 0x20))();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar1);
  }
  uVar1 = _DAT_00b69408 + _DAT_00b69410;
  for (uVar5 = _DAT_00b69408; uVar5 != uVar1; uVar5 = uVar5 + 1) {
    uVar4 = (ulonglong)((uint)uVar5 & 1);
    lVar2 = *(longlong *)(_DAT_00b693f8 + (uVar5 >> 1 & _DAT_00b69400 - 1U) * 8);
    iVar3 = (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 8))();
    if (iVar3 == param_2) {
      (**(code **)(**(longlong **)(lVar2 + uVar4 * 8) + 0x28))();
    }
  }
  return;
}

