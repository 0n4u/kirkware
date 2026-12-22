/* Ghidra decompilation of payload RVA 0x4CAA14.
   Recorded boundary 172 bytes; Ghidra body 172 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004caa14(int *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  
  uVar2 = 0;
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = (byte *)((longlong)param_1 + (ulonglong)(uint)param_1[1] + 8);
  iVar5 = (-(uint)(*(char *)(param_2 + 8) != '\0') & 0x1d) + 0x17 + *param_1;
  if (pbVar3 != pbVar6) {
    do {
      if ((-(ulonglong)(*(char *)(param_2 + 8) != '\0') & 0x1fffffff000000) + 0xffffff < uVar2)
      break;
      bVar1 = *pbVar3;
      iVar5 = iVar5 + -4;
      pbVar3 = pbVar3 + 1;
      uVar2 = uVar2 * 0x10 + (ulonglong)bVar1;
    } while (pbVar3 != pbVar6);
  }
  bVar4 = true;
  while ((pbVar3 != pbVar6 && (bVar4 != false))) {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    bVar4 = bVar1 == 0;
  }
  FUN_004c87fc(uVar2,iVar5,CONCAT71((int7)((ulonglong)pbVar3 >> 8),(char)param_1[0xc2]),bVar4,
               param_2);
  return;
}

