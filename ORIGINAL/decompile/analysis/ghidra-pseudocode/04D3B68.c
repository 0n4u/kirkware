/* Ghidra decompilation of payload RVA 0x4D3B68.
   Recorded boundary 75 bytes; Ghidra body 75 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004d3b68(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  
  lVar1 = FUN_004de918();
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x68) != 0) {
      return *(longlong *)(lVar1 + 0x68);
    }
    uVar2 = FUN_004e0740(0x24);
    *(undefined8 *)(lVar1 + 0x68) = uVar2;
    FUN_004e06e0(0);
    if (*(longlong *)(lVar1 + 0x68) != 0) {
      return *(longlong *)(lVar1 + 0x68);
    }
  }
  puVar3 = (undefined4 *)FUN_004c5c70();
  *puVar3 = 0xc;
  return 0;
}

