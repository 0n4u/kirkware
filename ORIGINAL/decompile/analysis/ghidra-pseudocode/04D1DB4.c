/* Ghidra decompilation of payload RVA 0x4D1DB4.
   Recorded boundary 181 bytes; Ghidra body 181 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d1db4(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *in_RAX;
  ulonglong uVar4;
  longlong lVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 2) {
    iVar3 = FUN_004d16bc(param_1 + 8,*(undefined8 *)(param_1 + 0x78));
    lVar5 = *(longlong *)(param_1 + 0x18);
    if ((lVar5 != *(longlong *)(param_1 + 8)) &&
       ((lVar5 != *(longlong *)(param_1 + 0x10) || (iVar3 != -1)))) {
      lVar5 = lVar5 + -1;
      *(longlong *)(param_1 + 0x18) = lVar5;
    }
    uVar4 = CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
  }
  else {
    if (iVar3 == 3) {
      pcVar2 = *(char **)(param_1 + 0x18);
      if (pcVar2 != *(char **)(param_1 + 0x10)) {
        cVar1 = *pcVar2;
        *(char **)(param_1 + 0x18) = pcVar2 + 1;
        if (cVar1 == *(char *)(param_1 + 0x38)) {
          uVar4 = FUN_004d1d2c(param_1);
          return uVar4;
        }
        in_RAX = (char *)0x0;
        if (pcVar2 + 1 != *(char **)(param_1 + 8)) {
          *(char **)(param_1 + 0x18) = pcVar2;
          in_RAX = pcVar2;
        }
      }
    }
    else if (iVar3 == 4) {
      uVar4 = FUN_004d1ae4(param_1);
      if ((char)uVar4 == '\0') {
        return uVar4;
      }
      if (*(int *)(param_1 + 0x50) == 9) {
        return uVar4;
      }
      if (*(char *)(param_1 + 0x3a) != '\0') {
        return uVar4;
      }
      *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 1;
      return uVar4;
    }
    uVar4 = (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  return uVar4;
}

