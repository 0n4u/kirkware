/* Ghidra decompilation of payload RVA 0x4DB758.
   Recorded boundary 193 bytes; Ghidra body 193 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004db758(uint param_1,longlong param_2)

{
  undefined8 uVar1;
  uint auStackX_8 [4];
  undefined1 auStackX_18 [8];
  uint auStackX_20 [2];
  uint auStack_28 [2];
  uint *puStack_20;
  longlong lStack_18;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_2 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 9;
  }
  else {
    auStackX_8[0] = param_1;
    if (((-1 < (int)param_1) && (param_1 < _DAT_007e60d0)) &&
       ((*(byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_1 >> 6) * 8) + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      puStack_20 = auStackX_8;
      auStackX_20[0] = param_1;
      auStack_28[0] = param_1;
      lStack_18 = param_2;
      uVar1 = FUN_004db648(auStackX_18,auStack_28,&puStack_20,auStackX_20);
      return uVar1;
    }
    *(undefined1 *)(param_2 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 9;
    FUN_004c1f1c(0,0,0,0,0,param_2);
  }
  return 0xffffffff;
}

