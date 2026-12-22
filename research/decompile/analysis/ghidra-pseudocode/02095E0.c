/* Ghidra decompilation of payload RVA 0x2095E0.
   Recorded boundary 247 bytes; Ghidra body 247 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_002095e0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined1 auStackX_18 [8];
  float fStackX_20;
  float fStackX_24;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar1 = _DAT_007ea8c8;
  uVar3 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar3 + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar1 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    uVar2 = FUN_001c9e60(lVar1,param_1);
    FUN_001d6da0(&fStackX_20,*param_2,0,0);
    fStack_14 = *(float *)(lVar1 + 0x104);
    fStack_18 = *(float *)(lVar1 + 0x100);
    fStack_c = fStack_14 + fStackX_24;
    fStack_10 = fStack_18 + fStackX_20;
    FUN_001d6540(&fStackX_20,_DAT_00683768);
    uVar3 = FUN_001d66b0(&fStack_18,uVar2,0,0);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00208a90(&fStack_18,uVar2,&fStackX_20,auStackX_18,0);
      return uVar3;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

