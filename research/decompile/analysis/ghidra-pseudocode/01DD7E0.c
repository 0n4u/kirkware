/* Ghidra decompilation of payload RVA 0x1DD7E0.
   Recorded boundary 214 bytes; Ghidra body 214 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd7e0(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = _DAT_007ea8c8;
  if (*(char *)(_DAT_007ea8c8 + 0x5fb0) != '\0') {
    FUN_001dd5a0(0x66904c);
    iVar1 = *(int *)(lVar2 + 0x5fb4);
    if (iVar1 == 1) {
      FUN_004cba84(*(undefined8 *)(lVar2 + 0x5fb8));
    }
    else if (iVar1 == 2) {
      FUN_004cbca8(*(undefined8 *)(lVar2 + 0x5fb8));
    }
    else if ((iVar1 == 4) && (1 < *(int *)(lVar2 + 0x5fc0))) {
      lVar3 = 0x7ea17c;
      if (*(longlong *)(lVar2 + 0x5fc8) != 0) {
        lVar3 = *(longlong *)(lVar2 + 0x5fc8);
      }
      if (*(code **)(_DAT_007ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(_DAT_007ea8c8 + 0xb0))(*(undefined8 *)(_DAT_007ea8c8 + 0xb8),lVar3);
      }
    }
    *(undefined1 *)(lVar2 + 0x5fb0) = 0;
    *(undefined4 *)(lVar2 + 0x5fb4) = 0;
    *(undefined8 *)(lVar2 + 0x5fb8) = 0;
    if (*(longlong *)(lVar2 + 0x5fc8) != 0) {
      *(undefined8 *)(lVar2 + 0x5fc0) = 0;
      FUN_001ca910();
      *(undefined8 *)(lVar2 + 0x5fc8) = 0;
    }
  }
  return;
}

