/* Ghidra decompilation of payload RVA 0x4C54DC.
   Recorded boundary 593 bytes; Ghidra body 593 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c54dc(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
                 undefined4 *param_5,undefined8 param_6)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_548 [32];
  undefined8 uStack_528;
  longlong *plStack_520;
  undefined1 *puStack_518;
  ulonglong uStack_510;
  ulonglong uStack_508;
  undefined1 uStack_500;
  undefined4 uStack_4ff;
  undefined2 uStack_4fb;
  undefined1 uStack_4f9;
  longlong alStack_4f8 [2];
  undefined1 uStack_4e8;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  char cStack_4d0;
  undefined4 uStack_4cc;
  char cStack_4c8;
  undefined4 uStack_4c4;
  char cStack_4c0;
  ulonglong uStack_4b8;
  longlong *plStack_4b0;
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
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_548;
  alStack_4f8[0] = 0;
  uStack_4e8 = 0;
  cStack_4d0 = '\0';
  cStack_4c8 = '\0';
  cStack_4c0 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    uVar3 = _DAT_006f93f8;
    uVar4 = uRam00000000006f93fc;
    uVar5 = uRam00000000006f9400;
    uVar6 = uRam00000000006f9404;
    if (_DAT_007e5c90 == 0) goto LAB_004c554b;
  }
  else {
    uVar3 = *param_5;
    uVar4 = param_5[1];
    uVar5 = param_5[2];
    uVar6 = param_5[3];
LAB_004c554b:
    cStack_4d0 = '\x01';
    uStack_4e0 = uVar3;
    uStack_4dc = uVar4;
    uStack_4d8 = uVar5;
    uStack_4d4 = uVar6;
  }
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined1 *)0x0)))) {
    plStack_520 = alStack_4f8;
    cStack_4c8 = '\x01';
    uStack_528 = 0;
    uStack_4cc = 0x16;
    FUN_004c1f1c(0,0,0,0);
    goto LAB_004c56ca;
  }
  uStack_4ff = 0;
  uStack_4fb = 0;
  uStack_4f9 = 0;
  uStack_508 = 0;
  if (((param_1 & 2) != 0) || (uStack_500 = 0, param_2 == (undefined1 *)0x0)) {
    uStack_500 = 1;
  }
  plStack_4b0 = alStack_4f8;
  uStack_498 = 0;
  ppuStack_58 = &puStack_518;
  uStack_494 = 0;
  uStack_4a0 = param_6;
  uStack_490 = 0;
  uStack_488 = 0;
  uStack_480 = 0;
  uStack_470 = 0;
  uStack_46c = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_50 = 0;
  puStack_518 = param_2;
  uStack_510 = param_3;
  uStack_4b8 = param_1;
  lStack_4a8 = param_4;
  iVar1 = FUN_004c3c00(&uStack_4b8);
  if (param_2 == (undefined1 *)0x0) {
LAB_004c56be:
    FUN_004e06e0(uStack_60);
  }
  else {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) != 0) {
        if (param_3 != 0) {
          if (iVar1 < 0) {
            *param_2 = 0;
          }
          else {
            if (uStack_508 != param_3) goto LAB_004c56ba;
            param_2[param_3 - 1] = 0;
          }
        }
        goto LAB_004c56be;
      }
      if (param_3 != 0) {
        if (uStack_508 == param_3) {
          param_2[param_3 - 1] = 0;
          FUN_004e06e0(uStack_60);
          goto LAB_004c56ca;
        }
        goto LAB_004c56ba;
      }
    }
    else if ((param_3 != 0) || (iVar1 == 0)) {
      if (uStack_508 != param_3) {
LAB_004c56ba:
        param_2[uStack_508] = 0;
        goto LAB_004c56be;
      }
      if ((iVar1 < 0) || ((ulonglong)(longlong)iVar1 <= param_3)) goto LAB_004c56be;
    }
    FUN_004e06e0(uStack_60);
  }
LAB_004c56ca:
  uVar3 = uStack_4cc;
  if (cStack_4d0 == '\x02') {
    *(uint *)(alStack_4f8[0] + 0x3a8) = *(uint *)(alStack_4f8[0] + 0x3a8) & 0xfffffffd;
  }
  if (cStack_4c8 != '\0') {
    lVar2 = FUN_004c1be8(alStack_4f8);
    *(undefined4 *)(lVar2 + 0x20) = uVar3;
  }
  if (cStack_4c0 != '\0') {
    lVar2 = FUN_004c1be8(alStack_4f8);
    *(undefined4 *)(lVar2 + 0x24) = uStack_4c4;
  }
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_548);
  return;
}

