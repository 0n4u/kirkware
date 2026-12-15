/* Ghidra decompilation of payload RVA 0x4D357C.
   Recorded boundary 186 bytes; Ghidra body 186 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d357c(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (DAT_007e58c0 != '\0') {
    return;
  }
  LOCK();
  _DAT_007e58b0 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (_DAT_007e58b8 != _DAT_006f8b80) {
      FUN_0056b0d0(0,0,0);
    }
    uVar1 = 0x7e59f8;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_004d35eb;
    uVar1 = 0x7e5a10;
  }
  FUN_004d93e4(uVar1);
LAB_004d35eb:
  if (*(int *)*param_1 == 0) {
    FUN_004d9644(0x590360,0x590380);
  }
  FUN_004d9644(0x590388,0x590398);
  if (*(int *)param_1[1] == 0) {
    DAT_007e58c0 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}

