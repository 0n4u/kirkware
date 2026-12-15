/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaed20
 * RVA: 0x3AED20
 * Ghidra symbol: FUN_1e5dcfaed20
 * Signature: undefined FUN_1e5dcfaed20(void)
 */

undefined8 FUN_1e5dcfaed20(longlong param_1,longlong *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  short sStack_24;
  short sStack_20;
  ushort uStack_a;
  
  lVar4 = *param_2;
  sVar3 = *(short *)(*(longlong *)(lVar4 + 0xe8) + 0x80);
  if (*(uint *)(lVar4 + 0x10) <= param_3) {
    return 6;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(lVar4 + 0xf8);
  }
  else {
    param_3 = param_3 - 1;
  }
  uVar9 = (ulonglong)param_3;
  lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0x40);
  uVar8 = *(undefined8 *)(lVar5 + uVar9 * 0x30 + 8);
  puVar1 = (undefined8 *)(lVar5 + 0x20 + uVar9 * 0x30);
  uVar6 = *puVar1;
  uVar7 = puVar1[1];
  auVar2 = *(undefined1 (*) [16])(lVar5 + 0x10 + uVar9 * 0x30);
  *(uint *)(param_1 + 0x68) = auVar2._2_4_ & 0xffff;
  *(uint *)(param_1 + 0x6c) = auVar2._0_4_ & 0xffff;
  *(int *)(param_1 + 0x70) = (int)uVar7;
  FUN_1e5dcf7c4a0(param_1,uVar6);
  if (sVar3 == 1) {
    *(undefined1 *)(param_1 + 0x82) = 1;
  }
  else if (sVar3 == 2) {
    *(undefined1 *)(param_1 + 0x82) = 3;
  }
  else if (sVar3 == 4) {
    *(undefined1 *)(param_1 + 0x82) = 4;
  }
  else if (sVar3 == 8) {
    *(undefined1 *)(param_1 + 0x82) = 2;
    *(undefined2 *)(param_1 + 0x80) = 0x100;
  }
  sStack_24 = auVar2._4_2_;
  sStack_20 = auVar2._8_2_;
  *(undefined4 *)(param_1 + 0x60) = 0x62697473;
  *(int *)(param_1 + 0x90) = (int)sStack_24;
  uStack_a = (ushort)((ulonglong)uVar8 >> 0x30);
  *(int *)(param_1 + 0x38) = (int)sStack_24 << 6;
  *(int *)(param_1 + 0x94) = (int)sStack_20;
  *(int *)(param_1 + 0x3c) = (int)sStack_20 << 6;
  *(uint *)(param_1 + 0x40) = (uint)uStack_a << 6;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x6c) << 6;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x68) << 6;
  FUN_1e5dcf7db80((int *)(param_1 + 0x30),
                  (ulonglong)*(ushort *)(*(longlong *)(lVar4 + 0xe8) + 10) << 6);
  return 0;
}

