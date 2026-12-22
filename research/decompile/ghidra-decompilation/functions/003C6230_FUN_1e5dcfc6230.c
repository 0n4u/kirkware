/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc6230
 * RVA: 0x3C6230
 * Ghidra symbol: FUN_1e5dcfc6230
 * Signature: undefined FUN_1e5dcfc6230(void)
 */

ulonglong FUN_1e5dcfc6230(undefined8 param_1,int *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint local_res18 [2];
  uint local_res20 [2];
  uint uStack0000000000000028;
  uint local_6c;
  int local_68 [2];
  void *local_60;
  void *local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  void *local_40;
  
  uVar12 = 0;
  uVar16 = 0;
  puVar8 = *(undefined8 **)(param_2 + 0xb4);
  local_68[0] = 0;
  uVar10 = *(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8);
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_1e5dcf75c00(uVar10,&DAT_1e5dd1979c4);
    if (puVar8 == (undefined8 *)0x0) {
      return 0xb;
    }
    *(undefined8 **)(param_2 + 0xb4) = puVar8;
    *(undefined8 *)(param_2 + 0xa8) = *puVar8;
  }
  uVar9 = FUN_1e5dcf7cfc0(*(undefined8 *)(param_2 + 0x24),"postscript-cmaps",1);
  *(undefined8 *)(param_2 + 0xb6) = uVar9;
  if (*(longlong *)(param_2 + 0xb8) == 0) {
    uVar9 = FUN_1e5dcf75b70(uVar10,"truetype");
    uVar9 = FUN_1e5dcf7cfc0(uVar9,"multi-masters",0);
    *(undefined8 *)(param_2 + 0xb8) = uVar9;
  }
  if (*(longlong *)(param_2 + 0xba) == 0) {
    uVar10 = FUN_1e5dcf75b70(uVar10,"truetype");
    uVar10 = FUN_1e5dcf7cfc0(uVar10,"metrics-variations",0);
    *(undefined8 *)(param_2 + 0xba) = uVar10;
  }
  if (*(longlong *)(param_2 + 0xbc) == 0) {
    uVar10 = FUN_1e5dcf7cfc0(*(undefined8 *)(param_2 + 0x24),"metrics-variations",0);
    *(undefined8 *)(param_2 + 0xbc) = uVar10;
  }
  uVar11 = FUN_1e5dcfcfd80(param_1,param_2,local_res18,local_68);
  local_res20[0] = (uint)uVar11;
  if (local_res20[0] != 0) {
    return uVar11;
  }
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  uVar15 = -local_res18[0];
  if ((int)-local_res18[0] < 0) {
    uVar15 = local_res18[0];
  }
  uVar5 = uVar15 & 0xffff;
  if (((int)local_res18[0] < 0) && (uVar5 != 0)) {
    uVar5 = uVar5 - 1;
  }
  if (((int)uVar5 < param_2[0x38]) || (uVar5 = 0, (int)local_res18[0] < 0)) {
    uVar11 = FUN_1e5dcf7aad0(uVar10,*(undefined4 *)
                                     (*(longlong *)(param_2 + 0x3a) + (longlong)(int)uVar5 * 4));
    local_res20[0] = (uint)uVar11;
    if (local_res20[0] != 0) {
      return uVar11;
    }
    uVar11 = (*(code *)puVar8[0x18])(param_2,uVar10);
    local_res20[0] = (uint)uVar11;
    if (local_res20[0] != 0) {
      return uVar11;
    }
    local_48 = *(undefined8 *)(param_2 + 0x26);
    local_4c = (int)uVar15 >> 0x10;
    local_60 = (void *)0x0;
    local_58 = (void *)0x0;
    iVar6 = (**(code **)(param_2 + 0xa8))(param_2,0x66766172,uVar10,&local_6c);
    if (((iVar6 == 0) && (0x13 < local_6c)) &&
       (iVar6 = FUN_1e5dcf7a760(uVar10,local_res20), local_res20[0] == 0)) {
      uVar1 = FUN_1e5dcf7a940(uVar10,local_res20);
      uVar15 = (uint)uVar1;
      if (((local_res20[0] != 0) ||
          (local_res20[0] = FUN_1e5dcf7ab30(uVar10,2), local_res20[0] != 0)) ||
         ((uVar1 = FUN_1e5dcf7a940(uVar10,local_res20), local_res20[0] != 0 ||
          ((uVar2 = FUN_1e5dcf7a940(uVar10,local_res20), local_res20[0] != 0 ||
           (uVar3 = FUN_1e5dcf7a940(uVar10,local_res20), local_res20[0] != 0))))))
      goto LAB_1e5dcfc658e;
      uVar4 = FUN_1e5dcf7a940(uVar10,local_res20);
      if (local_res20[0] != 0) goto LAB_1e5dcfc658e;
      if ((((iVar6 != 0x10000) || (uVar2 != 0x14)) || (uVar1 == 0)) || (0x3ffe < uVar1)) {
LAB_1e5dcfc65a0:
        uStack0000000000000028 = (uint)uVar2;
        uVar12 = (ulonglong)uVar1;
        uVar16 = (uint)uVar4;
        goto LAB_1e5dcfc65a4;
      }
      if (((uint)uVar4 != (uint)uVar1 * 4 + 4) && ((uint)uVar4 != (uint)uVar1 * 4 + 6))
      goto LAB_1e5dcfc65a0;
      uVar12 = (ulonglong)uVar1;
      uVar16 = (uint)uVar4;
      if ((0x7eff < uVar3) ||
         (local_6c < (uint)uVar3 * (uint)uVar4 + uVar15 + ((uint)uVar1 + (uint)uVar1 * 4) * 4))
      goto LAB_1e5dcfc65a0;
      param_2[0x106] = param_2[0x106] | 1;
      uStack0000000000000028 = 0x14;
    }
    else {
LAB_1e5dcfc658e:
      uStack0000000000000028 = 0;
      uVar15 = 0;
LAB_1e5dcfc65a4:
      uVar3 = 0;
    }
    if ((*(byte *)(param_2 + 0x106) & 1) != 0) {
      iVar6 = (int)uVar12;
      local_60 = (void *)FUN_1e5dcf7cd20(local_48,iVar6 * 4,local_res20);
      if ((local_res20[0] == 0) &&
         (local_58 = (void *)FUN_1e5dcf7cd20(local_48,iVar6 * 4,local_res20), local_res20[0] == 0))
      {
        local_50 = FUN_1e5dcc2bc40(uVar10);
        local_50 = local_50 + uVar15;
        iVar14 = local_50 + -8;
        local_40 = local_60;
        pvVar13 = local_60;
        uVar11 = uVar12;
        if (iVar6 != 0) {
          do {
            local_res20[0] = FUN_1e5dcf7a3b0(uVar10,iVar14,pvVar13,4);
            iVar14 = iVar14 + uStack0000000000000028;
            uVar11 = uVar11 - 1;
            pvVar13 = (void *)((longlong)pvVar13 + 4);
          } while (uVar11 != 0);
        }
        uVar15 = 0;
        iVar14 = local_50 + -0xc + uStack0000000000000028 * iVar6;
        if (uVar3 != 0) {
          do {
            local_res20[0] = FUN_1e5dcf7a3b0(uVar10,iVar14,local_58,iVar6 * 4);
            iVar7 = memcmp(local_60,local_58,uVar12 << 2);
            if (iVar7 == 0) break;
            uVar15 = uVar15 + 1;
            iVar14 = iVar14 + uVar16;
          } while (uVar15 < uVar3);
        }
        param_2[0x10b] = uVar15 + 1;
        if (uVar15 == uVar3) {
          uVar3 = uVar3 + 1;
        }
      }
    }
    FUN_1e5dcf7cd10(local_48,local_60);
    FUN_1e5dcf7cd10(local_48,local_58);
    iVar6 = (**(code **)(param_2 + 0xa8))(param_2,0x676c7966,uVar10,0);
    if (((iVar6 != 0) &&
        (iVar6 = (**(code **)(param_2 + 0xa8))(param_2,0x43464632,uVar10,0), iVar6 != 0)) &&
       (iVar6 = (**(code **)(param_2 + 0xa8))(param_2,0x43464620,uVar10,0), iVar6 == 0)) {
      uVar3 = 0;
    }
    if ((int)(uint)uVar3 < local_4c) {
      if (-1 < (int)local_res18[0]) goto LAB_1e5dcfc6781;
      uVar3 = 0;
    }
    param_2[3] = (uint)uVar3 << 0x10;
    *param_2 = param_2[0x38];
    param_2[1] = local_res18[0];
    if (local_68[0] != 0) {
      *param_2 = local_68[0];
    }
    uVar12 = (ulonglong)local_res20[0];
  }
  else {
LAB_1e5dcfc6781:
    uVar12 = 6;
  }
  return uVar12;
}

