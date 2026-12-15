/* Ghidra decompilation of payload RVA 0x4E92C0.
   Recorded boundary 28 bytes; Ghidra body 28 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004e92c0(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int *piVar4;
  
  lVar3 = FUN_004de8b8();
  if (((*(uint *)(lVar3 + 0x3a8) & _DAT_006f945c) == 0) || (*(longlong *)(lVar3 + 0x90) == 0)) {
    FUN_004dba18(5);
    piVar4 = *(int **)(lVar3 + 0x88);
    if (piVar4 != _DAT_007e62d0) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (piVar4 != (int *)0x6f9620)) {
          FUN_004e06e0();
        }
      }
      piVar4 = _DAT_007e62d0;
      *(int **)(lVar3 + 0x88) = _DAT_007e62d0;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
    FUN_004dba6c(5);
  }
  else {
    piVar4 = *(int **)(lVar3 + 0x88);
  }
  if (piVar4 != (int *)0x0) {
    return piVar4;
  }
  FUN_004cebc4();
  if (cRam00000000007e62dc == '\0') {
    uRam00000000007e62c8 = 0x6f9960;
    _DAT_007e62d0 = (int *)0x6f9620;
    uRam00000000007e62c0 = 0x6f9850;
    uVar2 = func_0x004de8d4();
    func_0x004e8f38(0xfffffffd,1,uVar2,&DAT_007e62d0);
    cRam00000000007e62dc = '\x01';
  }
  return (int *)0x1;
}

