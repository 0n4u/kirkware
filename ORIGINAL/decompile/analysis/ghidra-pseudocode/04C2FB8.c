/* Ghidra decompilation of payload RVA 0x4C2FB8.
   Recorded boundary 109 bytes; Ghidra body 109 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004c2fb8(longlong param_1,uint param_2)

{
  byte bVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong lVar4;
  char *pcVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x458);
  if (lVar4 == 0) {
    uVar2 = 0x200;
    lVar4 = param_1 + 0x50;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x450) >> 1;
  }
  pcVar3 = (char *)(lVar4 + -1 + uVar2);
  *(char **)(param_1 + 0x40) = pcVar3;
  pcVar5 = pcVar3;
  while( true ) {
    if ((*(int *)(param_1 + 0x30) < 1) && (param_2 == 0)) break;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 3;
    *pcVar5 = (bVar1 & 7) + 0x30;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -1;
    pcVar5 = *(char **)(param_1 + 0x40);
  }
  *(int *)(param_1 + 0x48) = (int)pcVar3 - *(int *)(param_1 + 0x40);
  *(char **)(param_1 + 0x40) = pcVar5 + 1;
  return;
}

