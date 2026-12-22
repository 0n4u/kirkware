/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0044a0
 * RVA: 0x4044A0
 * Ghidra symbol: FUN_1e5dd0044a0
 * Signature: undefined FUN_1e5dd0044a0(void)
 */

ulonglong FUN_1e5dd0044a0(longlong param_1,longlong param_2,undefined1 param_3,char *param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  uint *puVar6;
  longlong lVar7;
  undefined8 local_res8;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) != '\0') {
    *param_4 = '\x01';
    return 0;
  }
LAB_1e5dd004502:
  lVar7 = *(longlong *)(param_1 + 8);
  if ((lVar7 != 0) && (*(char *)(lVar7 + 0x24) == '\0')) {
    uVar5 = FUN_1e5dd002160(lVar7,param_2,param_3,param_4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*param_4 == (char)uVar5) {
      return uVar5;
    }
  }
  uVar4 = *puVar1;
  if ((int)uVar4 < 1) {
    uVar4 = puVar1[5];
    lVar7 = 0;
    uVar2 = *(undefined8 *)(puVar1 + 2);
    uVar5 = 0;
    while (uVar4 != *(uint *)((longlong)&DAT_1e5dd1b1948 + uVar5)) {
      lVar7 = lVar7 + 1;
      uVar5 = uVar5 + 0x10;
      if (0x2f < uVar5) goto LAB_1e5dd004563;
    }
    lVar7 = *(longlong *)(&UNK_1e5dd1b1950 + lVar7 * 0x10);
    if (lVar7 == 0) {
LAB_1e5dd004563:
      FUN_1e5dcfe91e0(param_2,param_1,"unsupported transport type %d",uVar4);
      return 1;
    }
    local_res8 = 0;
    puVar6 = (uint *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (puVar6 == (uint *)0x0) {
      uVar5 = 0x1b;
LAB_1e5dd004817:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
      local_res8 = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar6);
      return uVar5;
    }
    *puVar6 = uVar4;
    *(longlong *)(puVar6 + 2) = lVar7;
    *(undefined8 *)(puVar6 + 4) = uVar2;
    uVar4 = FUN_1e5dd001c70(&local_res8,&PTR_s_HAPPY_EYEBALLS_1e5dd1b1936_2_1e5dd2f7260,puVar6);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 != 0) goto LAB_1e5dd004817;
    FUN_1e5dd002350(param_1,local_res8);
    *puVar1 = 1;
    if ((*(longlong *)(param_1 + 8) == 0) ||
       (uVar4 = 1, *(char *)(*(longlong *)(param_1 + 8) + 0x24) == '\0')) goto LAB_1e5dd004502;
  }
  if ((uVar4 < 2) && (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3b9) != '\0')) {
    uVar5 = FUN_1e5dd00c9f0(param_1,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *puVar1 = 2;
    if ((*(longlong *)(param_1 + 8) == 0) ||
       (uVar4 = 2, *(char *)(*(longlong *)(param_1 + 8) + 0x24) == '\0')) goto LAB_1e5dd004502;
  }
  if ((uVar4 < 3) && (lVar7 = *(longlong *)(param_1 + 0x18), *(char *)(lVar7 + 0x3b8) != '\0')) {
    if ((((byte)(*(char *)(lVar7 + 0x104) - 2U) < 2) &&
        (cVar3 = FUN_1e5dd002db0(lVar7,*(undefined4 *)(param_1 + 0x20)), cVar3 == '\0')) &&
       (uVar5 = FUN_1e5dcfebec0(param_1,param_2), (int)uVar5 != 0)) {
      return uVar5;
    }
    if ((*(char *)(*(longlong *)(param_1 + 0x18) + 0x3bb) != '\0') &&
       (uVar5 = FUN_1e5dd009b40(param_1,param_2), (int)uVar5 != 0)) {
      return uVar5;
    }
    *puVar1 = 3;
    if ((*(longlong *)(param_1 + 8) == 0) ||
       (uVar4 = 3, *(char *)(*(longlong *)(param_1 + 8) + 0x24) == '\0')) goto LAB_1e5dd004502;
  }
  if (uVar4 < 4) {
    if (*(char *)(param_2 + 0xa6b) != '\0') {
      cVar3 = FUN_1e5dd002db0(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20));
      if (cVar3 != '\0') {
        FUN_1e5dcfe90a0(param_2,"haproxy protocol not support with SSL encryption in place (QUIC?)")
        ;
        return 1;
      }
      uVar5 = FUN_1e5dd00b5a0(param_1,param_2);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    *puVar1 = 4;
    if ((*(longlong *)(param_1 + 8) == 0) || (*(char *)(*(longlong *)(param_1 + 8) + 0x24) == '\0'))
    goto LAB_1e5dd004502;
  }
  else if (4 < uVar4) goto LAB_1e5dd0047e0;
  if ((((puVar1[4] == 1) ||
       ((puVar1[4] != 0 &&
        ((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x9c) & 1) != 0)))) &&
      (cVar3 = FUN_1e5dd002db0(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20)),
      cVar3 == '\0')) && (uVar5 = FUN_1e5dcfebe80(param_1,param_2), (int)uVar5 != 0)) {
    return uVar5;
  }
  *puVar1 = 5;
  if ((*(longlong *)(param_1 + 8) != 0) && (*(char *)(*(longlong *)(param_1 + 8) + 0x24) != '\0')) {
LAB_1e5dd0047e0:
    *puVar1 = 6;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *param_4 = '\x01';
    return 0;
  }
  goto LAB_1e5dd004502;
}

