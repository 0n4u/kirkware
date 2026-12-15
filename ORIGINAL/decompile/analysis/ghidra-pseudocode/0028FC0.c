/* Ghidra decompilation of payload RVA 0x28FC0.
   Recorded boundary 146 bytes; Ghidra body 146 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00028fc0(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  char acStack_c [4];
  
  pcVar2 = acStack_c + 1;
  do {
    pcVar2 = pcVar2 + -1;
    uVar1 = param_2 / 10;
    *pcVar2 = (char)param_2 + (char)uVar1 * -10 + '0';
    param_2 = uVar1;
  } while (uVar1 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (pcVar2 == acStack_c + 1) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  FUN_0000ca90(param_1,pcVar2,acStack_c + (1 - (longlong)pcVar2));
  return param_1;
}

