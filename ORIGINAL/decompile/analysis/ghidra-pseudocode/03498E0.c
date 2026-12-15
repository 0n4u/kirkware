/* Ghidra decompilation of payload RVA 0x3498E0.
   Recorded boundary 325 bytes; Ghidra body 325 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003498e0(void)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong lVar5;
  
  if (_DAT_007ea860 != (longlong *)0x0) {
    uVar3 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar4 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar3);
    if (plVar4 != (longlong *)0x0) {
      cVar2 = (**(code **)(*plVar4 + 0x418))(plVar4);
      if (cVar2 != '\0') {
        (**(code **)(*_DAT_007ea868 + 0x18))(_DAT_007ea868,plVar4);
        (**(code **)(*_DAT_007ea860 + 8))(_DAT_007ea860,0);
        plVar4[0x588] = 0;
        *_DAT_007ea828 = 0xffffffff;
        lVar5 = _DAT_007ea8b8;
        *(undefined8 *)(_DAT_007ea8b8 + 0x10) = _DAT_0083c638;
        *(undefined4 *)(lVar5 + 0x18) = _DAT_0080aa98;
        uVar3 = _DAT_0080aa9c;
        lVar5 = FUN_00006cb0(plVar4,0x6439f0);
        if (lVar5 != 0) {
          *(undefined4 *)((longlong)plVar4 + lVar5) = uVar3;
        }
        uVar3 = _DAT_00b6bb58;
        uVar1 = _DAT_00b6bb50;
        lVar5 = FUN_00006cb0(plVar4,0x65fc18);
        if (lVar5 != 0) {
          *(undefined8 *)(lVar5 + (longlong)plVar4) = uVar1;
          *(undefined4 *)(lVar5 + 8 + (longlong)plVar4) = uVar3;
        }
        uVar3 = _DAT_0080aa94;
        lVar5 = FUN_00006cb0(plVar4,0x643820);
        if (lVar5 != 0) {
          *(undefined4 *)((longlong)plVar4 + lVar5) = uVar3;
        }
        FUN_0056b110(0xb6bb60,0,0xa4);
      }
    }
  }
  return;
}

