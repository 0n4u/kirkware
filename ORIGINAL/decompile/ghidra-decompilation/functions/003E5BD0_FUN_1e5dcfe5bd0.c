/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe5bd0
 * RVA: 0x3E5BD0
 * Ghidra symbol: FUN_1e5dcfe5bd0
 * Signature: undefined FUN_1e5dcfe5bd0(void)
 */

undefined4 FUN_1e5dcfe5bd0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  int local_res8;
  undefined4 uStackX_c;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(undefined1 **)(param_1 + 0x200) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x200) = 0;
  }
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    if (*(longlong *)(param_1 + 0x18) != 0) {
      FUN_1e5dcff9ab0();
      lVar3 = FUN_1e5dd004db0(param_1,&local_res8);
      if ((lVar3 != -1) && (CONCAT44(uStackX_c,local_res8) != 0)) {
        FUN_1e5dd000280(param_1,CONCAT44(uStackX_c,local_res8),1);
      }
    }
    lVar3 = *(longlong *)(param_1 + 0xf0);
    if ((lVar3 == 0) && (lVar3 = FUN_1e5dcff9e30(1,3,7,3), lVar3 == 0)) {
      return 0x1b;
    }
    if (*(char *)(lVar3 + 0x26b) != '\0') {
      return 0x5d;
    }
    FUN_1e5dcffb250(lVar3,6,*(undefined4 *)(param_1 + 0xa28));
    *(undefined8 *)(param_1 + 0xf0) = 0;
    iVar1 = FUN_1e5dcffa9a0(lVar3,param_1);
    if (iVar1 == 0) {
      *(longlong *)(param_1 + 0xf0) = lVar3;
      if (param_2 == '\0') {
        do {
          if (iVar2 != 0) {
            uVar5 = 0x2b;
            if (iVar2 == 3) {
              uVar5 = 0x1b;
            }
            FUN_1e5dcffb020(lVar3,param_1);
            return uVar5;
          }
          local_res8 = 0;
          iVar2 = FUN_1e5dcffaff0(lVar3,0,0,1000,0);
        } while ((((iVar2 != 0) || (iVar2 = FUN_1e5dcffae00(lVar3), iVar2 != 0)) ||
                 (local_res8 != 0)) || (lVar4 = FUN_1e5dcffad60(lVar3), lVar4 == 0));
        uVar5 = *(undefined4 *)(lVar4 + 0x10);
        FUN_1e5dcffb020(lVar3,param_1);
      }
      else {
        FUN_1e5dcffb020(lVar3,param_1);
        uVar5 = 4;
      }
    }
    else {
      FUN_1e5dcffab50(lVar3);
      uVar5 = 2;
      if (iVar1 == 3) {
        uVar5 = 0x1b;
      }
    }
    return uVar5;
  }
  FUN_1e5dcfe90a0(param_1,"easy handle already used in multi handle");
  return 2;
}

