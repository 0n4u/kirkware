/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9ccc0
 * RVA: 0x39CCC0
 * Ghidra symbol: FUN_1e5dcf9ccc0
 * Signature: undefined FUN_1e5dcf9ccc0(void)
 */

int FUN_1e5dcf9ccc0(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  byte *pbVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int local_res8 [2];
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  int local_48;
  undefined4 local_44;
  byte *local_40;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  
  lVar2 = param_1[1];
  pbVar1 = (byte *)(param_2 + 0xc0);
  iVar3 = 0;
  *(undefined8 **)(param_2 + 0x240) = param_1;
  *(undefined1 *)(param_2 + 0x239) = 0;
  iVar4 = iVar3;
  if ((*(int *)(param_2 + 0x74) != 0) && (iVar4 = 0, *(int *)(param_2 + 0x78) != 0)) {
    FUN_1e5dd16b110(pbVar1,0,0x178);
    *(undefined4 *)(param_2 + 0x188) = 7;
    *(undefined4 *)(param_2 + 0x18c) = 1;
    *(undefined4 *)(param_2 + 0x20c) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x214) = 0xf5c;
    *(undefined4 *)(param_2 + 0x184) = 0x27a000;
    *(longlong *)(param_2 + 0x230) = param_2;
    *(undefined4 *)(param_2 + 0x268) = param_3;
    *(undefined8 *)(param_2 + 0x270) = param_4;
    if (*(char *)((longlong)param_1 + 0x2c) == '\0') {
      iVar4 = 0x61;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xd3) + 1;
    }
    local_78 = (undefined8 *)*param_1;
    local_44 = 0x2000;
    if (*(char *)((longlong)param_1 + 0x2c) != '\0') {
      local_44 = 0x5000;
    }
    local_38 = *(undefined2 *)(param_2 + 0xb0);
    local_36 = *(undefined2 *)(param_2 + 0xb2);
    local_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_34 = 0;
    local_40 = pbVar1;
    local_58 = FUN_1e5dcf7cd80(*local_78,8,0,iVar4,0,local_res8);
    if (((local_res8[0] == 0) &&
        (uStack_50 = local_58, local_48 = iVar4,
        iVar3 = FUN_1e5dcf7aad0(lVar2,*(int *)(param_1 + 3) + *(int *)(param_2 + 0x74)), iVar3 == 0)
        ) && (iVar3 = FUN_1e5dcf79e20(lVar2,*(undefined4 *)(param_2 + 0x78)), iVar3 == 0)) {
      iVar3 = FUN_1e5dcfa1f70(&local_78,*(undefined8 *)(lVar2 + 0x38),*(undefined8 *)(lVar2 + 0x40))
      ;
      FUN_1e5dcf79f60(lVar2);
      if (iVar3 == 0) {
        *pbVar1 = *pbVar1 & 0xfe;
        iVar4 = *(int *)(param_2 + 0x218);
        if (iVar4 < 0) {
          *(int *)(param_2 + 0x218) = -iVar4;
        }
        else if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x218) = 0x3ade68b1;
        }
        if ((1000 < *(int *)(param_2 + 0x188)) || (*(int *)(param_2 + 0x188) < 0)) {
          *(undefined4 *)(param_2 + 0x188) = 7;
        }
        if ((1000 < *(int *)(param_2 + 0x18c)) || (*(int *)(param_2 + 0x18c) < 0)) {
          *(undefined4 *)(param_2 + 0x18c) = 1;
        }
      }
    }
    *(undefined8 *)(param_2 + 0x280) = *(undefined8 *)(param_2 + 0x278);
    *(undefined4 *)(param_2 + 0x288) = 0;
    FUN_1e5dcf7cd10(*local_78,local_58);
    iVar4 = iVar3;
  }
  return iVar4;
}

