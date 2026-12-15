/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16930
 * RVA: 0x116930
 * Ghidra symbol: FUN_1e5dcd16930
 * Signature: undefined FUN_1e5dcd16930(void)
 */

void FUN_1e5dcd16930(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong *plVar7;
  bool bVar8;
  longlong local_res8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined1 local_70 [8];
  undefined1 local_68 [72];
  longlong local_20;
  undefined8 local_18;
  longlong *local_10;
  
  uVar4 = *param_2;
  lVar11 = *(longlong *)(param_1 + 0x70);
  plVar7 = (longlong *)FUN_1e5dccd6c60(&local_res8);
  *(longlong *)(param_1 + 0x128) = *plVar7 + *(longlong *)(lVar11 + 0x108);
  lVar11 = *(longlong *)(param_1 + 0x10);
  if (lVar11 != 0) {
    iVar3 = *(int *)(lVar11 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar6 = *(int *)(lVar11 + 8);
      bVar8 = iVar3 == iVar6;
      if (bVar8) {
        *(int *)(lVar11 + 8) = iVar3 + 1;
        iVar6 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar6;
      if (bVar8) {
        uVar5 = *(undefined8 *)(param_1 + 8);
        plVar7 = *(longlong **)(param_1 + 0x10);
        uVar9 = 0;
        uVar10 = 0;
        lVar11 = param_1;
        FUN_1e5dcd13130(local_68,param_1 + 0x28);
        local_res8 = param_1 + 0x80;
        local_20 = param_1;
        local_18 = uVar5;
        local_10 = plVar7;
        FUN_1e5dcd1a240(&local_res8,local_70,uVar4,param_4,uVar9,uVar10,lVar11,0,0);
        plVar7 = local_10;
        if (local_10 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_10 + 1;
          lVar11 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar11 == 1) {
            (**(code **)*local_10)(local_10);
            LOCK();
            piVar2 = (int *)((longlong)plVar7 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar7 + 8))(plVar7);
            }
          }
        }
        FUN_1e5dcd0dd80(local_68);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

