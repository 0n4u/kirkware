/* Ghidra decompilation of payload RVA 0x1809C0.
   Recorded boundary 118 bytes; Ghidra body 118 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_001809c0(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  
  FUN_00055ed0(*(undefined8 *)*param_1);
  if (0 < (int)param_3) {
    (*_DAT_007ea3e0)(*(undefined8 *)*param_1,~param_3);
  }
  cVar1 = FUN_0017e610(*(undefined8 *)*param_1,param_3,param_1[1]);
  if (cVar1 == '\0') {
    (*_DAT_007ea148)();
    return 0;
  }
  (*_DAT_007ea148)(*(undefined8 *)*param_1,*(undefined4 *)param_1[2]);
  return 1;
}

