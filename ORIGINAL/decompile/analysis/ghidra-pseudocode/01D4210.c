/* Ghidra decompilation of payload RVA 0x1D4210.
   Recorded boundary 105 bytes; Ghidra body 105 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001d4210(uint param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)param_2;
  uVar3 = (ulonglong)param_1;
  lVar4 = _DAT_007ea8c8;
  if ((param_1 & 0xf800) != 0) {
    param_1 = FUN_001c5a80(_DAT_007ea8c8,param_1);
  }
  if (param_1 < 0x200) {
    uVar1 = *(uint *)(lVar4 + 0xf0 + (longlong)(int)param_1 * 4);
    if (uVar1 != 0xffffffff) {
      param_1 = uVar1;
    }
  }
  if (*(char *)(lVar4 + 0xe6c + (longlong)(int)param_1 * 0x10) != '\0') {
    cVar2 = FUN_001d63b0(uVar3 & 0xffffffff,uVar5 & 0xffffffff);
    return cVar2 != '\0';
  }
  return false;
}

