/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc7730
 * RVA: 0x3C7730
 * Ghidra symbol: FUN_1e5dcfc7730
 * Signature: undefined FUN_1e5dcfc7730(void)
 */

int FUN_1e5dcfc7730(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 *puVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint local_res8 [2];
  undefined4 local_res18 [4];
  
  plVar1 = (longlong *)(param_1 + 0x470);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x43424c43,param_2,local_res8);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x47c) = 2;
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x45424c43,param_2,local_res8);
    if ((iVar5 == 0) ||
       (iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x626c6f63,param_2,local_res8), iVar5 == 0))
    {
      *(undefined4 *)(param_1 + 0x47c) = 1;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x73626978,param_2,local_res8);
      if (iVar5 != 0) goto LAB_1e5dcfc7a91;
      *(undefined4 *)(param_1 + 0x47c) = 3;
    }
  }
  if (7 < local_res8[0]) {
    uVar6 = FUN_1e5dcc2bc40(param_2);
    iVar5 = *(int *)(param_1 + 0x47c);
    if ((iVar5 == 1) || (iVar5 == 2)) {
      iVar5 = FUN_1e5dcf79fb0(param_2,local_res8[0],plVar1);
      if (iVar5 != 0) goto LAB_1e5dcfc7a91;
      puVar2 = (undefined1 *)*plVar1;
      *(uint *)(param_1 + 0x478) = local_res8[0];
      sVar3 = CONCAT11(*puVar2,puVar2[1]);
      uVar7 = CONCAT31(CONCAT21(CONCAT11(puVar2[4],puVar2[5]),puVar2[6]),puVar2[7]);
      if ((((sVar3 != 2) &&
           (uVar8 = (CONCAT21(sVar3,puVar2[2]) & 0xff) << 8 | (uint)(byte)puVar2[3], uVar8 != 0x200)
           ) && (sVar3 != 3)) && (uVar8 != 0x300)) {
        iVar5 = 2;
        goto LAB_1e5dcfc7a91;
      }
      if (uVar7 < 0x10000) {
        if (local_res8[0] < uVar7 * 0x30 + 8) {
          uVar7 = (local_res8[0] - 8) / 0x30;
        }
        *(uint *)(param_1 + 0x480) = uVar7;
        goto LAB_1e5dcfc79e3;
      }
    }
    else {
      if (iVar5 != 3) {
LAB_1e5dcfc79e3:
        *(undefined8 *)(param_1 + 0x4d8) = 0;
        if (*(int *)(param_1 + 0x47c) == 3) {
          *(undefined4 *)(param_1 + 0x4d8) = uVar6;
          *(uint *)(param_1 + 0x4dc) = local_res8[0];
        }
        else if ((*(int *)(param_1 + 0x47c) != 0) &&
                (((iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x43424454,param_2,local_res18),
                  iVar5 == 0 ||
                  (iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x45424454,param_2,local_res18),
                  iVar5 == 0)) ||
                 (iVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x62646174,param_2,local_res18),
                 iVar5 == 0)))) {
          uVar6 = FUN_1e5dcc2bc40(param_2);
          *(undefined4 *)(param_1 + 0x4d8) = uVar6;
          *(undefined4 *)(param_1 + 0x4dc) = local_res18[0];
        }
        if (*(int *)(param_1 + 0x4dc) == 0) {
          *(undefined4 *)(param_1 + 0x480) = 0;
        }
        return 0;
      }
      iVar5 = FUN_1e5dcf79e20(param_2,8);
      if (iVar5 != 0) goto LAB_1e5dcfc7a91;
      sVar3 = FUN_1e5dcf7a100(param_2);
      sVar4 = FUN_1e5dcf7a100(param_2);
      uVar7 = FUN_1e5dcf7a060(param_2);
      FUN_1e5dcf79f60(param_2);
      if (sVar3 == 0) {
        iVar5 = 2;
        goto LAB_1e5dcfc7a91;
      }
      if (((sVar4 - 1U & 0xfffd) == 0) && (uVar7 < 0x10000)) {
        if (sVar4 == 3) {
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40000;
        }
        if (local_res8[0] < uVar7 * 4 + 8) {
          uVar7 = local_res8[0] - 8 >> 2;
        }
        iVar5 = FUN_1e5dcc2bc40(param_2);
        iVar5 = FUN_1e5dcf7aad0(param_2,iVar5 + -8);
        if (iVar5 == 0) {
          iVar5 = uVar7 * 4 + 8;
          *(int *)(param_1 + 0x478) = iVar5;
          iVar5 = FUN_1e5dcf79fb0(param_2,iVar5,plVar1);
          if (iVar5 == 0) {
            *(uint *)(param_1 + 0x480) = uVar7;
            goto LAB_1e5dcfc79e3;
          }
        }
        goto LAB_1e5dcfc7a91;
      }
    }
  }
  iVar5 = 3;
LAB_1e5dcfc7a91:
  if (*plVar1 != 0) {
    FUN_1e5dcf7aa80(param_2,plVar1);
  }
  *(undefined8 *)(param_1 + 0x478) = 0;
  return iVar5;
}

