/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b0700
 * RVA: 0x4B0700
 * Ghidra symbol: FUN_1e5dd0b0700
 * Signature: undefined FUN_1e5dd0b0700(void)
 */

undefined8 FUN_1e5dd0b0700(longlong param_1)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  longlong local_res8;
  longlong local_res10;
  longlong local_res18;
  undefined1 local_38 [32];
  
  if ((*(int *)(param_1 + 0x138) == 3) && (0 < *(int *)(param_1 + 0x3bc))) {
    iVar2 = FUN_1e5dd0a02c8(param_1 + 0x3f8);
    if (iVar2 != 0) goto LAB_1e5dd0b09d8;
    if (*(int *)(param_1 + 0x444) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x444) = 0x7ffffffe;
      goto LAB_1e5dd0b09cd;
    }
    FUN_1e5dccd6c60(&local_res8);
    lVar4 = *(longlong *)(param_1 + 0x448);
    iVar2 = *(int *)(param_1 + 0x3bc);
    FUN_1e5dd0a02d0(param_1 + 0x3f8);
    if ((longlong)iVar2 * 1000000000 < local_res8 - lVar4) {
      if ((*(int *)(param_1 + 1000) == 2) && (*(char *)(param_1 + 0x3c0) == '\0')) {
        FUN_1e5dd0ad9c0(param_1,0x3f3,&DAT_1e5dd2f8ec8,0,0);
      }
      else {
        FUN_1e5dd0b0f60(param_1,local_38,*(undefined4 *)(param_1 + 1000));
      }
    }
  }
  if (*(int *)(param_1 + 0x138) == 3) {
    iVar2 = *(int *)(param_1 + 0x3bc);
  }
  else {
    iVar2 = 0;
  }
  if (0 < *(int *)(param_1 + 0x3bc)) {
    FUN_1e5dccd6c60(&local_res10);
    iVar2 = *(int *)(param_1 + 0x3bc) * 1000 -
            (int)((local_res10 - *(longlong *)(param_1 + 0x448)) / 1000000);
  }
  if ((iVar2 < 1) && (cVar1 = FUN_1e5dd0b2040(*(undefined8 *)(param_1 + 0xe0)), cVar1 == '\0')) {
    iVar2 = 0x14;
  }
  if (*(char *)(param_1 + 0x358) != '\0') {
    iVar2 = 100;
  }
  iVar2 = FUN_1e5dd0b1fd0(*(undefined8 *)(param_1 + 0xe0),iVar2);
  if (iVar2 == 4) {
    cVar1 = FUN_1e5dd0b0550(param_1);
    if (cVar1 == '\0') {
      return 2;
    }
  }
  else if (iVar2 == 0) {
    while( true ) {
      uVar3 = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40);
      if (*(ulonglong *)(param_1 + 0x58) == 0) {
        bVar5 = uVar3 < 0x8000;
      }
      else {
        bVar5 = uVar3 < *(ulonglong *)(param_1 + 0x58);
      }
      if ((!bVar5) ||
         ((lVar4 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x28))
                             (*(longlong **)(param_1 + 0xe0),*(longlong *)(param_1 + 0x28),
                              *(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28)),
          lVar4 < 0 && (cVar1 = FUN_1e5dd0b2010(), cVar1 != '\0')))) break;
      if (lVar4 < 1) {
        FUN_1e5dd0adbb0(param_1);
        return 1;
      }
      FUN_1e5dd0ac2c0(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x28)
                      ,lVar4);
    }
  }
  else if ((iVar2 - 3U & 0xfffffffd) == 0) {
    FUN_1e5dd0adbb0(param_1);
  }
  if (*(int *)(param_1 + 0x138) == 0) {
    iVar2 = FUN_1e5dd0a02c8(param_1 + 0x360);
    if (iVar2 != 0) {
LAB_1e5dd0b09d8:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_1 + 0x3ac) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x3ac) = 0x7ffffffe;
LAB_1e5dd0b09cd:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    FUN_1e5dccd6c60(&local_res18);
    lVar4 = *(longlong *)(param_1 + 0x3b0);
    FUN_1e5dd0a02d0(param_1 + 0x360);
    if (300000000 < local_res18 - lVar4) {
      if (*(longlong *)(param_1 + 0x40) != *(longlong *)(param_1 + 0x48)) {
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x40);
      }
      FUN_1e5dd0adbb0(param_1);
      FUN_1e5dd0b1930(param_1,1);
    }
  }
  return 0;
}

