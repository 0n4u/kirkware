/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1c60
 * RVA: 0xE1C60
 * Ghidra symbol: FUN_1e5dcce1c60
 * Signature: undefined FUN_1e5dcce1c60(void)
 */

void FUN_1e5dcce1c60(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  BOOL BVar7;
  DWORD DVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  bool bVar11;
  LPOVERLAPPED local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined1 local_70 [8];
  undefined1 local_68 [24];
  undefined8 *local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  longlong *local_20;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar6 = *(int *)(lVar4 + 8);
      bVar11 = iVar3 == iVar6;
      if (bVar11) {
        *(int *)(lVar4 + 8) = iVar3 + 1;
        iVar6 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar6;
      if (bVar11) {
        uVar9 = *(undefined8 *)(param_1 + 8);
        plVar5 = *(longlong **)(param_1 + 0x10);
        local_90 = (undefined4)uVar9;
        uStack_8c = (undefined4)((ulonglong)uVar9 >> 0x20);
        uStack_88 = SUB84(plVar5,0);
        uStack_84 = (undefined4)((ulonglong)plVar5 >> 0x20);
        local_98 = param_1;
        if (*(longlong *)(param_1 + 0x68) == 0) {
          local_50 = (undefined8 *)0x0;
          lStack_48 = 0;
          local_40 = 0;
        }
        else {
          local_50 = *(undefined8 **)(param_1 + 0x60);
          local_40 = *(undefined8 *)(param_1 + 0x70);
          (*(code *)local_50[1])(local_68,param_1 + 0x48);
        }
        local_38 = *(undefined8 *)(param_1 + 0x78);
        local_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        local_30 = param_1;
        local_28 = uVar9;
        local_20 = plVar5;
        FUN_1e5dcd05290(&local_a8,*(longlong *)(param_1 + 0x80) + 0x68,local_70);
        plVar5 = local_20;
        if (local_20 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_20 + 1;
          lVar4 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar4 == 1) {
            (**(code **)*local_20)(local_20);
            LOCK();
            piVar2 = (int *)((longlong)plVar5 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
        }
        if (lStack_48 != 0) {
          (*(code *)*local_50)(local_68);
        }
        (local_a8->u).s.Offset = *(DWORD *)(param_1 + 0x20);
        (local_a8->u).s.OffsetHigh = (DWORD)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20);
        uVar10 = *(ulonglong *)(param_1 + 0x28);
        if (*(ulonglong *)(param_1 + 0x38) < *(ulonglong *)(param_1 + 0x28)) {
          uVar10 = *(ulonglong *)(param_1 + 0x38);
        }
        if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x44) == '\0') {
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          uStack_80 = 0;
          local_7c = 0;
          local_74 = 0;
        }
        BVar7 = TransmitFile(*(SOCKET *)(*(longlong *)(param_1 + 0x80) + 8),
                             *(HANDLE *)(param_1 + 0xd8),(DWORD)uVar10,0,local_a8,
                             (LPTRANSMIT_FILE_BUFFERS)0x0,0);
        DVar8 = GetLastError();
        if ((BVar7 == 0) && (DVar8 != 0x3e5)) {
          uVar9 = FUN_1e5dccd6340();
          local_98 = CONCAT44(local_98._4_4_,DVar8);
          local_90 = (undefined4)uVar9;
          uStack_8c = (undefined4)((ulonglong)uVar9 >> 0x20);
          FUN_1e5dccd7870(uStack_a0,local_a8,&local_98);
        }
        else {
          FUN_1e5dccd7710(uStack_a0,local_a8);
        }
        local_a8 = (LPOVERLAPPED)0x0;
        uStack_a0 = 0;
        FUN_1e5dccd9930(&local_a8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

