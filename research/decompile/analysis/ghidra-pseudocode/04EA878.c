/* Ghidra decompilation of payload RVA 0x4EA878.
   Recorded boundary 139 bytes; Ghidra body 139 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_004ea878(longlong param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  LOCK();
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  UNLOCK();
  piVar2 = *(int **)(param_1 + 0xe0);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0xf0);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0xe8);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0x100);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  puVar3 = (undefined8 *)(param_1 + 0x38);
  lVar4 = 6;
  do {
    if ((puVar3[-2] != 0x6f9408) && (piVar2 = (int *)*puVar3, piVar2 != (int *)0x0)) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    if ((puVar3[-3] != 0) && (piVar2 = (int *)puVar3[-1], piVar2 != (int *)0x0)) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    puVar3 = puVar3 + 4;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar4 = *(longlong *)(param_1 + 0x120);
  if ((lVar4 != 0) && (lVar4 != 0x5f74f0)) {
    LOCK();
    piVar2 = (int *)(lVar4 + 0x15c);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    return iVar1 + 1;
  }
  return 0x7fffffff;
}

