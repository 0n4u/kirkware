/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbce60
 * RVA: 0x1BCE60
 * Ghidra symbol: FUN_1e5dcdbce60
 * Signature: undefined FUN_1e5dcdbce60(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdbce60(void)

{
  undefined8 ******ppppppuVar1;
  ulonglong uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *******pppppppuVar10;
  longlong lVar11;
  bool bVar12;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_38 [16];
  undefined8 ******local_28;
  undefined8 uStack_20;
  longlong local_18;
  ulonglong uStack_10;
  
  DAT_1e5dd76bd29 = 0;
  if (DAT_1e5dd3d5f48 != DAT_1e5dd3d5f50) {
    DAT_1e5dd3d5f50 = DAT_1e5dd3d5f48;
  }
  if (DAT_1e5dd3ea8a8 == (longlong *)0x0) {
    DAT_1e5dd76bd29 = 0;
    return;
  }
  cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  if (cVar3 == '\0') {
    return;
  }
  uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  plVar6 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
  if (plVar6 == (longlong *)0x0) {
    return;
  }
  cVar3 = (**(code **)(*plVar6 + 0x418))(plVar6);
  if (cVar3 == '\0') {
    return;
  }
  plVar7 = (longlong *)(**(code **)(*plVar6 + 0x8b8))(plVar6);
  if (plVar7 == (longlong *)0x0) {
    return;
  }
  lVar8 = (**(code **)(*plVar7 + 0xb10))(plVar7);
  local_28 = (undefined8 *******)0x0;
  uStack_20 = 0;
  lVar11 = -1;
  local_18 = 0;
  uStack_10 = 0;
  do {
    lVar11 = lVar11 + 1;
  } while (*(char *)(lVar8 + lVar11) != '\0');
  FUN_1e5dcc0ca90(&local_28,lVar8);
  uVar2 = uStack_10;
  ppppppuVar1 = local_28;
  pppppppuVar10 = &local_28;
  if (0xf < uStack_10) {
    pppppppuVar10 = (undefined8 *******)local_28;
  }
  if (local_18 == 0xf) {
    iVar5 = memcmp(pppppppuVar10,"weapon_crossbow",0xf);
    bVar12 = iVar5 == 0;
  }
  else {
    bVar12 = false;
  }
  if (0xf < uVar2) {
    pppppppuVar10 = (undefined8 *******)ppppppuVar1;
    if ((0xfff < uVar2 + 1) &&
       (pppppppuVar10 = (undefined8 *******)ppppppuVar1[-1],
       0x1f < (ulonglong)((longlong)ppppppuVar1 + (-8 - (longlong)pppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar10);
  }
  if (!bVar12) {
    return;
  }
  local_48 = DAT_1e5dd3d4a74;
  local_40 = DAT_1e5dd3d4a7c;
  if ((DAT_1e5dd3d4a80 != '\0') || (DAT_1e5dd3d4a9f != '\0')) {
    local_48 = _DAT_1e5dd3d4a68;
    local_40 = DAT_1e5dd3d4a70;
    if ((DAT_1e5dd3d4a9f != '\0') || (DAT_1e5dd3d4a80 != '\0')) goto LAB_1e5dcdbd048;
  }
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&local_48);
LAB_1e5dcdbd048:
  uVar9 = FUN_1e5dcc07470(plVar6,local_38);
  DAT_1e5dd76bd29 = FUN_1e5dcdbc7b0(0x40a00000,uVar9,&local_48,plVar6);
  return;
}

