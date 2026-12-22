/* Ghidra decompilation of payload RVA 0x4C24A0.
   Recorded boundary 431 bytes; Ghidra body 431 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c24a0(ulonglong param_1,undefined1 *param_2,longlong param_3,longlong param_4,
                 longlong param_5,undefined8 param_6)

{
  int iVar1;
  undefined1 auStack_508 [32];
  undefined8 uStack_4e8;
  longlong lStack_4e0;
  undefined1 *puStack_4d8;
  longlong lStack_4d0;
  longlong lStack_4c8;
  undefined1 uStack_4c0;
  undefined4 uStack_4bf;
  undefined2 uStack_4bb;
  undefined1 uStack_4b9;
  ulonglong uStack_4b8;
  longlong lStack_4b0;
  longlong lStack_4a8;
  undefined8 uStack_4a0;
  undefined4 uStack_498;
  undefined1 uStack_494;
  undefined8 uStack_490;
  undefined4 uStack_488;
  undefined2 uStack_480;
  undefined4 uStack_470;
  undefined1 uStack_46c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 **ppuStack_58;
  undefined4 uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_508;
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined1 *)0x0)))) {
    *(undefined1 *)(param_5 + 0x30) = 1;
    lStack_4e0 = param_5;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    uStack_4e8 = 0;
    FUN_004c1f1c(0,0,0,0);
    goto LAB_004c2613;
  }
  uStack_4bf = 0;
  uStack_4bb = 0;
  uStack_4b9 = 0;
  lStack_4c8 = 0;
  if (((param_1 & 2) != 0) || (uStack_4c0 = 0, param_2 == (undefined1 *)0x0)) {
    uStack_4c0 = 1;
  }
  lStack_4b0 = param_5;
  ppuStack_58 = &puStack_4d8;
  uStack_498 = 0;
  uStack_4a0 = param_6;
  uStack_494 = 0;
  uStack_490 = 0;
  uStack_488 = 0;
  uStack_480 = 0;
  uStack_470 = 0;
  uStack_46c = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_50 = 0;
  puStack_4d8 = param_2;
  lStack_4d0 = param_3;
  uStack_4b8 = param_1;
  lStack_4a8 = param_4;
  iVar1 = FUN_004c3898(&uStack_4b8);
  if (param_2 != (undefined1 *)0x0) {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) == 0) {
        if (param_3 != 0) {
          if (lStack_4c8 != param_3) goto LAB_004c2601;
LAB_004c2648:
          param_2[param_3 + -1] = 0;
        }
      }
      else if (param_3 != 0) {
        if (-1 < iVar1) {
          if (lStack_4c8 == param_3) goto LAB_004c2648;
          goto LAB_004c2601;
        }
        *param_2 = 0;
      }
    }
    else if (((param_3 != 0) || (iVar1 == 0)) && (lStack_4c8 != param_3)) {
LAB_004c2601:
      param_2[lStack_4c8] = 0;
    }
  }
  FUN_004e06e0(uStack_60);
LAB_004c2613:
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_508);
  return;
}

