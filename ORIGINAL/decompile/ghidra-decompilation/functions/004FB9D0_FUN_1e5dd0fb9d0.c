/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb9d0
 * RVA: 0x4FB9D0
 * Ghidra symbol: FUN_1e5dd0fb9d0
 * Signature: undefined FUN_1e5dd0fb9d0(void)
 */

int FUN_1e5dd0fb9d0(short *param_1,undefined8 param_2,ulonglong param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined4 local_res18 [2];
  short *local_res20;
  ulonglong local_48;
  undefined8 local_40;
  
  local_res20 = (short *)0x0;
  local_40 = 0;
  *param_4 = 0;
  if (param_3 == 0) {
    return -0x87;
  }
  if (0x1fffffffffffffff < param_3) {
    return -0x86;
  }
  lVar9 = _calloc_base(param_3);
  if (lVar9 == 0) {
    iVar7 = -0x8d;
    thunk_FUN_1e5dd0e06e0();
    goto LAB_1e5dd0fbc8b;
  }
  FUN_1e5dd16b4d0(lVar9,param_2,param_3);
  uVar1 = *(undefined4 *)(param_1 + 2);
  iVar2 = *(int *)(param_1 + 10);
  iVar7 = FUN_1e5dcc15a70(uVar1);
  if ((iVar7 == 0) && (iVar7 = FUN_1e5dd117150(uVar1), iVar7 == 0)) {
    if ((char)uVar1 != '\0') {
      iVar7 = FUN_1e5dd116ea0(*(undefined4 *)(param_1 + 10));
      if (iVar7 != 0) goto LAB_1e5dd0fbad2;
      iVar7 = -0x87;
      goto LAB_1e5dd0fbc7b;
    }
    if (iVar2 != 0) {
      iVar7 = -0x87;
      goto LAB_1e5dd0fbc7b;
    }
LAB_1e5dd0fbad2:
    if ((*(uint *)(param_1 + 4) & 0xffff00fc) != 0) {
      iVar7 = -0x87;
      goto LAB_1e5dd0fbc7b;
    }
    if (0xfff8 < (ushort)param_1[1]) {
      iVar7 = -0x86;
      goto LAB_1e5dd0fbc7b;
    }
    sVar6 = param_1[2];
    puVar10 = local_res18;
    if ((char)sVar6 != '\0') {
      puVar10 = (undefined4 *)0x0;
    }
    iVar7 = FUN_1e5dd116ed0(puVar10);
    if (iVar7 == 0) {
      uVar1 = *(undefined4 *)(param_1 + 2);
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 6);
      *(undefined4 *)local_res20 = *(undefined4 *)param_1;
      *(undefined4 *)(local_res20 + 2) = uVar1;
      *(undefined4 *)(local_res20 + 4) = uVar3;
      *(undefined4 *)(local_res20 + 6) = uVar4;
      *(undefined8 *)(local_res20 + 8) = *(undefined8 *)(param_1 + 8);
      if ((char)sVar6 == '\0') {
        *(undefined4 *)(local_res20 + 10) = local_res18[0];
      }
      if (*(longlong *)(local_res20 + 0x14) == 0) {
        if (0xff < *(uint *)(param_1 + 2)) {
          iVar7 = -0x87;
          thunk_FUN_1e5dd0e06e0(lVar9);
          goto LAB_1e5dd0fbc8b;
        }
        iVar7 = FUN_1e5dd0fa080(local_res20);
        if (iVar7 != 0) goto LAB_1e5dd0fbc7b;
      }
      local_48 = (ulonglong)(ushort)local_res20[1];
      iVar7 = FUN_1e5dd0fa460(param_1,lVar9,param_3,*(undefined8 *)(local_res20 + 0x14),
                              *(undefined8 *)(local_res20 + 0x18),local_res20 + 0x18,&local_48);
      if (iVar7 != 0) goto LAB_1e5dd0fbc7b;
      if (local_res20[1] == 0) {
        local_res20[1] = (short)local_48;
      }
      else if (local_48 != (ushort)local_res20[1]) {
        iVar7 = -0x87;
        thunk_FUN_1e5dd0e06e0(lVar9);
        goto LAB_1e5dd0fbc8b;
      }
      if (local_48 < 0xfff9) {
        if ((*param_1 == 0) || (*param_1 == *local_res20)) {
          if ((param_1[1] == 0) || (param_1[1] == local_res20[1])) {
            iVar7 = FUN_1e5dd0fa800(local_res20,local_40,param_4);
            goto LAB_1e5dd0fbc7b;
          }
          iVar7 = -0x87;
          thunk_FUN_1e5dd0e06e0(lVar9);
        }
        else {
          iVar7 = -0x87;
          thunk_FUN_1e5dd0e06e0(lVar9);
        }
      }
      else {
        iVar7 = -0x86;
        thunk_FUN_1e5dd0e06e0(lVar9);
      }
    }
    else {
      thunk_FUN_1e5dd0e06e0(lVar9);
    }
  }
  else {
LAB_1e5dd0fbc7b:
    thunk_FUN_1e5dd0e06e0(lVar9);
    if (iVar7 == 0) {
      return 0;
    }
  }
LAB_1e5dd0fbc8b:
  psVar5 = local_res20;
  if (local_res20 == (short *)0x0) {
    return iVar7;
  }
  if (*(longlong *)(local_res20 + 0x14) != 0) {
    FUN_1e5dd1016d0();
  }
  iVar2 = *(int *)(psVar5 + 0xc);
  psVar5[0x14] = 0;
  psVar5[0x15] = 0;
  psVar5[0x16] = 0;
  psVar5[0x17] = 0;
  psVar5[0x18] = 0;
  psVar5[0x19] = 0;
  psVar5[0x1a] = 0;
  psVar5[0x1b] = 0;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar8 = -(uint)(*(longlong *)(psVar5 + 0x10) != 0) & 0xffffff69;
      goto LAB_1e5dd0fbcef;
    }
    if ((iVar2 == 2) || (iVar2 == 3)) {
      uVar8 = 0xffffff69;
      if (*(longlong *)(psVar5 + 0x10) == 1) {
        uVar8 = 0;
      }
      goto LAB_1e5dd0fbcef;
    }
  }
  uVar8 = 0xffffff69;
LAB_1e5dd0fbcef:
  sVar6 = psVar5[0xe];
  psVar5[0] = 0;
  psVar5[1] = 0;
  psVar5[2] = 0;
  psVar5[3] = 0;
  psVar5[4] = 0;
  psVar5[5] = 0;
  psVar5[6] = 0;
  psVar5[7] = 0;
  psVar5[8] = 0;
  psVar5[9] = 0;
  psVar5[10] = 0;
  psVar5[0xb] = 0;
  psVar5[0xc] = 0;
  psVar5[0xd] = 0;
  psVar5[0xe] = 0;
  psVar5[0xf] = 0;
  psVar5[0x10] = 0;
  psVar5[0x11] = 0;
  psVar5[0x12] = 0;
  psVar5[0x13] = 0;
  psVar5[0x14] = 0;
  psVar5[0x15] = 0;
  psVar5[0x16] = 0;
  psVar5[0x17] = 0;
  psVar5[0x18] = 0;
  psVar5[0x19] = 0;
  psVar5[0x1a] = 0;
  psVar5[0x1b] = 0;
  if (uVar8 == 0) {
    FUN_1e5dd116bb0((char)sVar6,psVar5);
  }
  return iVar7;
}

