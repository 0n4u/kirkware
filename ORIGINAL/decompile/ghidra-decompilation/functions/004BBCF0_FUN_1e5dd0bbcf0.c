/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bbcf0
 * RVA: 0x4BBCF0
 * Ghidra symbol: FUN_1e5dd0bbcf0
 * Signature: undefined FUN_1e5dd0bbcf0(void)
 */

undefined8 FUN_1e5dd0bbcf0(undefined8 param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong local_38;
  longlong lStack_30;
  undefined1 local_28 [32];
  
  if (param_2 != (longlong *)0x0) {
    if (*param_2 != 0) {
      uVar6 = FUN_1e5dcc0f400(local_28,param_2 + 3);
      lVar3 = param_2[2];
      local_38 = 0;
      lStack_30 = 0;
      if (lVar3 != 0) {
        local_38 = param_2[1];
        LOCK();
        *(int *)(lVar3 + 0xc) = *(int *)(lVar3 + 0xc) + 1;
        UNLOCK();
        lStack_30 = lVar3;
      }
      FUN_1e5dd0bc720(*param_2,&local_38,uVar6,(int)param_2[7]);
    }
    uVar4 = param_2[6];
    if (0xf < uVar4) {
      lVar3 = param_2[3];
      lVar7 = lVar3;
      if (0xfff < uVar4 + 1) {
        lVar7 = *(longlong *)(lVar3 + -8);
        if (0x1f < (lVar3 - lVar7) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar3 - lVar7,uVar4 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250(lVar7);
    }
    param_2[5] = 0;
    param_2[6] = 0xf;
    *(undefined1 *)(param_2 + 3) = 0;
    plVar5 = (longlong *)param_2[2];
    if (plVar5 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    thunk_FUN_1e5dcd2e250(param_2,0x40);
  }
  return 0;
}

