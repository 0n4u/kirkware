/* Ghidra decompilation of payload RVA 0x4DB648.
   Recorded boundary 119 bytes; Ghidra body 119 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4
FUN_004db648(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  FUN_004d3dcc(*param_2);
  lVar1 = param_3[1];
  if ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*(uint *)*param_3 >> 6) * 8) + 0x38 +
                (ulonglong)(*(uint *)*param_3 & 0x3f) * 0x48) & 1) == 0) {
    *(undefined1 *)(lVar1 + 0x30) = 1;
    *(undefined4 *)(lVar1 + 0x2c) = 9;
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_004db8b4();
  }
  FUN_004d3eb4(*param_4);
  return uVar2;
}

