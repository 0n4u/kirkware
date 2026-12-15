/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda745e4
 * RVA: 0xE745E4
 * Ghidra symbol: FUN_1e5dda745e4
 * Signature: undefined FUN_1e5dda745e4(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda745e4(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 in_EAX;
  uint uVar7;
  ulonglong uVar8;
  uint *unaff_RBX;
  undefined8 **ppuVar9;
  undefined8 in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 *local_8;
  
  ppuVar9 = &local_8;
  local_8 = (undefined8 *)0xffffffffd5f6701e;
  _DAT_95477c58a0ba3360 = in_EAX;
  *unaff_RBX = *unaff_RBX << 1 | (uint)((int)*unaff_RBX < 0);
  uVar7 = in((short)param_2);
  if (param_1 + -1 == 0) {
    uVar8 = (ulonglong)((int)param_2 + 8);
    local_8 = (undefined8 *)(uVar8 - 8);
    LOCK();
    param_2 = 0xffffffffd5f6701e;
    UNLOCK();
    *local_8 = unaff_R12;
    *(undefined8 *)(uVar8 - 0x10) = 0x2ae9f903;
    *(undefined8 *)(uVar8 - 0x10) = unaff_R12;
    unaff_R12 = *(undefined8 *)(uVar8 - 0x10);
    *local_8 = 0xb2;
    *(undefined8 *)(uVar8 - 0x18) = 0x3f7a1be8;
    *(undefined8 *)(uVar8 - 0x18) = 0xffffffffd5f6701e;
    *(undefined8 *)(uVar8 - 0x10) = *(undefined8 *)(uVar8 - 0x18);
    ppuVar9 = (undefined8 **)(uVar8 - 0x18);
    *(undefined8 *)(uVar8 - 0x18) = in_R10;
    in_R10 = 0xe768c6;
  }
  ppuVar9[1] = (undefined8 *)in_R10;
  *ppuVar9 = (undefined8 *)0x1f3d81c0;
  *ppuVar9 = (undefined8 *)param_3;
  LOCK();
  uVar1 = *ppuVar9;
  *ppuVar9 = ppuVar9;
  UNLOCK();
  puVar5 = *ppuVar9;
  puVar5[-1] = (ulonglong)uVar7;
  *puVar5 = puVar5[-1];
  puVar5[-1] = 0x5fb6c631;
  puVar5[-2] = unaff_R13;
  LOCK();
  uVar2 = puVar5[-2];
  puVar5[-2] = puVar5 + -2;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  puVar5[-1] = unaff_RBX;
  *puVar5 = puVar5[-1];
  puVar5[1] = *puVar5;
  *puVar5 = puVar5[5];
  puVar5[-1] = *puVar5;
  puVar5[-1] = puVar5[-1];
  LOCK();
  uVar3 = puVar5[-1];
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  lVar6 = puVar5[-1];
  *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar6 + 0x10);
  uVar4 = *(undefined8 *)(lVar6 + -8);
  *(undefined8 *)(lVar6 + -0x10) = unaff_R14;
  LOCK();
  *(longlong *)(lVar6 + -0x10) = lVar6;
  UNLOCK();
  puVar5 = *(undefined8 **)(lVar6 + -0x10);
  puVar5[-1] = 0x4f7f91d5;
  puVar5[-2] = 0x7eee6fe6;
  puVar5[-2] = uVar3;
  puVar5[-1] = puVar5[-2];
  puVar5[2] = puVar5[-1];
  puVar5[-1] = 0x7eff1b03;
  puVar5[-1] = unaff_R15;
  puVar5[-2] = uVar4;
  puVar5[-2] = puVar5[-2] + 0x5fa28a8e;
  puVar5[-2] = puVar5[-2] + -0x5fa28a8e;
  puVar5[4] = puVar5[-2];
  uVar3 = puVar5[-1];
  puVar5[-1] = *puVar5;
  puVar5[-1] = unaff_R12;
  LOCK();
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-1];
  puVar5[-1] = *puVar5;
  puVar5[-2] = puVar5[-1];
  puVar5[-2] = uVar2;
  LOCK();
  puVar5[-2] = puVar5;
  UNLOCK();
  puVar5 = (undefined8 *)puVar5[-2];
  *puVar5 = uVar3;
  puVar5[-1] = uVar1;
  uVar1 = puVar5[-1];
  puVar5[-1] = param_1 + -1;
  *puVar5 = 0xb884a;
  thunk_FUN_1e5dd9a3586(puVar5[-1],param_2,uVar1);
  return;
}

