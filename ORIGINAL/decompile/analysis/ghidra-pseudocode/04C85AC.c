/* Ghidra decompilation of payload RVA 0x4C85AC.
   Recorded boundary 472 bytes; Ghidra body 472 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004c85ac(int param_1,longlong param_2,ulonglong *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong *puStack_18;
  undefined1 uStack_10;
  
  if (param_1 < 6) {
    if (param_1 == 5) {
      uVar2 = (-(ulonglong)(*(char *)(param_2 + 0x308) != '\0') & 0x8000000000000000) +
              0x7ff0000000000000 | *param_3 & 0x7ff0000000000000 | 1;
    }
    else {
      puStack_18 = param_3;
      if (param_1 == 0) {
        uStack_10 = 1;
        uVar1 = FUN_004c8d14(param_2,&puStack_18);
        return uVar1;
      }
      if (param_1 == 1) {
        uStack_10 = 1;
        uVar1 = FUN_004caa14(param_2,&puStack_18);
        return uVar1;
      }
      if (param_1 == 2) {
        uVar2 = -(ulonglong)(*(char *)(param_2 + 0x308) != '\0') & 0x8000000000000000;
      }
      else if (param_1 == 3) {
        uVar2 = (-(ulonglong)(*(char *)(param_2 + 0x308) != '\0') & 0x8000000000000000) +
                0x7ff0000000000000 | *param_3 & 0x7ff0000000000000;
      }
      else {
        if (param_1 != 4) {
          return 1;
        }
        uVar2 = (-(ulonglong)(*(char *)(param_2 + 0x308) != '\0') & 0x8000000000000000) +
                0x7fffffffffffffff;
      }
    }
    *param_3 = uVar2;
  }
  else {
    if (param_1 != 6) {
      if (param_1 == 7) {
        *param_3 = 0;
      }
      else {
        if (param_1 == 8) {
          *param_3 = -(ulonglong)(*(char *)(param_2 + 0x308) != '\0') & 0x8000000000000000;
          return 2;
        }
        if (param_1 == 9) {
          *param_3 = (-(ulonglong)(*(char *)(param_2 + 0x308) != '\0') & 0x8000000000000000) +
                     0x7ff0000000000000 | *param_3 & 0x7ff0000000000000;
          return 3;
        }
      }
      return 1;
    }
    *param_3 = 0xfff8000000000000;
  }
  return 0;
}

