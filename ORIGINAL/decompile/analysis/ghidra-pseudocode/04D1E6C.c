/* Ghidra decompilation of payload RVA 0x4D1E6C.
   Recorded boundary 137 bytes; Ghidra body 137 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d1e6c(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (param_2 == 1) {
    iVar1 = FUN_004d16bc(param_1 + 8,*(undefined8 *)(param_1 + 0x78));
    lVar2 = *(longlong *)(param_1 + 0x18);
    if ((lVar2 != *(longlong *)(param_1 + 8)) &&
       ((lVar2 != *(longlong *)(param_1 + 0x10) || (iVar1 != -1)))) {
      *(longlong *)(param_1 + 0x18) = lVar2 + -1;
    }
  }
  lVar2 = FUN_004d193c(param_1 + 0x20);
  uVar3 = lVar2 - 1;
  if (uVar3 == 0) {
    uVar3 = FUN_004d1338(param_1,param_2,0);
  }
  else if (uVar3 == 1) {
    uVar3 = FUN_004d14dc(param_1,param_2,0);
  }
  else {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}

