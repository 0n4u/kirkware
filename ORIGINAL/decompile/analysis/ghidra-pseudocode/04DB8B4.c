/* Ghidra decompilation of payload RVA 0x4DB8B4.
   Recorded boundary 205 bytes; Ghidra body 205 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004db8b4(uint param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_004d40d8(param_1);
  if (lVar2 != -1) {
    if (((param_1 == 1) && ((*(byte *)(_DAT_007e5cd0 + 200) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(_DAT_007e5cd0 + 0x80) & 1) != 0)))) {
      lVar2 = FUN_004d40d8();
      lVar3 = FUN_004d40d8(1);
      if (lVar3 == lVar2) goto LAB_004db8d6;
    }
    uVar4 = FUN_004d40d8(param_1);
    iVar1 = (*_DAT_0058f5e8)(uVar4);
    if (iVar1 == 0) {
      iVar1 = (*_DAT_0058f2f0)();
      goto LAB_004db934;
    }
  }
LAB_004db8d6:
  iVar1 = 0;
LAB_004db934:
  FUN_004d401c(param_1);
  *(undefined1 *)
   (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_1 >> 6) * 8) + 0x38 +
   (ulonglong)(param_1 & 0x3f) * 0x48) = 0;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_004c5c28(iVar1,param_2);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

