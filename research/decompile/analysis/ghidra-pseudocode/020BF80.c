/* Ghidra decompilation of payload RVA 0x20BF80.
   Recorded boundary 118 bytes; Ghidra body 118 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0020bf80(undefined8 param_1,uint *param_2,undefined4 param_3)

{
  char cVar1;
  uint auStackX_18 [4];
  undefined1 auStack_48 [56];
  undefined8 uStack_10;
  
  auStackX_18[0]._1_3_ = (undefined3)((uint)param_3 >> 8);
  auStackX_18[0] =
       CONCAT31(auStackX_18[0]._1_3_,*(undefined1 *)((longlong)param_2 + 2)) & 0xffffff01;
  uStack_10 = 0;
  cVar1 = FUN_0020a810(0x6709c0,auStackX_18,0,0,auStack_48,0,0);
  if (cVar1 != '\0') {
    if ((char)auStackX_18[0] != '\0') {
      *param_2 = *param_2 | 0x10000;
      return;
    }
    *param_2 = *param_2 & 0xfffeffff;
  }
  return;
}

