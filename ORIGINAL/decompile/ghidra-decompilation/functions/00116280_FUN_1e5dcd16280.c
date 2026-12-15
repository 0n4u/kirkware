/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16280
 * RVA: 0x116280
 * Ghidra symbol: FUN_1e5dcd16280
 * Signature: undefined FUN_1e5dcd16280(void)
 */

void FUN_1e5dcd16280(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong local_res10;
  longlong local_e8;
  longlong *local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 local_b8 [176];
  
  plVar3 = *(longlong **)*param_3;
  puVar4 = (undefined4 *)param_3[2];
  local_d8 = *puVar4;
  uStack_d4 = puVar4[1];
  uStack_d0 = puVar4[2];
  uStack_cc = puVar4[3];
  local_c8 = *(undefined8 *)(puVar4 + 4);
  local_c0 = puVar4[6];
  local_res10 = param_2;
  lVar6 = FUN_1e5dcd0e210(local_b8,param_3[1]);
  plVar5 = *(longlong **)(plVar3[3] + 0x38);
  local_res10 = lVar6;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x10))(plVar5,&local_res10);
    local_res10 = *plVar3;
    *plVar3 = local_res10 + 1;
    FUN_1e5dcd16110(&local_e8,&local_res10,lVar6,plVar3 + 1,&local_d8);
    FUN_1e5dcd10700(lVar6);
    local_res10 = local_e8;
    FUN_1e5dcd176b0(&local_res10);
    if (local_e0 != (longlong *)0x0) {
      LOCK();
      plVar3 = local_e0 + 1;
      lVar6 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + -1;
      UNLOCK();
      if ((int)lVar6 == 1) {
        (**(code **)*local_e0)(local_e0);
        LOCK();
        piVar1 = (int *)((longlong)local_e0 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*local_e0 + 8))(local_e0);
        }
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

