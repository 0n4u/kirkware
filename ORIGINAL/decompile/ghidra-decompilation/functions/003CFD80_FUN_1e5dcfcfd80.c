/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcfd80
 * RVA: 0x3CFD80
 * Ghidra symbol: FUN_1e5dcfcfd80
 * Signature: undefined FUN_1e5dcfcfd80(void)
 */

ulonglong FUN_1e5dcfcfd80(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  uint local_res8 [2];
  
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar7 = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  uVar2 = FUN_1e5dcc2bc40();
  iVar3 = FUN_1e5dcf7a760(param_1,local_res8);
  do {
    if (local_res8[0] != 0) {
LAB_1e5dcfcffd2:
      return (ulonglong)local_res8[0];
    }
    if (iVar3 == 0x774f4646) {
      uVar4 = FUN_1e5dcf7aad0(param_1,uVar2);
      local_res8[0] = (uint)uVar4;
      if (local_res8[0] != 0) {
        return uVar4;
      }
      uVar4 = FUN_1e5dcfd3d20(param_1,param_2);
    }
    else {
      if (iVar3 != 0x774f4632) {
        if (((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
            ((iVar3 != 0x74727565 && (iVar3 != 0x74797031)))) &&
           ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))) {
          return 2;
        }
        *(undefined4 *)(param_2 + 0xd8) = 0x74746366;
        if (iVar3 == 0x74746366) {
          uVar4 = FUN_1e5dcf7a4a0(param_1,&DAT_1e5dd1ad290,param_2 + 0xd8);
          local_res8[0] = (uint)uVar4;
          if (local_res8[0] != 0) {
            return uVar4;
          }
          uVar8 = *(uint *)(param_2 + 0xe0);
          if (uVar8 == 0) {
            return 8;
          }
          if (*(uint *)(param_1 + 8) >> 5 < uVar8) {
            return 10;
          }
          uVar5 = FUN_1e5dcf7cd80(uVar5,4,0,uVar8,0,local_res8);
          *(undefined8 *)(param_2 + 0xe8) = uVar5;
          if (local_res8[0] == 0) {
            uVar4 = FUN_1e5dcf79e20(param_1,*(int *)(param_2 + 0xe0) << 2);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            local_res8[0] = 0;
            uVar4 = uVar7;
            if (0 < *(int *)(param_2 + 0xe0)) {
              do {
                lVar1 = *(longlong *)(param_2 + 0xe8);
                uVar2 = FUN_1e5dcf7a060(param_1);
                *(undefined4 *)(lVar1 + uVar7) = uVar2;
                uVar7 = uVar7 + 4;
                uVar8 = (int)uVar4 + 1;
                uVar4 = (ulonglong)uVar8;
              } while ((int)uVar8 < *(int *)(param_2 + 0xe0));
            }
            FUN_1e5dcf79f60(param_1);
          }
        }
        else {
          *(undefined4 *)(param_2 + 0xdc) = 0x10000;
          *(undefined4 *)(param_2 + 0xe0) = 1;
          puVar6 = (undefined4 *)FUN_1e5dcf7cd20(uVar5,4,local_res8);
          *(undefined4 **)(param_2 + 0xe8) = puVar6;
          if (local_res8[0] == 0) {
            *puVar6 = uVar2;
          }
        }
        goto LAB_1e5dcfcffd2;
      }
      uVar4 = FUN_1e5dcf7aad0(param_1,uVar2);
      local_res8[0] = (uint)uVar4;
      if (local_res8[0] != 0) {
        return uVar4;
      }
      uVar4 = FUN_1e5dcfd3190(param_1,param_2,param_3,param_4);
    }
    local_res8[0] = (uint)uVar4;
    if (local_res8[0] != 0) {
      return uVar4;
    }
    param_1 = *(longlong *)(param_2 + 0xa0);
    uVar2 = FUN_1e5dcc2bc40(param_1);
    iVar3 = FUN_1e5dcf7a760(param_1,local_res8);
  } while( true );
}

