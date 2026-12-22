/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa4da0
 * RVA: 0x3A4DA0
 * Ghidra symbol: FUN_1e5dcfa4da0
 * Signature: undefined FUN_1e5dcfa4da0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfa4da0(undefined1 *param_1,undefined8 param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int iVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  code *pcVar21;
  undefined1 auStack_768 [32];
  int local_748;
  undefined1 local_744;
  uint local_740;
  ulonglong local_738;
  longlong local_730;
  byte *local_728;
  uint local_720;
  undefined8 local_718;
  undefined1 local_708 [808];
  undefined1 *local_3e0;
  ulonglong local_328;
  int local_320;
  int local_31c;
  undefined1 local_318 [720];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_768;
  lVar2 = *(longlong *)(param_1 + 8);
  uVar8 = 0;
  uVar16 = 0;
  local_740 = (uint)param_2;
  local_738 = 0;
  local_744 = 0;
  local_328 = *(ulonglong *)(lVar2 + 0x1e8);
  local_748 = 0;
  uVar3 = *(undefined8 *)(lVar2 + 0x98);
  local_730 = *(longlong *)(lVar2 + 0xe0);
  plVar4 = *(longlong **)(*(longlong *)(lVar2 + 0xd0) + 0x50);
  local_718 = uVar3;
  uVar15 = uVar8;
  if (plVar4 == (longlong *)0x0) {
    pbVar9 = *(byte **)(lVar2 + 0x1e8);
    iVar14 = *(int *)(lVar2 + 0x1a8) + *(int *)(lVar2 + 0x1a4);
    local_728 = pbVar9;
    iVar19 = FUN_1e5dcf7aad0(pbVar9,iVar14 * local_740 + *(int *)(lVar2 + 0x1a0) +
                                    *(int *)(lVar2 + 0x1c0));
    if ((iVar19 == 0) && (iVar19 = FUN_1e5dcf79e20(pbVar9,iVar14 * 2), iVar19 == 0)) {
      uVar18 = *(uint *)(lVar2 + 0x1a4);
      uVar20 = (ulonglong)uVar18;
      pbVar9 = *(byte **)(pbVar9 + 0x38);
      uVar12 = uVar20;
      while (uVar18 != 0) {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        uVar15 = (ulonglong)((uint)uVar15 << 8 | (uint)bVar1);
        uVar18 = (int)uVar12 - 1;
        uVar12 = (ulonglong)uVar18;
      }
      iVar14 = *(int *)(lVar2 + 0x1a8);
      iVar11 = iVar14;
      if (iVar14 == 0) {
        uVar18 = 0;
      }
      else {
        do {
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          uVar16 = (int)uVar8 << 8 | (uint)bVar1;
          uVar8 = (ulonglong)uVar16;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        pbVar9 = pbVar9 + uVar20;
        uVar18 = 0;
        do {
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          uVar18 = uVar18 << 8 | (uint)bVar1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      if ((uint)uVar15 < *(uint *)(lVar2 + 0x1b0)) {
        if (*(uint *)(local_728 + 8) < uVar18) {
          iVar19 = 9;
          FUN_1e5dcf79f60();
        }
        else {
          if (uVar18 < uVar16) {
            iVar19 = 9;
          }
          FUN_1e5dcf79f60();
        }
      }
      else {
        iVar19 = 9;
        FUN_1e5dcf79f60();
      }
    }
    else {
      uVar15 = (ulonglong)local_740;
      uVar18 = local_740;
      uVar16 = local_740;
    }
    uVar8 = local_738;
    local_748 = iVar19;
    if ((((iVar19 != 0) || (uVar18 = uVar18 - uVar16, uVar18 == 0)) ||
        (uVar8 = FUN_1e5dcf7cd20(local_718,uVar18,&local_748), local_748 != 0)) ||
       (local_748 = FUN_1e5dcf7a3b0(local_328,*(int *)(lVar2 + 0x1c0) + uVar16,uVar8,uVar18),
       local_748 != 0)) goto LAB_1e5dcfa523d;
    local_748 = 0;
  }
  else {
    local_748 = (**(code **)*plVar4)(plVar4[1],param_2,&local_728);
    if ((local_748 != 0) ||
       (uVar18 = *(uint *)(lVar2 + 0x1a4), uVar16 = uVar18, pbVar9 = local_728, local_720 < uVar18))
    goto LAB_1e5dcfa523d;
    for (; uVar16 != 0; uVar16 = uVar16 - 1) {
      uVar15 = (ulonglong)((int)uVar15 << 8 | (uint)*pbVar9);
      pbVar9 = pbVar9 + 1;
    }
    uVar18 = local_720 - uVar18;
    local_738 = FUN_1e5dcf7cd20(uVar3,uVar18,&local_748);
    if (local_748 == 0) {
      FUN_1e5dd16b4d0(local_738,local_728 + *(uint *)(lVar2 + 0x1a4),uVar18);
    }
    (**(code **)(*plVar4 + 8))(plVar4[1],&local_728);
    uVar8 = local_738;
    if (local_748 != 0) goto LAB_1e5dcfa523d;
  }
  puVar13 = (undefined4 *)(uVar15 * 0x10 + *(longlong *)(lVar2 + 0x1d0));
  *(undefined4 *)(param_1 + 0x674) = *puVar13;
  uVar3 = *(undefined8 *)(puVar13 + 2);
  *(undefined8 *)(param_1 + 0x680) = 0;
  *(undefined8 *)(param_1 + 0x688) = 0;
  *(undefined8 *)(param_1 + 0x678) = uVar3;
  lVar17 = uVar15 * 0xfc + *(longlong *)(lVar2 + 0x1b8);
  uVar5 = *(undefined4 *)(lVar17 + 0xdc);
  uVar6 = *(undefined4 *)(lVar17 + 0xe0);
  uVar7 = *(undefined4 *)(lVar17 + 0xe4);
  *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(lVar17 + 0xd8);
  *(undefined4 *)(param_1 + 0x694) = uVar5;
  *(undefined4 *)(param_1 + 0x698) = uVar6;
  *(undefined4 *)(param_1 + 0x69c) = uVar7;
  *(undefined8 *)(param_1 + 0x6a0) = *(undefined8 *)(lVar17 + 0xe8);
  uVar16 = *(uint *)(lVar17 + 4);
  uVar15 = (ulonglong)uVar16;
  *(uint *)(param_1 + 0x670) = uVar16;
  if ((int)uVar16 < 0) {
    uVar15 = 0;
  }
  else {
    if (uVar18 < uVar16) {
      local_748 = 9;
      goto LAB_1e5dcfa523d;
    }
    (**(code **)(local_730 + 0x20))(uVar8,uVar18,0x10ea);
  }
  iVar19 = uVar18 - (int)uVar15;
  if (param_1[0x5e] == '\0') {
    (**(code **)(local_730 + 0x30))(local_708,param_1,1);
    (**(code **)(local_730 + 0x38))(lVar2,lVar17,local_318);
    lVar2 = local_730;
    local_3e0 = local_318;
    local_748 = (**(code **)(*(longlong *)(local_730 + 0x18) + 0x18))
                          (local_708,uVar15 + uVar8,iVar19);
    if ((char)local_748 == -0x5c) {
      puVar10 = local_708;
      local_744 = 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0xf8) = 0;
      pcVar21 = *(code **)(*(longlong *)(lVar2 + 0x18) + 0x18);
      goto LAB_1e5dcfa517b;
    }
  }
  else {
    pcVar21 = *(code **)(*(longlong *)(local_730 + 0x18) + 0x10);
    puVar10 = param_1;
LAB_1e5dcfa517b:
    local_748 = (*pcVar21)(puVar10,uVar15 + uVar8,iVar19);
  }
  if (((local_748 == 0) && (plVar4 != (longlong *)0x0)) && (*(longlong *)(*plVar4 + 0x10) != 0)) {
    iVar19 = FUN_1e5dcf79a50(*(undefined4 *)(param_1 + 0x38));
    local_328 = (ulonglong)(uint)(iVar19 >> 0x10);
    local_320 = FUN_1e5dcf79a50(*(undefined4 *)(param_1 + 0x40));
    local_320 = local_320 >> 0x10;
    local_31c = FUN_1e5dcf79a50(*(undefined4 *)(param_1 + 0x44));
    local_31c = local_31c >> 0x10;
    local_748 = (**(code **)(*plVar4 + 0x10))(plVar4[1],local_740,0,&local_328);
    *(int *)(param_1 + 0x38) = (int)local_328 << 0x10;
    *(int *)(param_1 + 0x40) = local_320 << 0x10;
    *(int *)(param_1 + 0x44) = local_31c << 0x10;
  }
LAB_1e5dcfa523d:
  FUN_1e5dcf7cd10(local_718,uVar8);
  *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0xf9) = local_744;
  return local_748;
}

