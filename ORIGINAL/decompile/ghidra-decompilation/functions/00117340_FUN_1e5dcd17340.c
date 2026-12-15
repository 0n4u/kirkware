/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17340
 * RVA: 0x117340
 * Ghidra symbol: FUN_1e5dcd17340
 * Signature: undefined FUN_1e5dcd17340(void)
 */

void FUN_1e5dcd17340(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  bool bVar9;
  longlong local_res8;
  code *local_98;
  undefined **ppuStack_90;
  longlong local_88 [3];
  undefined1 local_70 [8];
  undefined1 local_68 [72];
  longlong local_20;
  undefined8 local_18;
  longlong *local_10;
  
  uVar4 = *param_2;
  if (*(char *)(param_1 + 0x3bc) != '\0') {
    local_98 = (code *)((ulonglong)local_98 & 0xffffffff00000000);
    ppuStack_90 = &PTR_PTR_1e5dd2faa68;
    FUN_1e5dcd188f0(param_1 + 0x70,local_88,&local_98);
  }
  local_98 = (code *)0x0;
  ppuStack_90 = (undefined **)0x0;
  lVar5 = *(longlong *)(param_1 + 0x10);
  if (lVar5 != 0) {
    iVar3 = *(int *)(lVar5 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar7 = *(int *)(lVar5 + 8);
      bVar9 = iVar3 == iVar7;
      if (bVar9) {
        *(int *)(lVar5 + 8) = iVar3 + 1;
        iVar7 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar7;
      if (bVar9) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        plVar8 = *(longlong **)(param_1 + 0x10);
        local_98 = (code *)0x0;
        ppuStack_90 = (undefined **)0x0;
        local_88[0] = param_1;
        FUN_1e5dcd13130(local_68,param_1 + 0x28);
        local_88[1] = 0;
        local_88[2] = 0;
        local_res8 = param_1 + 0x70;
        local_20 = param_1;
        local_18 = uVar6;
        local_10 = plVar8;
        FUN_1e5dcd1a5f0(&local_res8,local_70,uVar4);
        plVar8 = local_10;
        if (local_10 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_10 + 1;
          lVar5 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar5 == 1) {
            (**(code **)*local_10)(local_10);
            LOCK();
            piVar2 = (int *)((longlong)plVar8 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
        }
        FUN_1e5dcd0dd80(local_68);
        local_98 = FUN_1e5dcd145d0;
        ppuStack_90 = (undefined **)((ulonglong)ppuStack_90 & 0xffffffff00000000);
        lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x108);
        plVar8 = (longlong *)FUN_1e5dccd6c60(&local_res8);
        *(longlong *)(param_1 + 0x3f8) = *plVar8 + lVar5;
        *(code **)(param_1 + 1000) = local_98;
        *(undefined ***)(param_1 + 0x3f0) = ppuStack_90;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

