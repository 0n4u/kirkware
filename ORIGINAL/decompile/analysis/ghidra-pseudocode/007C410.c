/* Ghidra decompilation of payload RVA 0x7C410.
   Recorded boundary 204 bytes; Ghidra body 204 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_0007c410(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_258 [44];
  short sStack_22c;
  short sStack_22a;
  short sStack_228;
  
  lVar4 = *param_1;
  while( true ) {
    uVar6 = FUN_004a100c(*(undefined8 *)(lVar4 + 0x40),auStack_258);
    if ((int)uVar6 == 0x12) {
      plVar5 = (longlong *)param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      if (plVar5 != (longlong *)0x0) {
        LOCK();
        plVar1 = plVar5 + 1;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar4 == 1) {
          (**(code **)*plVar5)(plVar5);
          LOCK();
          piVar2 = (int *)((longlong)plVar5 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
      }
      return 0;
    }
    if ((int)uVar6 != 0) break;
    if ((sStack_22c != 0x2e) || ((sStack_22a != 0 && ((sStack_22a != 0x2e || (sStack_228 != 0))))))
    {
      FUN_0007c6a0(lVar4,auStack_258);
      return 0;
    }
  }
  return uVar6;
}

