/* Ghidra decompilation of payload RVA 0x61960.
   Recorded boundary 102 bytes; Ghidra body 102 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00061960(longlong *param_1,undefined1 param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  if (param_1[1] == 0) {
    return -1;
  }
  uVar2 = param_1[1] - 1;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  lVar5 = lVar1 + 1 + param_3;
  lVar3 = FUN_0049f680(lVar1,lVar5,param_2);
  lVar4 = -1;
  if (lVar3 != lVar5) {
    lVar4 = lVar3 - lVar1;
  }
  return lVar4;
}

