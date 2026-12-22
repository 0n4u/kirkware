/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ad20
 * RVA: 0x42AD20
 * Ghidra symbol: FUN_1e5dd02ad20
 * Signature: undefined FUN_1e5dd02ad20(void)
 */

ulonglong FUN_1e5dd02ad20(longlong param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong local_res8;
  
  lVar4 = *(longlong *)(param_1 + 0x8d0);
  lVar8 = *(longlong *)(param_1 + 0x11b0);
  if (lVar4 != 0) {
    lVar8 = lVar4;
  }
  lVar6 = 0;
  if (lVar4 == 0) {
    lVar6 = *(longlong *)(param_1 + 0x11b8);
  }
  if ((*(char *)(param_2 + 0x3b8) == '\0') || (*(char *)(param_2 + 0x3bb) != '\0')) {
    uVar5 = FUN_1e5dcfe8500(param_3,lVar8);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (lVar6 == 0) {
      return uVar5 & 0xffffffff;
    }
    uVar3 = FUN_1e5dcfe8520(param_3,&DAT_1e5dd1bac4c,lVar6);
    return (ulonglong)uVar3;
  }
  lVar4 = FUN_1e5dd02f030(*(undefined8 *)(param_1 + 0x1178));
  if (lVar4 != 0) {
    if (((((*(longlong *)(param_2 + 0x70) == *(longlong *)(param_2 + 0x68)) ||
          (iVar2 = FUN_1e5dd02f9e0(lVar4,5), iVar2 == 0)) &&
         (iVar2 = FUN_1e5dd02f9e0(lVar4,9,0), iVar2 == 0)) &&
        ((iVar2 = FUN_1e5dcfe83b0(&DAT_1e5dd25fcd0,*(undefined8 *)(param_1 + 0x1180)), iVar2 == 0 ||
         ((iVar2 = FUN_1e5dd02f9e0(lVar4,2,0), iVar2 == 0 &&
          (iVar2 = FUN_1e5dd02f9e0(lVar4,3,0,0), iVar2 == 0)))))) &&
       (iVar2 = FUN_1e5dd02f1a0(lVar4,0,&local_res8,2), iVar2 == 0)) {
      FUN_1e5dd02f000(lVar4);
      lVar4 = local_res8;
      if (*(longlong *)(param_1 + 0x8d0) != 0) {
        lVar4 = *(longlong *)(param_1 + 0x8d0);
      }
      uVar3 = FUN_1e5dcfe8500(param_3,lVar4);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      iVar2 = FUN_1e5dcfe83b0(&DAT_1e5dd1ae438,*(undefined8 *)(param_1 + 0x1180));
      if (iVar2 == 0) {
        return 0;
      }
      if (*(char *)(param_1 + 0xa61) != '\0') {
        lVar4 = FUN_1e5dd0bde40(lVar8,";type=");
        if (lVar4 != 0) {
          if (*(char *)(lVar4 + 6) == '\0') {
            return 0;
          }
          if (*(char *)(lVar4 + 7) != '\0') {
            return 0;
          }
          cVar1 = FUN_1e5dcfe8280();
          if (((byte)(cVar1 + 0xbfU) < 9) && ((0x109U >> ((byte)(cVar1 + 0xbfU) & 0x1f) & 1) != 0))
          {
            return 0;
          }
        }
        uVar7 = 0x69;
        if (*(char *)(param_1 + 0x1364) != '\0') {
          uVar7 = 0x61;
        }
        uVar5 = FUN_1e5dcfe8520(param_3,";type=%c",uVar7);
        if ((int)uVar5 == 0) {
          return uVar5 & 0xffffffff;
        }
        return uVar5;
      }
      return 0;
    }
    FUN_1e5dd02f000(lVar4);
  }
  return 0x1b;
}

