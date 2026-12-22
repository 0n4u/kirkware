/* Ghidra decompilation of payload RVA 0x4E3258.
   Recorded boundary 264 bytes; Ghidra body 264 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e3258(int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_88 [32];
  undefined4 *puStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  longlong lStack_40;
  longlong *aplStack_38 [2];
  char cStack_28;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_006f8b80 ^ (ulonglong)auStack_88;
  FUN_004c6e88(&lStack_40,param_3);
  if (0x100 < param_1 + 1U) {
    if (*(short *)(*aplStack_38[0] + (ulonglong)(param_1 >> 8 & 0xff) * 2) < 0) {
      uVar2 = 2;
      uStack_46 = 0;
      uStack_48 = (char)((uint)param_1 >> 8);
      uStack_47 = (char)param_1;
    }
    else {
      uVar2 = 1;
      uStack_47 = 0;
      uStack_48 = (char)param_1;
    }
    uStack_58 = 1;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_60 = *(undefined4 *)((longlong)aplStack_38[0] + 0xc);
    puStack_68 = &uStack_20;
    iVar1 = FUN_004ea6e8(aplStack_38,1,&uStack_48,uVar2);
    if (iVar1 == 0) {
      if (cStack_28 != '\0') {
        *(uint *)(lStack_40 + 0x3a8) = *(uint *)(lStack_40 + 0x3a8) & 0xfffffffd;
      }
      goto LAB_004e333b;
    }
  }
  if (cStack_28 != '\0') {
    *(uint *)(lStack_40 + 0x3a8) = *(uint *)(lStack_40 + 0x3a8) & 0xfffffffd;
  }
LAB_004e333b:
  FUN_0049c9b0(uStack_18 ^ (ulonglong)auStack_88);
  return;
}

