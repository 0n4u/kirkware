/* Ghidra decompilation of payload RVA 0x2E3F00.
   Recorded boundary 116 bytes; Ghidra body 116 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x002e3f45) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002e3f00(undefined8 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  LOCK();
  UNLOCK();
  if (_DAT_0080a940 == 0) {
    DAT_0080a948 = *param_2;
    _DAT_0080a950 = *(undefined8 *)(param_2 + 8);
    _DAT_0080a940 = 0;
    return;
  }
  iVar2 = 1;
LAB_002e3f20:
  do {
    iVar1 = iVar2;
    if (iVar2 != 0) {
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if (0x3f < iVar2) {
        iVar2 = 0x40;
        goto LAB_002e3f20;
      }
    }
    iVar2 = iVar2 * 2;
  } while( true );
}

