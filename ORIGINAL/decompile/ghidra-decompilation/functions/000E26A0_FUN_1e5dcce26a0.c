/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce26a0
 * RVA: 0xE26A0
 * Ghidra symbol: FUN_1e5dcce26a0
 * Signature: undefined FUN_1e5dcce26a0(void)
 */

longlong * FUN_1e5dcce26a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  *param_2 = 0;
  uVar4 = 1;
  if ((*(longlong *)(param_1 + 200) != *(longlong *)(param_1 + 0xd0)) ||
     (*(longlong *)(param_1 + 0xf0) != *(longlong *)(param_1 + 0xe8))) {
    uVar2 = FUN_1e5dd09bee4(0x38);
    local_30 = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(param_1 + 0xd8) = 0;
    local_38 = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = 0;
    local_40 = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(param_1 + 200) = 0;
    local_28 = &PTR_FUN_1e5dd267480;
    local_10 = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0xf8) = 0;
    local_18 = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0xf0) = 0;
    local_20 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = 0;
    lVar3 = FUN_1e5dcce0e20(uVar2,&local_40,local_30,uVar2,uVar4);
    lVar1 = *param_2;
    *param_2 = lVar3;
    if (lVar1 != 0) {
      *(undefined ***)(lVar1 + 0x18) = &PTR_FUN_1e5dd267480;
      FUN_1e5dcd08740(lVar1 + 0x20);
      FUN_1e5dcd03c50(lVar1);
      thunk_FUN_1e5dcd2e250(lVar1,0x38);
    }
  }
  return param_2;
}

