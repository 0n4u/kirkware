/* Ghidra decompilation of payload RVA 0x2145B0.
   Recorded boundary 175 bytes; Ghidra body 175 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_002145b0(longlong param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  
  sVar3 = *(short *)(param_1 + 0xdfe);
  if (0 < sVar3) {
    piVar4 = (int *)(param_1 + 0xc);
    if (-1 < *(int *)(param_1 + 0xc)) {
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) - iVar1;
      FUN_0056b4d0(param_1 + 0x630,param_1 + 0x630 + (longlong)iVar1 * 2,
                   (longlong)*(int *)(param_1 + 0xe04) * 2);
      sVar3 = *(short *)(param_1 + 0xdfe);
      iVar2 = 0;
      if (0 < sVar3) {
        do {
          if (-1 < *piVar4) {
            *piVar4 = *piVar4 - iVar1;
          }
          sVar3 = *(short *)(param_1 + 0xdfe);
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 4;
        } while (iVar2 < sVar3);
      }
    }
    *(short *)(param_1 + 0xdfe) = sVar3 + -1;
    FUN_0056b4d0(param_1,param_1 + 0x10,(longlong)(short)(sVar3 + -1) << 4);
  }
  return;
}

