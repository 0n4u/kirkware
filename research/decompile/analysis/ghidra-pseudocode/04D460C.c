/* Ghidra decompilation of payload RVA 0x4D460C.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_004d460c(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint *param_5,
                int param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_18;
  int iStack_14;
  
  if (((param_5 == (uint *)0x0) || (*param_5 = 0xffffffff, param_1 == 0)) ||
     ((param_6 != 0 && ((param_4 & 0xfffffe7f) != 0)))) {
    puVar3 = (undefined4 *)FUN_004c5c70();
    *puVar3 = 0x16;
    FUN_004c1fd4();
    iVar2 = 0x16;
  }
  else {
    iStack_18 = 0;
    iStack_14 = 0;
    iVar2 = FUN_004d4d9c(&iStack_18,param_5,param_1,param_2,param_3,param_4,param_6);
    if (iStack_18 != 0) {
      if (iVar2 != 0) {
        pbVar1 = (byte *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)*param_5 >> 6) * 8) + 0x38 +
                         (ulonglong)(*param_5 & 0x3f) * 0x48);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      iStack_14 = iVar2;
      FUN_004d3eb4(*param_5);
    }
    if (iVar2 != 0) {
      *param_5 = 0xffffffff;
    }
  }
  return iVar2;
}

