/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2b870
 * RVA: 0x12B870
 * Ghidra symbol: FUN_1e5dcd2b870
 * Signature: undefined FUN_1e5dcd2b870(void)
 */

void FUN_1e5dcd2b870(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [32];
  
  iVar1 = FUN_1e5dd0a02c8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa17c == 0x7fffffff) {
    DAT_1e5dd2fa17c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  puVar6 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar6 = (undefined8 *)*param_3;
  }
  uVar5 = 0;
  uVar7 = 0xcbf29ce484222325;
  if (param_3[2] != 0) {
    do {
      uVar7 = (uVar7 ^ *(byte *)((longlong)puVar6 + uVar5)) * 0x100000001b3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulonglong)param_3[2]);
  }
  lVar2 = FUN_1e5dcc10f60(&DAT_1e5dd769820,local_28,param_3,uVar7);
  lVar3 = DAT_1e5dd769828;
  if (*(longlong *)(lVar2 + 8) != 0) {
    lVar3 = *(longlong *)(lVar2 + 8);
  }
  if (lVar3 == DAT_1e5dd769828) {
    FUN_1e5dcc0f400(&local_a8,param_1);
    FUN_1e5dcc0f400(&local_88,param_2);
    FUN_1e5dcc0f400(&local_68,param_3);
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0xf;
    local_48 = 0;
    if (DAT_1e5dd769800 <= DAT_1e5dd769810 + 1U) {
      FUN_1e5dcd2d250();
    }
    DAT_1e5dd769808 = DAT_1e5dd769808 & DAT_1e5dd769800 - 1;
    uVar5 = DAT_1e5dd769808 + DAT_1e5dd769810;
    lVar3 = (DAT_1e5dd769800 - 1 & uVar5) * 8;
    if (*(longlong *)(lVar3 + DAT_1e5dd7697f8) == 0) {
      uVar4 = FUN_1e5dd09bee4(0x80);
      *(undefined8 *)(lVar3 + DAT_1e5dd7697f8) = uVar4;
    }
    puVar6 = *(undefined8 **)(DAT_1e5dd7697f8 + (DAT_1e5dd769800 - 1 & uVar5) * 8);
    *puVar6 = local_a8;
    puVar6[1] = uStack_a0;
    puVar6[2] = local_98;
    puVar6[3] = uStack_90;
    puVar6[4] = local_88;
    puVar6[5] = uStack_80;
    puVar6[6] = local_78;
    puVar6[7] = uStack_70;
    puVar6[8] = local_68;
    puVar6[9] = uStack_60;
    puVar6[10] = local_58;
    puVar6[0xb] = uStack_50;
    *(undefined4 *)(puVar6 + 0xc) = (undefined4)local_48;
    *(undefined4 *)((longlong)puVar6 + 100) = local_48._4_4_;
    *(undefined4 *)(puVar6 + 0xd) = (undefined4)uStack_40;
    *(undefined4 *)((longlong)puVar6 + 0x6c) = uStack_40._4_4_;
    puVar6[0xe] = 0;
    puVar6[0xf] = 0xf;
    DAT_1e5dd769810 = DAT_1e5dd769810 + 1;
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa130);
  return;
}

