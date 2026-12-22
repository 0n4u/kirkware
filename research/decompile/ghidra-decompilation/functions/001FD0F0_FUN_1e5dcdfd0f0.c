/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfd0f0
 * RVA: 0x1FD0F0
 * Ghidra symbol: FUN_1e5dcdfd0f0
 * Signature: undefined FUN_1e5dcdfd0f0(void)
 */

void FUN_1e5dcdfd0f0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 *param_5)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined2 *puStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined8 uStack_50;
  undefined8 local_28;
  
  if (*(longlong *)(param_1 + 0x38) == 0) {
    if (*(longlong *)(param_1 + 0x30) == 0) {
      if (*(int *)(param_1 + 0x78) == 0) {
        local_98 = 0;
        local_28 = 0;
        uStack_52 = 0;
        uStack_50 = 0;
        local_a8 = 0;
        uStack_a0 = 0x100000000;
        uStack_90 = 0x100000002;
        local_58 = 0x3f800000;
        uStack_60 = 0;
        local_68 = 0x7f7fffff00000000;
        local_138 = 0;
        uStack_130 = 0x100000000;
        uStack_54 = 0xffff;
        local_e8 = ZEXT616(0xffff3f800000);
        local_f8 = 0x7f7fffff00000000;
        uStack_f0 = 0;
        uStack_110 = 0;
        local_b8 = 0;
        local_108 = 0;
        puStack_100 = (undefined2 *)0x0;
        local_d8 = 0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        uStack_120 = 0x100000001;
        local_118 = 1;
        local_128 = 0x4150000000000000;
        FUN_1e5dcdc65b0(local_e8 + 6,0x28,"ProggyClean.ttf, %dpx",0xd);
        local_e8._4_2_ = 0x85;
        puVar6 = &DAT_1e5dd27018c;
        if (puStack_100 != (undefined2 *)0x0) {
          puVar6 = puStack_100;
        }
        local_108 = CONCAT44(local_108._4_4_,(float)(int)(local_128._4_4_ / 13.0));
        FUN_1e5dcdfdd80(param_1,&DAT_1e5dd256d20,local_128._4_4_,&local_138,puVar6);
      }
      puVar3 = *(undefined8 **)(param_1 + 0x488);
      if (puVar3 == (undefined8 *)0x0) {
        DAT_1e5dd76e8c0 = FUN_1e5dce03570;
        puVar3 = &DAT_1e5dd76e8c0;
      }
      (*(code *)*puVar3)(param_1);
    }
    pbVar2 = *(byte **)(param_1 + 0x30);
    if (pbVar2 != (byte *)0x0) {
      puVar4 = (uint *)_malloc_base((longlong)*(int *)(param_1 + 0x44) *
                                    (longlong)*(int *)(param_1 + 0x40) * 4);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      *(uint **)(param_1 + 0x38) = puVar4;
      for (iVar5 = *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44); 0 < iVar5;
          iVar5 = iVar5 + -1) {
        bVar1 = *pbVar2;
        pbVar2 = pbVar2 + 1;
        *puVar4 = (uint)bVar1 << 0x18 | 0xffffff;
        puVar4 = puVar4 + 1;
      }
    }
  }
  *param_2 = *(undefined8 *)(param_1 + 0x38);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x40);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x44);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 4;
  }
  return;
}

