/* Ghidra decompilation of payload RVA 0x4E5AD4.
   Recorded boundary 224 bytes; Ghidra body 224 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e5ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lStack_28;
  longlong lStack_20;
  char cStack_10;
  
  iVar2 = FUN_004ebcf0(param_2,0x40,param_1);
  if (iVar2 == 0) {
    FUN_004c6e88(&lStack_28);
    uVar3 = 0xfde9;
    if (*(int *)(lStack_20 + 0xc) == 0xfde9) {
      if (cStack_10 != '\0') {
        *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      iVar2 = FUN_004e2760();
      if (iVar2 == 0) {
        if (cStack_10 != '\0') {
          *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else {
        if (cStack_10 != '\0') {
          *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 0;
      }
    }
    FUN_004e6514(uVar3,0,param_2,param_4,param_3,0x3f,0,0);
    return;
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

