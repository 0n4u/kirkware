/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce43fa0
 * RVA: 0x243FA0
 * Ghidra symbol: FUN_1e5dce43fa0
 * Signature: undefined FUN_1e5dce43fa0(void)
 */

undefined8
FUN_1e5dce43fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_38 = *param_4;
  uStack_30 = (undefined8 *)param_4[1];
  uVar4 = FUN_1e5dcdc7170(&local_38);
  lVar3 = DAT_1e5dd76b7c0;
  lVar5 = FUN_1e5dce35520(DAT_1e5dd76b7c0,param_2);
  lVar6 = FUN_1e5dce35520(lVar3,param_3);
  if ((((lVar5 != 0) && (*(char *)(lVar5 + 0x10) != '\0')) && (lVar6 != 0)) &&
     (*(char *)(lVar6 + 0x10) != '\0')) {
    *(undefined1 *)(lVar5 + 0x85) = 1;
    *(undefined1 *)(lVar6 + 0x85) = 1;
    puVar7 = (undefined8 *)FUN_1e5dce35590(lVar3,param_1);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x50);
      puVar7[1] = lVar3;
      *(undefined2 *)(puVar7 + 2) = 1;
      *(undefined1 *)((longlong)puVar7 + 0x12) = 0;
      *puVar7 = &PTR_FUN_1e5dd270e68;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[3] = param_1;
      *(undefined4 *)(puVar7 + 6) = 0xffffffff;
      puVar7[7] = 0x3f800000;
      puVar7[8] = 0;
      *(undefined4 *)(puVar7 + 9) = 0;
      puVar1 = *(undefined4 **)(lVar3 + 0x2a8);
      local_38 = param_1;
      uStack_30 = puVar7;
      if (puVar1 == *(undefined4 **)(lVar3 + 0x2b0)) {
        FUN_1e5dcd0ac80((longlong *)(lVar3 + 0x2a0),puVar1,&local_38);
      }
      else {
        local_38._0_4_ = (undefined4)param_1;
        local_38._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
        uStack_30._0_4_ = SUB84(puVar7,0);
        uStack_30._4_4_ = (undefined4)((ulonglong)puVar7 >> 0x20);
        *puVar1 = (undefined4)local_38;
        puVar1[1] = local_38._4_4_;
        puVar1[2] = (undefined4)uStack_30;
        puVar1[3] = uStack_30._4_4_;
        *(longlong *)(lVar3 + 0x2a8) = *(longlong *)(lVar3 + 0x2a8) + 0x10;
      }
      lVar2 = *(longlong *)(lVar3 + 0x2a0);
      FUN_1e5dce42630(lVar2,*(longlong *)(lVar3 + 0x2a8),*(longlong *)(lVar3 + 0x2a8) - lVar2 >> 4,0
                     );
    }
    puVar7[4] = lVar5;
    puVar7[5] = lVar6;
    *(undefined4 *)(puVar7 + 6) = uVar4;
    local_38 = *(undefined8 *)(lVar3 + 0x1ac);
    uStack_30 = *(undefined8 **)(lVar3 + 0x1b4);
    uVar4 = FUN_1e5dcdc7170(&local_38);
    *(undefined4 *)(puVar7 + 7) = param_5;
    *(undefined4 *)((longlong)puVar7 + 0x34) = uVar4;
    *(undefined1 *)(puVar7 + 2) = 1;
    FUN_1e5dce30b40(puVar7);
    return 1;
  }
  return 0;
}

