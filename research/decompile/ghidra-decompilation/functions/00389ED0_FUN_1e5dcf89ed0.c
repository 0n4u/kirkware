/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf89ed0
 * RVA: 0x389ED0
 * Ghidra symbol: FUN_1e5dcf89ed0
 * Signature: undefined FUN_1e5dcf89ed0(void)
 */

void FUN_1e5dcf89ed0(longlong param_1)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  
  sVar1 = *(short *)(param_1 + 0x1ce);
  if (sVar1 == 0x4000) {
    iVar5 = (int)*(short *)(param_1 + 0x1ca);
  }
  else {
    iVar5 = (int)*(short *)(param_1 + 0x1cc);
    if (*(short *)(param_1 + 0x1d0) != 0x4000) {
      iVar5 = iVar5 * *(short *)(param_1 + 0x1d0) + (int)*(short *)(param_1 + 0x1ca) * (int)sVar1 >>
              0xe;
    }
  }
  *(int *)(param_1 + 0x340) = iVar5;
  puVar3 = &LAB_1e5dcf8c540;
  if (*(short *)(param_1 + 0x1ca) == 0x4000) {
    puVar4 = &LAB_1e5dcf8c540;
  }
  else {
    puVar4 = &LAB_1e5dcf8c4a0;
    if (*(short *)(param_1 + 0x1cc) == 0x4000) {
      puVar4 = &LAB_1e5dcf8c550;
    }
  }
  *(undefined1 **)(param_1 + 0x350) = puVar4;
  if ((*(short *)(param_1 + 0x1c6) != 0x4000) &&
     (puVar3 = &LAB_1e5dcf8a2f0, *(short *)(param_1 + 0x1c8) == 0x4000)) {
    puVar3 = &LAB_1e5dcf8c550;
  }
  *(undefined1 **)(param_1 + 0x358) = puVar3;
  *(code **)(param_1 + 0x368) = FUN_1e5dcf8a0e0;
  *(code **)(param_1 + 0x370) = FUN_1e5dcf8a1c0;
  if (iVar5 == 0x4000) {
    if (sVar1 == 0x4000) {
      *(undefined1 **)(param_1 + 0x368) = &LAB_1e5dcf8a260;
      puVar3 = &LAB_1e5dcf8a240;
    }
    else {
      if (*(short *)(param_1 + 0x1d0) != 0x4000) goto LAB_1e5dcf89ff0;
      *(undefined1 **)(param_1 + 0x368) = &LAB_1e5dcf8a2a0;
      puVar3 = &LAB_1e5dcf8a250;
    }
    *(undefined1 **)(param_1 + 0x370) = puVar3;
  }
LAB_1e5dcf89ff0:
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  iVar2 = -iVar5;
  if (-iVar5 < 0) {
    iVar2 = iVar5;
  }
  if (iVar2 < 0x400) {
    *(undefined4 *)(param_1 + 0x340) = 0x4000;
  }
  return;
}

