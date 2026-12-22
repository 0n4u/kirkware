/* Ghidra decompilation of payload RVA 0x4EC488.
   Recorded boundary 191 bytes; Ghidra body 191 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004ec488(short *param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint auStackX_8 [2];
  
  auStackX_8[0] = 0;
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) ||
     (iVar1 = FUN_004ef1a0(param_1,0x5fb778), iVar1 == 0)) {
    uVar3 = 0x20001004;
  }
  else {
    iVar1 = FUN_004e6c50(param_1,0x5fb768);
    if (iVar1 == 0) {
      return 0xfde9;
    }
    iVar1 = FUN_004e6c50(param_1,0x5fb780);
    if (iVar1 == 0) {
      return 0xfde9;
    }
    iVar1 = FUN_004ef1a0(param_1,0x5fb790);
    if (iVar1 != 0) {
      uVar2 = FUN_004d33e4(param_1);
      return uVar2;
    }
    uVar3 = 0x2000000b;
  }
  uVar2 = FUN_004e2a08(param_2 + 600,uVar3,auStackX_8,2);
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if ((int)auStackX_8[0] < 3) {
    return 0xfde9;
  }
  return (ulonglong)auStackX_8[0];
}

