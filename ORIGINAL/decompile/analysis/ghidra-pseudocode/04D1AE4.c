/* Ghidra decompilation of payload RVA 0x4D1AE4.
   Recorded boundary 286 bytes; Ghidra body 286 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1 FUN_004d1ae4(longlong param_1)

{
  int iVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 < 6) {
    if (iVar1 != 5) {
      if (iVar1 == 0) {
        lVar3 = FUN_004d193c(param_1 + 0x20);
        if (lVar3 != 1) {
          if (lVar3 != 2) {
            return 0;
          }
          uVar4 = 0;
          goto LAB_004d1b5e;
        }
        uVar4 = 0;
        goto LAB_004d1b6d;
      }
      if (iVar1 == 1) {
        uVar2 = FUN_004d1e6c(param_1,1);
        return uVar2;
      }
      if (iVar1 == 2) {
        uVar4 = 0;
      }
      else {
        if (iVar1 != 3) {
          if (iVar1 != 4) {
            return 0;
          }
          uVar4 = 8;
          goto LAB_004d1bef;
        }
        uVar4 = 10;
      }
      uVar5 = 1;
      goto LAB_004d1bf2;
    }
    uVar4 = 10;
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 == 7) {
        uVar2 = FUN_004d1c04();
        return uVar2;
      }
      if (iVar1 != 8) {
        if (iVar1 != 9) {
          return 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          return 1;
        }
        uVar2 = FUN_004d24a4(param_1,*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 8));
        return uVar2;
      }
      lVar3 = FUN_004d193c(param_1 + 0x20);
      if (lVar3 != 1) {
        if (lVar3 != 2) {
          return 0;
        }
        uVar4 = 8;
LAB_004d1b5e:
        uVar2 = FUN_004d14dc(param_1,uVar4,0);
        return uVar2;
      }
      uVar4 = 8;
LAB_004d1b6d:
      uVar2 = FUN_004d1338(param_1,uVar4,0);
      return uVar2;
    }
    uVar4 = 0x10;
  }
LAB_004d1bef:
  uVar5 = 0;
LAB_004d1bf2:
  uVar2 = FUN_004d1c74(param_1,uVar4,uVar5);
  return uVar2;
}

