/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ad9c0
 * RVA: 0x4AD9C0
 * Ghidra symbol: FUN_1e5dd0ad9c0
 * Signature: undefined FUN_1e5dd0ad9c0(void)
 */

void FUN_1e5dd0ad9c0(longlong param_1,undefined2 param_2,longlong param_3,longlong param_4,
                    undefined1 param_5)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 local_res8 [8];
  
  LOCK();
  *(undefined1 *)(param_1 + 0x358) = 1;
  UNLOCK();
  if ((*(int *)(param_1 + 0x138) == 0) || (*(int *)(param_1 + 0x138) == 1)) {
    lVar1 = param_1 + 0xe8;
    iVar4 = FUN_1e5dd0a02c8(lVar1);
    if (iVar4 != 0) {
LAB_1e5dd0adba4:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    iVar4 = *(int *)(param_1 + 0x134);
    if (iVar4 != 0x7fffffff) {
      if ((*(longlong *)(param_1 + 0xe0) == 0) || (cVar3 = FUN_1e5dd0b2040(), cVar3 == '\0')) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      FUN_1e5dd0a02d0(lVar1);
      if (!bVar2) {
        return;
      }
      iVar4 = FUN_1e5dd0a02c8(lVar1);
      if (iVar4 != 0) goto LAB_1e5dd0adba4;
      iVar4 = *(int *)(param_1 + 0x134);
      if (iVar4 != 0x7fffffff) {
        FUN_1e5dd0b2560(*(undefined8 *)(param_1 + 0xe0),2);
        FUN_1e5dd0a02d0(lVar1);
        return;
      }
    }
    *(int *)(param_1 + 0x134) = iVar4 + -1;
  }
  else {
    if (param_4 == 0) {
      param_4 = *(longlong *)(param_3 + 0x10);
    }
    FUN_1e5dd0b1840(param_1,param_3);
    LOCK();
    *(undefined2 *)(param_1 + 0x240) = param_2;
    UNLOCK();
    LOCK();
    *(longlong *)(param_1 + 0x248) = param_4;
    UNLOCK();
    LOCK();
    *(undefined1 *)(param_1 + 0x250) = param_5;
    UNLOCK();
    iVar4 = FUN_1e5dd0a02c8(param_1 + 0x360);
    if (iVar4 != 0) goto LAB_1e5dd0adba4;
    if (*(int *)(param_1 + 0x3ac) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x3ac) = 0x7ffffffe;
    }
    else {
      puVar5 = (undefined8 *)FUN_1e5dccd6c60(local_res8);
      *(undefined8 *)(param_1 + 0x3b0) = *puVar5;
      FUN_1e5dd0a02d0(param_1 + 0x360);
      iVar4 = FUN_1e5dd0a02c8(param_1 + 0x140);
      if (iVar4 != 0) goto LAB_1e5dd0adba4;
      if (*(int *)(param_1 + 0x18c) != 0x7fffffff) {
        if (*(int *)(param_1 + 0x138) != 0) {
          LOCK();
          *(undefined4 *)(param_1 + 0x138) = 0;
          UNLOCK();
        }
        FUN_1e5dd0a02d0(param_1 + 0x140);
        FUN_1e5dd0b0a30(param_1,param_2,param_3);
        FUN_1e5dd0b1b20(param_1,1);
        return;
      }
      *(undefined4 *)(param_1 + 0x18c) = 0x7ffffffe;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

