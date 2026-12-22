/* Ghidra decompilation of payload RVA 0x4C51A8.
   Recorded boundary 155 bytes; Ghidra body 155 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004c51a8(longlong param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar1 = *(uint *)(param_1 + 0x14) >> 0xc;
  uVar3 = (ulonglong)uVar1;
  if ((uVar1 & 1) == 0) {
    uVar1 = FUN_004d3c04();
    lVar5 = 0x6f9410;
    if (uVar1 + 2 < 2) {
      lVar4 = 0x6f9410;
    }
    else {
      lVar4 = *(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar1 >> 6) * 8) +
              (ulonglong)(uVar1 & 0x3f) * 0x48;
    }
    if (*(char *)(lVar4 + 0x39) == '\0') {
      uVar3 = (ulonglong)(uVar1 + 2);
      if (1 < uVar1 + 2) {
        uVar3 = *(ulonglong *)(&DAT_007e5cd0 + ((longlong)(int)uVar1 >> 6) * 8);
        lVar5 = uVar3 + (ulonglong)(uVar1 & 0x3f) * 0x48;
      }
      if ((*(byte *)(lVar5 + 0x3d) & 1) == 0) goto LAB_004c523c;
    }
    puVar2 = (undefined4 *)FUN_004c5c70();
    *puVar2 = 0x16;
    uVar3 = FUN_004c1fd4();
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
LAB_004c523c:
    uVar3 = CONCAT71((int7)(uVar3 >> 8),1);
  }
  return uVar3;
}

