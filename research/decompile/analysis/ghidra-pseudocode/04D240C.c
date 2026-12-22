/* Ghidra decompilation of payload RVA 0x4D240C.
   Recorded boundary 150 bytes; Ghidra body 150 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004d240c(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
            longlong *param_5,byte param_6)

{
  undefined1 *puVar1;
  byte bVar2;
  longlong lVar3;
  undefined2 auStackX_8 [4];
  undefined1 uStack0000000000000031;
  
  bVar2 = param_6;
  uStack0000000000000031 = 0;
  lVar3 = FUN_004dc1bc();
  if (*(short *)(lVar3 + (ulonglong)bVar2 * 2) < 0) {
    puVar1 = *(undefined1 **)(param_1 + 0x18);
    if (puVar1 == *(undefined1 **)(param_1 + 0x10)) {
      uStack0000000000000031 = 0xff;
    }
    else {
      uStack0000000000000031 = *puVar1;
      *(undefined1 **)(param_1 + 0x18) = puVar1 + 1;
    }
  }
  auStackX_8[0] = 0x3f;
  FUN_004e1998(auStackX_8,&param_6,(longlong)*(int *)(**(longlong **)(param_1 + 0x78) + 8));
  *(short *)*param_4 = (short)(char)bVar2;
  *param_4 = *param_4 + 2;
  *param_5 = *param_5 + -1;
  return 1;
}

