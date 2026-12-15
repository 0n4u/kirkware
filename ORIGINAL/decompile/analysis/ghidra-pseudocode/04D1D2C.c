/* Ghidra decompilation of payload RVA 0x4D1D2C.
   Recorded boundary 133 bytes; Ghidra body 133 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004d1d2c(longlong param_1,byte param_2)

{
  byte *pbVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  
  lVar2 = FUN_004dc1bc();
  if (-1 < *(short *)(lVar2 + (ulonglong)param_2 * 2)) {
    return 1;
  }
  pbVar4 = *(byte **)(param_1 + 0x18);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if (pbVar4 == pbVar1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
    *(byte **)(param_1 + 0x18) = pbVar4;
  }
  if (uVar3 == *(byte *)(param_1 + 0x39)) {
    return 1;
  }
  if (pbVar4 == *(byte **)(param_1 + 8)) {
LAB_004d1d84:
    if (pbVar4 == *(byte **)(param_1 + 8)) {
      return 0;
    }
    if (pbVar4 != pbVar1) goto LAB_004d1d98;
  }
  else if ((pbVar4 != pbVar1) || (uVar3 != 0xffffffff)) {
    pbVar4 = pbVar4 + -1;
    *(byte **)(param_1 + 0x18) = pbVar4;
    goto LAB_004d1d84;
  }
  if (param_2 == 0xff) {
    return 0;
  }
LAB_004d1d98:
  *(byte **)(param_1 + 0x18) = pbVar4 + -1;
  return 0;
}

