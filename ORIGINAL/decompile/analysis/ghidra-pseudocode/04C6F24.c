/* Ghidra decompilation of payload RVA 0x4C6F24.
   Recorded boundary 307 bytes; Ghidra body 307 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004c6f24(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStackX_8;
  undefined1 uStackX_9;
  undefined1 uStackX_a;
  undefined2 uStackX_18;
  undefined1 uStackX_1a;
  longlong lStack_28;
  longlong *aplStack_20 [2];
  char cStack_10;
  
  uVar4 = 0xffffffff;
  if (param_1 != 0xffffffff) {
    FUN_004c6e88(&lStack_28);
    if (param_1 < 0x100) {
      uVar4 = (uint)*(byte *)(aplStack_20[0][0x22] + ((ulonglong)param_1 & 0xff));
      if (cStack_10 != '\0') {
        *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      uStackX_a = 0;
      if (((int)aplStack_20[0][1] < 2) ||
         (-1 < *(short *)(*aplStack_20[0] + (ulonglong)((int)param_1 >> 8 & 0xff) * 2))) {
        puVar2 = (undefined4 *)FUN_004c5c70();
        uVar3 = 1;
        *puVar2 = 0x2a;
        uStackX_9 = 0;
        uStackX_8 = (char)param_1;
      }
      else {
        uVar3 = 2;
        uStackX_8 = (char)(param_1 >> 8);
        uStackX_9 = (char)param_1;
      }
      uStackX_18 = 0;
      uStackX_1a = 0;
      iVar1 = FUN_004e4330(aplStack_20,aplStack_20[0][0x27],0x100,&uStackX_8,uVar3,&uStackX_18,3,
                           *(undefined4 *)((longlong)aplStack_20[0] + 0xc),1);
      if (iVar1 != 0) {
        param_1 = (uint)(byte)uStackX_18;
        if (iVar1 != 1) {
          param_1 = (uint)CONCAT11((byte)uStackX_18,uStackX_18._1_1_);
        }
      }
      uVar4 = param_1;
      if (cStack_10 != '\0') {
        *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
      }
    }
  }
  return uVar4;
}

