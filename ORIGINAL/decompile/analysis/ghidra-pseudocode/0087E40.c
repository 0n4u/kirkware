/* Ghidra decompilation of payload RVA 0x87E40.
   Recorded boundary 208 bytes; Ghidra body 208 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_00087e40(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lStackX_8;
  undefined1 auStack_28 [32];
  
  if ((param_1[0xd] == 0) || (*(char *)((longlong)param_1 + 0x71) == '\0')) {
    return true;
  }
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (iVar1 == -1) {
    return false;
  }
  iVar1 = (**(code **)(*(longlong *)param_1[0xd] + 0x40))
                    ((longlong *)param_1[0xd],(longlong)param_1 + 0x74,auStack_28,
                     &stack0xfffffffffffffff8,&lStackX_8);
  if (iVar1 == 0) {
    *(undefined1 *)((longlong)param_1 + 0x71) = 0;
  }
  else if (iVar1 != 1) {
    if (iVar1 != 3) {
      return false;
    }
    *(undefined1 *)((longlong)param_1 + 0x71) = 0;
    return true;
  }
  lVar3 = lStackX_8 - (longlong)auStack_28;
  if ((lVar3 != 0) && (lVar2 = FUN_004cc400(auStack_28,1,lVar3,param_1[0x10]), lVar3 != lVar2)) {
    return false;
  }
  return *(char *)((longlong)param_1 + 0x71) == '\0';
}

