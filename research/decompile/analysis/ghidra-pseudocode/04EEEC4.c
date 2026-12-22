/* Ghidra decompilation of payload RVA 0x4EEEC4.
   Recorded boundary 250 bytes; Ghidra body 250 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ushort FUN_004eeec4(ushort param_1)

{
  int iVar1;
  byte bVar2;
  ushort auStackX_8 [4];
  ushort auStackX_18 [8];
  longlong lStack_28;
  longlong lStack_20;
  char cStack_10;
  
  if (param_1 == 0xffff) {
    return 0xffff;
  }
  auStackX_8[0] = param_1;
  FUN_004c6e88(&lStack_28);
  bVar2 = (byte)auStackX_8[0];
  if (*(int *)(lStack_20 + 0xc) == 0xfde9) {
    if (0x7f < auStackX_8[0]) {
LAB_004eef66:
      auStackX_18[0] = 0;
      iVar1 = FUN_004ef9e4(*(undefined8 *)(lStack_20 + 0x138),0x100,auStackX_8,1,auStackX_18,1);
      if (iVar1 != 0) {
        auStackX_8[0] = auStackX_18[0];
      }
      goto LAB_004eefa0;
    }
    if ((*(byte *)((ulonglong)bVar2 * 2 + 0x5f70f2) & 1) == 0) {
      auStackX_8[0] = auStackX_8[0] & 0xff;
      goto LAB_004eefa0;
    }
  }
  else {
    if (0xff < auStackX_8[0]) {
      if (*(longlong *)(lStack_20 + 0x138) == 0) goto LAB_004eefa0;
      goto LAB_004eef66;
    }
    if ((*(byte *)((ulonglong)bVar2 * 2 + 0x5f70f2) & 1) == 0) {
      auStackX_8[0] = auStackX_8[0] & 0xff;
      goto LAB_004eefa0;
    }
  }
  auStackX_8[0] = (ushort)*(byte *)(*(longlong *)(lStack_20 + 0x110) + (ulonglong)bVar2);
LAB_004eefa0:
  if (cStack_10 != '\0') {
    *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
  }
  return auStackX_8[0];
}

