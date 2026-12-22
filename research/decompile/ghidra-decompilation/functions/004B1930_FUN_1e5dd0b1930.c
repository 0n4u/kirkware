/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1930
 * RVA: 0x4B1930
 * Ghidra symbol: FUN_1e5dd0b1930
 * Signature: undefined FUN_1e5dd0b1930(void)
 */

void FUN_1e5dd0b1930(longlong param_1,int param_2)

{
  undefined2 uVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 local_res8 [16];
  undefined2 local_res18 [4];
  undefined8 local_res20;
  undefined1 local_20 [8];
  
  iVar3 = FUN_1e5dd0a02c8(param_1 + 0x140);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x18c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x18c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  if (*(int *)(param_1 + 0x138) != param_2) {
    if (param_2 == 1) {
      if (*(longlong *)(param_1 + 0x1c8) != 0) {
        local_res8[0] = *(undefined1 *)(param_1 + 0x250);
        local_res20 = *(undefined8 *)(param_1 + 0x248);
        uVar1 = *(undefined2 *)(param_1 + 0x240);
        uVar4 = FUN_1e5dd0b0680(param_1);
        plVar2 = *(longlong **)(param_1 + 0x1c8);
        local_res18[0] = uVar1;
        if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d5fc();
        }
        (**(code **)(*plVar2 + 0x10))(plVar2,local_res18,uVar4,&local_res20,local_res8);
      }
      FUN_1e5dd0b1840(param_1,&DAT_1e5dd2f8ea8);
      LOCK();
      *(undefined2 *)(param_1 + 0x240) = 0x3f3;
      UNLOCK();
      LOCK();
      *(undefined8 *)(param_1 + 0x248) = 0;
      UNLOCK();
      LOCK();
      *(undefined1 *)(param_1 + 0x250) = 0;
      UNLOCK();
    }
    else if (param_2 == 3) {
      iVar3 = FUN_1e5dd0a02c8(param_1 + 0x3f8);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (*(int *)(param_1 + 0x444) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x444) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      puVar5 = (undefined8 *)FUN_1e5dccd6c60(local_20);
      *(undefined8 *)(param_1 + 0x448) = *puVar5;
      FUN_1e5dd0a02d0();
      LOCK();
      *(undefined1 *)(param_1 + 0x3c0) = 0;
      UNLOCK();
    }
    LOCK();
    *(int *)(param_1 + 0x138) = param_2;
    UNLOCK();
  }
  FUN_1e5dd0a02d0(param_1 + 0x140);
  return;
}

