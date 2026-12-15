/* Ghidra decompilation of payload RVA 0x214660.
   Recorded boundary 334 bytes; Ghidra body 334 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00214660(longlong param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  
  psVar1 = (short *)(param_1 + 0xdfe);
  *(undefined2 *)(param_1 + 0xe00) = 99;
  *(undefined4 *)(param_1 + 0xe08) = 999;
  if (*psVar1 == 99) {
    FUN_002145b0();
  }
  if (999 < param_2) {
    *psVar1 = 0;
    *(undefined4 *)(param_1 + 0xe04) = 0;
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xe04);
  while (999 < iVar4 + param_2) {
    sVar3 = *psVar1;
    if (0 < sVar3) {
      piVar5 = (int *)(param_1 + 0xc);
      if (-1 < *(int *)(param_1 + 0xc)) {
        iVar2 = *(int *)(param_1 + 4);
        *(int *)(param_1 + 0xe04) = iVar4 - iVar2;
        FUN_0056b4d0(param_1 + 0x630,param_1 + 0x630 + (longlong)iVar2 * 2,
                     (longlong)(iVar4 - iVar2) * 2);
        sVar3 = *psVar1;
        iVar4 = 0;
        if (0 < sVar3) {
          do {
            if (-1 < *piVar5) {
              *piVar5 = *piVar5 - iVar2;
            }
            sVar3 = *psVar1;
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + 4;
          } while (iVar4 < sVar3);
        }
      }
      *psVar1 = sVar3 + -1;
      FUN_0056b4d0(param_1,param_1 + 0x10,(longlong)(short)(sVar3 + -1) << 4);
    }
    iVar4 = *(int *)(param_1 + 0xe04);
  }
  sVar3 = *psVar1;
  *(short *)(param_1 + 0xdfe) = sVar3 + 1;
  return (longlong)sVar3 * 0x10 + param_1;
}

