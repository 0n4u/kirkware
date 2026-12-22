/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3e040
 * RVA: 0x23E040
 * Ghidra symbol: FUN_1e5dce3e040
 * Signature: undefined FUN_1e5dce3e040(void)
 */

ulonglong FUN_1e5dce3e040(longlong param_1,longlong param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  ulonglong in_RAX;
  undefined ****ppppuVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined **local_128;
  longlong local_120;
  undefined2 local_118;
  undefined1 local_116;
  undefined8 local_110;
  undefined ***local_108;
  undefined ***local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined8 local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined1 local_52;
  undefined1 local_48 [64];
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    local_100 = *(undefined ****)(param_1 + 0x48);
    if (((local_100 == (undefined ***)0x0) || (*(undefined ****)(param_2 + 0x48) != local_100)) ||
       (*(int *)(param_1 + 0x18) != 1)) {
      if ((*(int *)(param_1 + 0x18) == 1) || (*(longlong *)(param_2 + 0x48) == 0)) {
        uVar6 = 0;
        if ((*(char *)(*(longlong *)(param_1 + 8) + 0x75) == '\0') ||
           (*(char *)(*(longlong *)(param_1 + 8) + 0x76) == '\0')) {
          *(undefined8 *)(param_1 + 0x48) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined8 *)(param_1 + 0x38) = 0;
        }
        if ((*(int *)(param_1 + 0x18) == 1) && (*(int *)(param_1 + 0x20) == 2)) {
          uVar6 = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined8 *)(param_1 + 0x30) = 0;
          *(undefined8 *)(param_1 + 0x38) = 0;
        }
        *(undefined4 *)(param_1 + 0x14) = uVar6;
        *(undefined1 *)(param_1 + 0x40) = 0;
      }
    }
    else {
      iVar3 = *(int *)(local_100 + 4);
      local_120 = *(longlong *)(param_1 + 8);
      local_d8 = &PTR_FUN_1e5dd271480;
      uStack_60 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = (uint)(iVar3 != 1);
      local_c8 = 1;
      local_c6 = 0;
      local_c0 = 0;
      local_98 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0xe48);
      local_94 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0xe4c);
      local_b0 = 0;
      local_88 = 0;
      local_80 = 0xffffffff;
      local_7c = 0xff000000;
      local_78 = 0;
      local_58 = 0;
      local_54 = 1;
      local_52 = 0;
      local_128 = &PTR_FUN_1e5dd270e68;
      local_f8 = *(undefined4 *)(param_1 + 0x24);
      local_70 = (ulonglong)*(uint *)((longlong)local_100 + 0x6c) << 0x20 ^ 0x8000000000000000;
      local_68 = (ulonglong)local_100[0xe] ^ 0x80000000;
      local_118 = 1;
      local_116 = 0;
      local_110 = 0;
      local_f0 = 0x3f800000;
      local_e8 = 0;
      local_e0 = 0;
      local_108 = &local_d8;
      if (iVar3 == 1) {
        local_108 = local_100;
        local_100 = &local_d8;
      }
      lVar4 = *(longlong *)(param_2 + 0x40);
      if (lVar4 == 0) {
        cVar2 = *(char *)(param_2 + 0x80);
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(uint *)(param_1 + 0x1c) = (uint)(cVar2 != '\0');
      }
      else {
        *(undefined4 *)(param_1 + 0x1c) = 2;
        *(longlong *)(param_1 + 0x38) = lVar4;
        if (*(int *)(param_1 + 0x20) == 2) {
          ppppuVar5 = &local_100;
          if (iVar3 != 1) {
            ppppuVar5 = &local_108;
          }
          *ppppuVar5 = *(undefined ****)(param_2 + 0x40);
        }
      }
      lVar4 = *(longlong *)(local_120 + 0x880);
      local_d0 = local_120;
      local_90 = local_98;
      local_8c = local_94;
      FUN_1e5dcdfc560(lVar4 + 0xa8,lVar4,9);
      FUN_1e5dce30b40(&local_128);
      fVar1 = *(float *)(param_1 + 0x28);
      if ((char)local_118 != '\0') {
        FUN_1e5dce30e20(&local_128,local_48);
        if ((local_100 == (undefined ***)0x0) || (*(float *)(local_100 + 0x10) <= 0.0)) {
          fVar10 = 0.0;
        }
        else {
          fVar10 = *(float *)(local_100 + 0x10) + fVar1;
        }
        if ((local_100 == (undefined ***)0x0) || (*(float *)((longlong)local_100 + 0x7c) <= 0.0)) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = *(float *)((longlong)local_100 + 0x7c) + fVar1;
        }
        if ((local_108 == (undefined ***)0x0) || (*(float *)(local_108 + 0x10) <= 0.0)) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = *(float *)(local_108 + 0x10) + fVar1;
        }
        if ((local_108 == (undefined ***)0x0) || (*(float *)((longlong)local_108 + 0x7c) <= 0.0)) {
          fVar9 = 0.0;
        }
        else {
          fVar9 = *(float *)((longlong)local_108 + 0x7c) + fVar1;
        }
        FUN_1e5dce2f530(lVar4,local_48,(float)local_f0 + fVar1,fVar9,fVar7,fVar8,fVar10);
      }
    }
    return (ulonglong)*(byte *)(param_1 + 0x40);
  }
  return in_RAX & 0xffffffffffffff00;
}

