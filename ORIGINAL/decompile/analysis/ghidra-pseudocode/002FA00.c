/* Ghidra decompilation of payload RVA 0x2FA00.
   Recorded boundary 152 bytes; Ghidra body 152 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0002fa00(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  
  if (param_3 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 7;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = _DAT_00643fa0;
    *(undefined2 *)((longlong)param_2 + 4) = _DAT_00643fa4;
    *(undefined1 *)((longlong)param_2 + 6) = DAT_00643fa6;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    return param_2;
  }
  plVar2 = (longlong *)(**(code **)(*param_1 + 0x20))();
  if (plVar2 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  }
  FUN_0002f420(param_2,param_3,uVar1);
  return param_2;
}

