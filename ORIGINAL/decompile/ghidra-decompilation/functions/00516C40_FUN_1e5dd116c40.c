/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116c40
 * RVA: 0x516C40
 * Ghidra symbol: FUN_1e5dd116c40
 * Signature: undefined FUN_1e5dd116c40(void)
 */

ulonglong FUN_1e5dd116c40(undefined4 param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined8 local_res10;
  undefined8 local_res18 [2];
  
  bVar4 = DAT_1e5dd3e8c28 == '\0';
  *param_2 = 0;
  if (bVar4) {
    return 0xffffff77;
  }
  uVar3 = FUN_1e5dd116d80();
  if ((int)uVar3 == -0x8c) {
    uVar3 = FUN_1e5dd116ed0(0,param_2);
    if ((int)uVar3 == 0) {
      local_res18[0] = 0;
      local_res10 = 0;
      *(undefined4 *)(*param_2 + 0x14) = param_1;
      *(undefined4 *)(*param_2 + 4) = 1;
      lVar1 = *param_2;
      uVar2 = FUN_1e5dd1172d0(lVar1,local_res18,&local_res10);
      if (uVar2 == 0) {
        uVar2 = FUN_1e5dd0fa0e0(lVar1,local_res18[0],local_res10);
      }
      uVar3 = (ulonglong)uVar2;
      thunk_FUN_1e5dd1016d0(local_res18[0],local_res10);
      lVar1 = *param_2;
      if (uVar2 == 0) {
        uVar2 = *(uint *)(lVar1 + 8);
        if ((uVar2 >> 0xc & 1) != 0) {
          uVar2 = uVar2 | 0x400;
          *(uint *)(lVar1 + 8) = uVar2;
        }
        if ((uVar2 >> 0xd & 1) != 0) {
          *(uint *)(lVar1 + 8) = uVar2 | 0x800;
        }
        if (*(int *)(*param_2 + 0x18) == 1) {
          *(undefined4 *)(*param_2 + 0x18) = 2;
        }
        lVar1 = *param_2;
        if ((*(int *)(lVar1 + 0x18) == 2) && (*(longlong *)(lVar1 + 0x20) != -1)) {
          *(longlong *)(lVar1 + 0x20) = *(longlong *)(lVar1 + 0x20) + 1;
          return 0;
        }
        uVar3 = 0xffffff69;
      }
      else {
        FUN_1e5dd0fea00();
        if (uVar2 == 0xffffff74) {
          *param_2 = 0;
          return 0xffffff78;
        }
      }
      *param_2 = 0;
    }
  }
  return uVar3;
}

