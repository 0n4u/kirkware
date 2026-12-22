/* Ghidra decompilation of payload RVA 0x4A0750.
   Recorded boundary 113 bytes; Ghidra body 113 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004a0750(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 auStackX_8 [32];
  
  FUN_0049fbfc(auStackX_8,2);
  *(undefined8 *)(param_1 + 8) = 1;
  uVar2 = 1;
  do {
    lVar1 = *(longlong *)(uVar2 * 8 + 0x7e4cb0);
    if ((lVar1 == 0) || (lVar1 == param_1)) break;
    uVar2 = uVar2 + 1;
    *(ulonglong *)(param_1 + 8) = uVar2;
  } while (uVar2 < 8);
  *(char *)(uVar2 + 0x7e4d00) = *(char *)(uVar2 + 0x7e4d00) + '\x01';
  *(longlong *)(uVar2 * 8 + 0x7e4cb0) = param_1;
  FUN_0049fc74(auStackX_8);
  return;
}

