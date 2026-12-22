/* Ghidra decompilation of payload RVA 0x3496C0.
   Recorded boundary 535 bytes; Ghidra body 535 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003496c0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  double dVar9;
  
  if ((_DAT_007ea860 != (longlong *)0x0) && (param_2 != (undefined4 *)0x0)) {
    uVar4 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
    plVar6 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar4);
    if ((plVar6 != (longlong *)0x0) &&
       (cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6), cVar3 != '\0')) {
      DAT_007ea667 = 1;
      uVar1 = *(undefined1 *)((longlong)_DAT_007ea7d8 + 0xc);
      uVar2 = *(undefined1 *)((longlong)_DAT_007ea7d8 + 0xd);
      *(undefined2 *)((longlong)_DAT_007ea7d8 + 0xc) = 1;
      plVar6[0x588] = (longlong)param_2;
      _DAT_0083c638 = *(undefined8 *)(_DAT_007ea8b8 + 0x10);
      _DAT_0080aa98 = *(undefined4 *)(_DAT_007ea8b8 + 0x18);
      _DAT_0080aa9c = FUN_00013080(plVar6);
      lVar7 = FUN_00006cb0(plVar6,0x65fc18);
      if (lVar7 == 0) {
        _DAT_00b6bb58 = 0;
        _DAT_00b6bb50 = 0;
      }
      else {
        _DAT_00b6bb50 = *(undefined8 *)(lVar7 + (longlong)plVar6);
        _DAT_00b6bb58 = *(undefined4 *)(lVar7 + 8 + (longlong)plVar6);
      }
      _DAT_0080aa94 = FUN_00007430(plVar6);
      *(double *)(_DAT_007ea8b8 + 0x10) = (double)_DAT_0080aa9c * *(double *)(_DAT_007ea8b8 + 0x28);
      uVar8 = FUN_00007430(plVar6);
      if ((uVar8 & 0x40) == 0) {
        dVar9 = *(double *)(_DAT_007ea8b8 + 0x28);
      }
      else {
        dVar9 = 0.0;
      }
      *(float *)(_DAT_007ea8b8 + 0x18) = (float)dVar9;
      uVar5 = FUN_000932c0(*param_2);
      *_DAT_007ea828 = uVar5 & 0x7fffffff;
      (**(code **)(*_DAT_007ea868 + 0x10))(_DAT_007ea868,plVar6);
      (**(code **)(*_DAT_007ea860 + 8))(_DAT_007ea860,plVar6);
      (**(code **)(*_DAT_007ea7d8 + 0x90))(_DAT_007ea7d8,plVar6,param_2,_DAT_007ea860,0xb6bb60);
      (**(code **)(*_DAT_007ea868 + 8))(_DAT_007ea868,plVar6,0xb6bb60);
      (**(code **)(*_DAT_007ea7d8 + 0x98))(_DAT_007ea7d8,plVar6,param_2,0xb6bb60);
      plVar6 = _DAT_007ea7d8;
      *(undefined1 *)((longlong)_DAT_007ea7d8 + 0xc) = uVar1;
      *(undefined1 *)((longlong)plVar6 + 0xd) = uVar2;
      DAT_007ea667 = 0;
    }
  }
  return;
}

