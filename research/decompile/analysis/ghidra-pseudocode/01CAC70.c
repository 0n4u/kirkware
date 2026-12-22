/* Ghidra decompilation of payload RVA 0x1CAC70.
   Recorded boundary 187 bytes; Ghidra body 187 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cac70(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = _DAT_007ea8c8;
  FUN_001d2b30(param_1,0);
  FUN_001ca250(*(undefined4 *)(param_1 + 0x7c),param_1);
  lVar4 = _DAT_007ea8c8;
  *(undefined1 *)(lVar3 + 0x4b62) = 1;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x378) + 0x24);
  fVar2 = *(float *)(*(longlong *)(param_1 + 0x378) + 0x20);
  *(undefined1 *)(lVar3 + 0x40b6) = 1;
  *(float *)(lVar3 + 0x40c0) = *(float *)(lVar3 + 0x381c) - fVar1;
  *(float *)(lVar3 + 0x40bc) = *(float *)(lVar3 + 0x3818) - fVar2;
  *(undefined4 *)(lVar4 + 0x4980) = 0xf;
  *(undefined1 *)(lVar4 + 0x4984) = 1;
  *(bool *)(lVar4 + 0x4b64) = *(char *)(lVar4 + 0x4b65) != '\0';
  *(undefined2 *)(lVar4 + 0x4ba8) = 0;
  if (((*(byte *)(param_1 + 0x14) & 4) == 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x378) + 0x14) & 4) == 0)) {
    *(longlong *)(lVar3 + 0x4060) = param_1;
  }
  return;
}

