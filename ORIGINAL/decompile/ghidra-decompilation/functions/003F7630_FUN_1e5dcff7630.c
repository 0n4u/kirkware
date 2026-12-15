/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff7630
 * RVA: 0x3F7630
 * Ghidra symbol: FUN_1e5dcff7630
 * Signature: undefined FUN_1e5dcff7630(void)
 */

int FUN_1e5dcff7630(undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  plVar1 = (longlong *)(param_2 + 0x4028);
  iVar7 = *(int *)(param_2 + 0x20);
  iVar5 = 0;
  iVar2 = *(int *)(param_2 + 0x4030);
  lVar3 = *plVar1;
  if (((iVar7 - 1U & 0xfffffffc) != 0) || (iVar7 == 3)) {
    if (iVar7 != 0) {
      FUN_1e5dcf4b870(plVar1);
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    return 0x17;
  }
  do {
    while( true ) {
      *(longlong *)(param_2 + 0x4038) = param_2 + 0x24;
      *(undefined4 *)(param_2 + 0x4040) = 0x4000;
      uVar4 = FUN_1e5dcf49ff0(plVar1,5);
      if ((*(int *)(param_2 + 0x4040) != 0x4000) && (uVar4 < 2)) {
        *(undefined4 *)(param_2 + 0x20) = param_4;
        iVar5 = FUN_1e5dcfe7a40(param_1,*(undefined8 *)(param_2 + 8),param_3,param_2 + 0x24,
                                0x4000 - *(int *)(param_2 + 0x4040));
        if (iVar5 != 0) {
          if (*(int *)(param_2 + 0x20) != 0) {
            FUN_1e5dcf4b870(plVar1);
            *(undefined4 *)(param_2 + 0x20) = 0;
          }
          goto LAB_1e5dcff7858;
        }
      }
      if (uVar4 == 0xfffffffb) goto LAB_1e5dcff7858;
      if (uVar4 != 0xfffffffd) break;
      if (*(int *)(param_2 + 0x20) != 1) goto LAB_1e5dcff7818;
      FUN_1e5dcf4b870(plVar1);
      iVar7 = FUN_1e5dcf49d00(plVar1,0xfffffff1,"1.3.1");
      if (iVar7 != 0) {
        *(undefined4 *)(param_2 + 0x20) = 0;
        goto LAB_1e5dcff7818;
      }
      *plVar1 = lVar3;
      *(int *)(param_2 + 0x4030) = iVar2;
      *(undefined4 *)(param_2 + 0x20) = 2;
      *(undefined4 *)(param_2 + 0x4024) = 4;
    }
  } while (uVar4 == 0);
  if (uVar4 == 1) {
    uVar4 = *(uint *)(param_2 + 0x4024);
    iVar5 = 0;
    uVar6 = *(uint *)(param_2 + 0x4030);
    if (uVar4 <= *(uint *)(param_2 + 0x4030)) {
      uVar6 = uVar4;
    }
    *(uint *)(param_2 + 0x4024) = uVar4 - uVar6;
    *(int *)(param_2 + 0x4030) = *(int *)(param_2 + 0x4030) - uVar6;
    *plVar1 = *plVar1 + (ulonglong)uVar6;
    if (*(int *)(param_2 + 0x4030) == 0) {
      iVar7 = 0;
      if (*(int *)(param_2 + 0x4024) != 0) {
        *(undefined4 *)(param_2 + 0x20) = 3;
        goto LAB_1e5dcff7858;
      }
    }
    else {
      iVar7 = 0x17;
    }
    iVar5 = iVar7;
    if (*(int *)(param_2 + 0x20) != 0) {
      iVar7 = FUN_1e5dcf4b870(plVar1);
      if ((iVar7 != 0) && (iVar5 == 0)) {
        if (*(longlong *)(param_2 + 0x4048) != 0) {
          FUN_1e5dcfe90a0(param_1,"Error while processing content unencoding: %s");
          iVar5 = 0x3d;
          *(undefined4 *)(param_2 + 0x20) = 0;
          goto LAB_1e5dcff7858;
        }
        FUN_1e5dcfe90a0(param_1,
                        "Error while processing content unencoding: Unknown failure within decompression software."
                       );
        iVar5 = 0x3d;
      }
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
  }
  else {
LAB_1e5dcff7818:
    if (*(longlong *)(param_2 + 0x4048) == 0) {
      FUN_1e5dcfe90a0(param_1,
                      "Error while processing content unencoding: Unknown failure within decompression software."
                     );
    }
    else {
      FUN_1e5dcfe90a0(param_1,"Error while processing content unencoding: %s");
    }
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_1e5dcf4b870(plVar1);
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    iVar5 = 0x3d;
  }
LAB_1e5dcff7858:
  if ((iVar2 != 0) && (*(int *)(param_2 + 0x20) == 1)) {
    *(undefined4 *)(param_2 + 0x20) = param_4;
  }
  return iVar5;
}

