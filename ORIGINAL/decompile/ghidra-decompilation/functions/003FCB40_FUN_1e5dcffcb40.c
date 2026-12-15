/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffcb40
 * RVA: 0x3FCB40
 * Ghidra symbol: FUN_1e5dcffcb40
 * Signature: undefined FUN_1e5dcffcb40(void)
 */

undefined8 FUN_1e5dcffcb40(longlong param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (*(char *)(param_1 + 0x26c) != '\0') {
    *param_3 = 0;
    return 0;
  }
  if (*(longlong *)(param_1 + 0xf0) == 0) {
    uVar4 = 0xffffffff;
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    puVar5 = (undefined8 *)FUN_1e5dd010ae0(&local_28);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    local_38 = 0;
    uStack_30 = 0;
    lVar6 = FUN_1e5dd036870(&local_38,*(undefined8 *)(param_1 + 0xf0));
    *(longlong *)(param_1 + 0xf0) = lVar6;
    if (lVar6 == 0) {
      puVar5 = (undefined8 *)&DAT_1e5dd1b12d0;
    }
    else {
      puVar5 = (undefined8 *)(lVar6 + 0x20);
    }
    uVar3 = puVar5[1];
    *param_2 = *puVar5;
    param_2[1] = uVar3;
    lVar6 = *(longlong *)(param_1 + 0xf0);
    if (lVar6 != 0) {
      local_28 = *(undefined8 *)(lVar6 + 0x20);
      uStack_20 = *(undefined8 *)(lVar6 + 0x28);
      local_38 = uVar1;
      uStack_30 = uVar2;
      lVar6 = FUN_1e5dd010c40(&local_28,&local_38);
      if (0 < lVar6) {
        local_38 = *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x20);
        uStack_30 = *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x28);
        local_28 = uVar1;
        uStack_20 = uVar2;
        uVar4 = FUN_1e5dd010bd0(&local_38,&local_28);
        goto LAB_1e5dcffcc49;
      }
    }
    uVar4 = 0;
  }
LAB_1e5dcffcc49:
  *param_3 = uVar4;
  return 0;
}

