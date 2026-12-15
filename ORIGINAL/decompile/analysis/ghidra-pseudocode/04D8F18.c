/* Ghidra decompilation of payload RVA 0x4D8F18.
   Recorded boundary 186 bytes; Ghidra body 186 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d8f18(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = _DAT_007e59d8;
  if (_DAT_007e59d8 == (longlong *)0x0) {
LAB_004d8f3b:
    uVar2 = 0xffffffff;
  }
  else {
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      iVar1 = FUN_004e6484(0,0,*plVar4,0xffffffff,0,0);
      if (iVar1 == 0) goto LAB_004d8f3b;
      lVar3 = FUN_004e22d0((longlong)iVar1);
      if (lVar3 == 0) {
        lVar3 = 0;
LAB_004d8fc8:
        FUN_004e06e0(lVar3);
        goto LAB_004d8f3b;
      }
      iVar1 = FUN_004e6484(0,0,*plVar4,0xffffffff,lVar3,iVar1);
      if (iVar1 == 0) goto LAB_004d8fc8;
      FUN_004e9c54();
      FUN_004e06e0();
    }
    uVar2 = 0;
  }
  return uVar2;
}

