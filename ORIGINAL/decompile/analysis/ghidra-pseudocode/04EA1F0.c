/* Ghidra decompilation of payload RVA 0x4EA1F0.
   Recorded boundary 346 bytes; Ghidra body 346 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004ea1f0(byte *param_1,byte *param_2,ulonglong param_3,longlong *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lStack_28;
  longlong lStack_20;
  undefined8 uStack_18;
  char cStack_10;
  
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (0x7fffffff < param_3)) {
    puVar3 = (undefined4 *)FUN_004c5c70();
    *puVar3 = 0x16;
    FUN_004c1fd4();
    return 0x7fffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  cStack_10 = '\0';
  if (param_4 == (longlong *)0x0) {
    if (_DAT_007e5c90 == 0) {
      lStack_20 = _DAT_006f93f8;
      cStack_10 = '\0';
    }
    else {
      lStack_28 = FUN_004de8b8();
      lStack_20 = *(longlong *)(lStack_28 + 0x90);
      uStack_18 = *(undefined8 *)(lStack_28 + 0x88);
      FUN_004e07a0(lStack_28,&lStack_20);
      FUN_004e080c(lStack_28,&uStack_18);
      if ((*(uint *)(lStack_28 + 0x3a8) & 2) == 0) {
        cStack_10 = '\x01';
        *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) | 2;
      }
    }
  }
  else {
    lStack_20 = *param_4;
    cStack_10 = '\0';
  }
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = *(byte *)((ulonglong)bVar1 + *(longlong *)(lStack_20 + 0x110));
    iVar2 = (uint)bVar1 - (uint)*(byte *)((ulonglong)*param_2 + *(longlong *)(lStack_20 + 0x110));
    if ((iVar2 != 0) || (bVar1 == 0)) break;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
  } while (param_3 != 0);
  if (cStack_10 != '\0') {
    *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
  }
  return iVar2;
}

