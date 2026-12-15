/* Ghidra decompilation of payload RVA 0x4D4B64.
   Recorded boundary 193 bytes; Ghidra body 193 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004d4b64(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  int *piVar5;
  undefined4 *puVar6;
  short asStackX_8 [4];
  
  bVar1 = *(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_1 >> 6) * 8) + 0x38 +
                   (ulonglong)(param_1 & 0x3f) * 0x48);
  if (((bVar1 & 0x48) == 0) && ((char)bVar1 < '\0')) {
    lVar4 = FUN_004d7a2c(param_1,0xffffffffffffffff,2);
    if (lVar4 == -1) {
      piVar5 = (int *)FUN_004c5c4c();
      if (*piVar5 == 0x83) goto LAB_004d4c13;
    }
    else {
      asStackX_8[0] = 0;
      iVar2 = FUN_004da4d4(param_1,asStackX_8,1);
      if ((iVar2 == 0) && (asStackX_8[0] == 0x1a)) {
        iVar2 = FUN_004e689c(param_1,lVar4);
        if (iVar2 == -1) goto LAB_004d4bc6;
      }
      lVar4 = FUN_004d7a2c(param_1,0,0);
      if (lVar4 != -1) goto LAB_004d4c13;
    }
LAB_004d4bc6:
    puVar6 = (undefined4 *)FUN_004c5c70();
    uVar3 = *puVar6;
  }
  else {
LAB_004d4c13:
    uVar3 = 0;
  }
  return uVar3;
}

