/* Ghidra decompilation of payload RVA 0x4E4C8C.
   Recorded boundary 107 bytes; Ghidra body 107 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4c8c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  _DAT_007e5888 = _DAT_007e5888 + 1;
  uVar2 = 0x1000;
  uVar1 = FUN_004e22d0(0x1000);
  param_1[1] = uVar1;
  FUN_004e06e0(0);
  if (param_1[1] == 0) {
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 0x400;
    UNLOCK();
    uVar2 = 2;
    param_1[1] = (longlong)param_1 + 0x1c;
  }
  else {
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) | 0x40;
    UNLOCK();
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = param_1[1];
  return;
}

