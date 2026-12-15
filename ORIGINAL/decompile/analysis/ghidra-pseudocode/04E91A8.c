/* Ghidra decompilation of payload RVA 0x4E91A8.
   Recorded boundary 183 bytes; Ghidra body 183 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004e91a8(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  
  if (((*(uint *)(param_1 + 0x3a8) & _DAT_006f945c) == 0) || (*(longlong *)(param_1 + 0x90) == 0)) {
    FUN_004dba18(5);
    piVar3 = *(int **)(param_1 + 0x88);
    if (piVar3 != (int *)*param_2) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (piVar3 != (int *)0x6f9620)) {
          FUN_004e06e0();
        }
      }
      piVar3 = (int *)*param_2;
      *(int **)(param_1 + 0x88) = piVar3;
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    FUN_004dba6c(5);
  }
  else {
    piVar3 = *(int **)(param_1 + 0x88);
  }
  if (piVar3 != (int *)0x0) {
    return piVar3;
  }
  FUN_004cebc4();
  if (cRam00000000007e62dc == '\0') {
    uRam00000000007e62c8 = 0x6f9960;
    _DAT_007e62d0 = 0x6f9620;
    uRam00000000007e62c0 = 0x6f9850;
    uVar2 = func_0x004de8d4();
    func_0x004e8f38(0xfffffffd,1,uVar2,&DAT_007e62d0);
    cRam00000000007e62dc = '\x01';
  }
  return (int *)0x1;
}

