/* Ghidra decompilation of payload RVA 0x4D1C04.
   Recorded boundary 110 bytes; Ghidra body 110 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d1c04(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = FUN_004d16bc(param_1 + 8,*(undefined8 *)(param_1 + 0x78));
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 != *(longlong *)(param_1 + 8)) &&
     ((lVar1 != *(longlong *)(param_1 + 0x10) || (iVar2 != -1)))) {
    *(longlong *)(param_1 + 0x18) = lVar1 + -1;
  }
  uVar3 = FUN_004d193c(param_1 + 0x20);
  if (uVar3 == 4) {
    uVar3 = FUN_004d11ec(param_1);
  }
  else if (uVar3 == 8) {
    uVar3 = FUN_004d1290(param_1);
  }
  else {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}

