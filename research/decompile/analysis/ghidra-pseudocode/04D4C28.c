/* Ghidra decompilation of payload RVA 0x4D4C28.
   Recorded boundary 283 bytes; Ghidra body 283 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4
FUN_004d4c28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [8];
  longlong lStack_60;
  longlong lStack_58;
  char cStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  char cStack_18;
  
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  cStack_18 = '\0';
  FUN_004c6e88(&lStack_60,0);
  uVar3 = 0xfde9;
  if (*(int *)(lStack_58 + 0xc) == 0xfde9) {
    if (cStack_48 != '\0') {
      *(uint *)(lStack_60 + 0x3a8) = *(uint *)(lStack_60 + 0x3a8) & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_004e2760();
    if (iVar1 == 0) {
      if (cStack_48 != '\0') {
        *(uint *)(lStack_60 + 0x3a8) = *(uint *)(lStack_60 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 1;
    }
    else {
      if (cStack_48 != '\0') {
        *(uint *)(lStack_60 + 0x3a8) = *(uint *)(lStack_60 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 0;
    }
  }
  iVar1 = FUN_004d2e50(param_3,&uStack_40,auStack_68,uVar3);
  if (iVar1 == 0) {
    uVar2 = FUN_004d4d9c(param_1,param_2,uStack_30,param_4,param_5,param_6,param_7);
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (cStack_18 != '\0') {
    FUN_004e06e0(uStack_30);
  }
  return uVar2;
}

