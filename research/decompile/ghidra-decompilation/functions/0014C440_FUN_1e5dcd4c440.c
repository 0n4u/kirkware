/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4c440
 * RVA: 0x14C440
 * Ghidra symbol: FUN_1e5dcd4c440
 * Signature: undefined FUN_1e5dcd4c440(void)
 */

void FUN_1e5dcd4c440(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                    undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 local_res8 [2];
  undefined4 local_a8 [2];
  ulonglong local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [40];
  
  local_a0 = FUN_1e5dcc57130(param_2);
  (*DAT_1e5dd3ea168)(param_2,param_5);
  local_a8[0] = FUN_1e5dcc53060(param_2,0xffffffff);
  uVar8 = 0xcbf29ce484222325;
  uVar6 = ((((((((local_a0 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ local_a0 >> 8 & 0xff) *
                0x100000001b3 ^ local_a0 >> 0x10 & 0xff) * 0x100000001b3 ^ local_a0 >> 0x18 & 0xff)
              * 0x100000001b3 ^ local_a0 >> 0x20 & 0xff) * 0x100000001b3 ^ local_a0 >> 0x28 & 0xff)
            * 0x100000001b3 ^ local_a0 >> 0x30 & 0xff) * 0x100000001b3 ^ local_a0 >> 0x38) *
          0x100000001b3 & *(ulonglong *)(param_1 + 0x30);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar6 * 0x10);
  lVar10 = *(longlong *)(param_1 + 8);
  uVar7 = 0;
  if (lVar1 == lVar10) {
LAB_1e5dcd4c541:
    lVar1 = 0;
  }
  else {
    uVar9 = *(ulonglong *)(lVar1 + 0x10);
    while (local_a0 != uVar9) {
      if (lVar1 == *(longlong *)(*(longlong *)(param_1 + 0x18) + uVar6 * 0x10))
      goto LAB_1e5dcd4c541;
      lVar1 = *(longlong *)(lVar1 + 8);
      uVar9 = *(ulonglong *)(lVar1 + 0x10);
    }
  }
  if (lVar1 == 0) {
    lVar1 = lVar10;
  }
  if (lVar1 == lVar10) {
    uVar2 = FUN_1e5dcd02bf0(local_78);
    FUN_1e5dcd4e320(param_1,local_98,&local_a0,uVar2);
    FUN_1e5dccf3f70(local_78);
  }
  plVar3 = (longlong *)FUN_1e5dcd4e9a0(param_1,local_98,&local_a0);
  lVar1 = *plVar3;
  lVar10 = lVar1 + 0x18;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  uVar9 = 0xcbf29ce484222325;
  uVar6 = uVar7;
  if (param_3[2] != 0) {
    do {
      uVar9 = (uVar9 ^ *(byte *)((longlong)puVar5 + uVar6)) * 0x100000001b3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)param_3[2]);
  }
  lVar4 = FUN_1e5dcc10f60(lVar10,local_88,param_3,uVar9);
  lVar4 = *(longlong *)(lVar4 + 8);
  if (lVar4 == 0) {
    lVar4 = *(longlong *)(lVar1 + 0x20);
  }
  if (lVar4 == *(longlong *)(lVar1 + 0x20)) {
    local_res8[0] = 0;
    FUN_1e5dcc10bf0(local_78,local_res8);
    FUN_1e5dcd4e630(lVar10,local_88,param_3,local_78);
    FUN_1e5dcc0e9c0(local_60);
    FUN_1e5dcc0ec00(local_70);
  }
  plVar3 = (longlong *)FUN_1e5dcd060e0(lVar10,local_88,param_3);
  lVar1 = *plVar3;
  lVar10 = lVar1 + 0x30;
  puVar5 = param_4;
  if (0xf < (ulonglong)param_4[3]) {
    puVar5 = (undefined8 *)*param_4;
  }
  if (param_4[2] != 0) {
    do {
      uVar8 = (uVar8 ^ *(byte *)((longlong)puVar5 + uVar7)) * 0x100000001b3;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulonglong)param_4[2]);
  }
  lVar4 = FUN_1e5dcc10f60(lVar10,local_98,param_4,uVar8);
  if ((*(longlong *)(lVar4 + 8) != 0) && (*(longlong *)(lVar4 + 8) != *(longlong *)(lVar1 + 0x38)))
  {
    plVar3 = (longlong *)FUN_1e5dcc0ff00(lVar10,local_98,param_4);
    FUN_1e5dcc530d0(param_2,*(undefined4 *)(*plVar3 + 0x30));
    FUN_1e5dccce070(lVar10,param_4);
  }
  FUN_1e5dccffba0(lVar10,local_98,param_4,local_a8);
  FUN_1e5dcc10ce0(param_3);
  FUN_1e5dcc10ce0(param_4);
  return;
}

