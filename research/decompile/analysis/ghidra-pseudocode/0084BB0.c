/* Ghidra decompilation of payload RVA 0x84BB0.
   Recorded boundary 320 bytes; Ghidra body 320 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_00084bb0(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined2 uStackX_21;
  undefined1 uStackX_23;
  undefined8 uStackX_20;
  undefined1 auStack_298 [32];
  undefined8 uStack_278;
  undefined1 auStack_270 [592];
  char cStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  int iStack_1c;
  
  FUN_0007b910(auStack_298);
  uStack_278 = 0xffffffffffffffff;
  iVar5 = FUN_0007c4e0(auStack_298,0,&uStack_278,auStack_270);
  iStack_1c = 0;
  if (iVar5 == 0) {
    cStack_20 = '\x01';
  }
  else {
    cStack_20 = '\0';
    if (iVar5 != 0x12) {
      iStack_1c = iVar5;
    }
  }
  uStack_1f = uStackX_21;
  uStack_1d = uStackX_23;
  if (cStack_20 != '\0') {
    puVar6 = (undefined8 *)FUN_0049bee4(0x58);
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 1) = 1;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
    *puVar6 = 0x663930;
    FUN_0007c790(puVar6 + 2,auStack_298);
    *param_1 = puVar6 + 2;
    plVar3 = (longlong *)param_1[1];
    param_1[1] = puVar6;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar3 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar2 = (int *)((longlong)plVar3 + 0xc);
        iVar5 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
  }
  iVar5 = iStack_1c;
  FUN_004a102c(uStack_278);
  FUN_000877e0(auStack_298);
  return iVar5;
}

