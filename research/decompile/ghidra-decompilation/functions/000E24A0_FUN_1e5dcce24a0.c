/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce24a0
 * RVA: 0xE24A0
 * Ghidra symbol: FUN_1e5dcce24a0
 * Signature: undefined FUN_1e5dcce24a0(void)
 */

void FUN_1e5dcce24a0(longlong param_1)

{
  undefined2 uVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined *local_48;
  ulonglong auStack_40 [7];
  
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  auStack_40[5] = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (undefined *)0x0;
  auStack_40[0] = 0;
  auStack_40[1] = 0;
  auStack_40[2] = 0;
  auStack_40[3] = 0;
  auStack_40[4] = 0;
  FUN_1e5dccdd950(&local_88);
  local_88 = &PTR_FUN_1e5dd267148;
  uVar1 = 1;
  local_68 = CONCAT44(local_68._4_4_,0x10001);
  local_58 = CONCAT71(local_58._1_7_,1);
  local_48 = &DAT_1e5dd268a58;
  uStack_60 = 0;
  uStack_50 = CONCAT44(uStack_50._4_4_,1);
  puVar2 = (undefined8 *)(param_1 + 8);
  auStack_40[4] = 0;
  auStack_40[5] = 0;
  uVar4 = 1;
  auStack_40[1] = 0;
  auStack_40[0] = 0;
  auStack_40[2] = 0;
  auStack_40[3] = 0xf;
  uVar3 = 1;
  if (puVar2 != &uStack_80) {
    FUN_1e5dcd08740(puVar2);
    uVar4 = (undefined1)local_58;
    *puVar2 = uStack_80;
    *(undefined8 *)(param_1 + 0x10) = local_78;
    *(undefined8 *)(param_1 + 0x18) = uStack_70;
    uVar1 = (undefined2)local_68;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    uVar3 = local_68._2_2_;
  }
  *(undefined2 *)(param_1 + 0x22) = uVar3;
  *(undefined8 *)(param_1 + 0x28) = uStack_60;
  *(undefined8 *)(param_1 + 0x38) = uStack_50;
  *(undefined **)(param_1 + 0x40) = local_48;
  *(undefined2 *)(param_1 + 0x20) = uVar1;
  *(undefined1 *)(param_1 + 0x30) = uVar4;
  FUN_1e5dcc1eb30(param_1 + 0x48,auStack_40);
  *(ulonglong *)(param_1 + 0x68) = auStack_40[4];
  *(ulonglong *)(param_1 + 0x70) = auStack_40[5];
  if (0xf < auStack_40[3]) {
    if (0xfff < auStack_40[3] + 1) {
      if (0x1f < (auStack_40[0] - *(longlong *)(auStack_40[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_FUN_1e5dd267480;
  auStack_40[2] = 0;
  auStack_40[3] = 0xf;
  auStack_40[0] = auStack_40[0] & 0xffffffffffffff00;
  FUN_1e5dcd08740(&uStack_80);
  puVar2 = (undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x88) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x90)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0xb0)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined1 *)puVar2 = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined1 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  return;
}

