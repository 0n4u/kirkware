/* Ghidra decompilation of payload RVA 0x39B30.
   Recorded boundary 297 bytes; Ghidra body 297 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00039b30(longlong *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong *plStack_58;
  char cStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];
  
  plVar4 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar4 != (longlong *)0x0) {
    FUN_00038a70(&plStack_58,param_1);
    if (cStack_50 != '\0') {
      iVar2 = (**(code **)(*plVar4 + 0x68))(plVar4);
      uVar7 = 0;
      uVar6 = 4;
      if (iVar2 == -1) {
        uVar7 = 4;
      }
      lVar5 = (longlong)*(int *)(*param_1 + 4);
      if (*(longlong *)(lVar5 + 0x48 + (longlong)param_1) != 0) {
        uVar6 = 0;
      }
      uVar7 = uVar6 | *(uint *)(lVar5 + 0x10 + (longlong)param_1) & 0x17 | uVar7;
      *(uint *)(lVar5 + 0x10 + (longlong)param_1) = uVar7;
      uVar7 = uVar7 & *(uint *)(lVar5 + 0x14 + (longlong)param_1);
      if (uVar7 != 0) {
        if ((uVar7 & 4) == 0) {
          uVar8 = 0x65f890;
          if ((uVar7 & 2) == 0) {
            uVar8 = 0x65f8c0;
          }
        }
        else {
          uVar8 = 0x65f8a8;
        }
        uVar3 = FUN_0002e9d0(auStack_48,1);
        FUN_0002f1b0(auStack_38,uVar8,uVar3);
        FUN_004be040(auStack_38,0x6f17d0);
        pcVar1 = (code *)swi(3);
        plVar4 = (longlong *)(*pcVar1)();
        return plVar4;
      }
    }
    iVar2 = FUN_004a0748();
    if (iVar2 == 0) {
      FUN_0003b6b0(plStack_58);
    }
    plVar4 = *(longlong **)((longlong)*(int *)(*plStack_58 + 4) + 0x48 + (longlong)plStack_58);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x10))();
    }
  }
  return param_1;
}

