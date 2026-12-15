/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0010e0
 * RVA: 0x4010E0
 * Ghidra symbol: FUN_1e5dd0010e0
 * Signature: undefined FUN_1e5dd0010e0(void)
 */

void FUN_1e5dd0010e0(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  char local_res18 [16];
  
  local_res18[0] = '\0';
  lVar3 = FUN_1e5dcc50d80(param_3 + 0x470);
  if ((lVar3 != 0) && (param_4 == '\0')) {
    return;
  }
  cVar5 = '\x01';
  if (*(char *)(param_3 + 0x7e1) == '\0') {
    cVar5 = param_4;
  }
  *(char *)(param_3 + 0x3d6) = cVar5;
  if (cVar5 == '\0') {
    FUN_1e5dcff9a50(param_2,param_3);
    FUN_1e5dd001660(param_2,param_3,local_res18);
    FUN_1e5dcff9ab0(param_2);
    cVar5 = local_res18[0];
  }
  else {
    cVar5 = '\x01';
  }
  if (cVar5 == '\0') {
    if ((((*(longlong *)(param_2 + 0xe8) != 0) &&
         (0 < *(int *)(*(longlong *)(param_2 + 0xe8) + 0x22c))) &&
        (iVar2 = FUN_1e5dcc50d80(param_1 + 0x58),
        *(int *)(*(longlong *)(param_2 + 0xe8) + 0x22c) <= *(int *)(param_1 + 0x30) + iVar2)) &&
       (lVar3 = FUN_1e5dcc0eab0(param_1 + 0x58), lVar3 != 0)) {
      uVar4 = FUN_1e5dcc0eaa0(lVar3);
      FUN_1e5dcffdd10(lVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x78);
      FUN_1e5dcff9a50(uVar1,uVar4);
      FUN_1e5dd001750(uVar1,uVar4);
      FUN_1e5dd002590(uVar1,1);
      FUN_1e5dd002590(uVar1,0);
      FUN_1e5dcff9ab0(uVar1);
      FUN_1e5dcff29d0(uVar1,uVar4);
      if (*(longlong *)(param_1 + 0x80) != 0) {
        FUN_1e5dcff9d60();
      }
    }
    if ((*(longlong *)(param_2 + 0xe8) != 0) &&
       (*(longlong *)(*(longlong *)(param_2 + 0xe8) + 0x98) != 0)) {
      *(undefined8 *)(param_3 + 0x2a0) = 0;
      *(undefined8 *)(param_3 + 0x2a8) = 0;
      *(undefined8 *)(param_3 + 0x2b0) = 0;
      *(undefined8 *)(param_3 + 0x2b8) = 0;
      *(undefined8 *)(param_3 + 0x2c0) = 0;
      *(undefined8 *)(param_3 + 0x2c8) = 0;
      *(undefined8 *)(param_3 + 0x2d0) = 0;
      iVar2 = FUN_1e5dd001bb0(*(undefined8 *)(param_2 + 0xe8),*(undefined8 *)(param_1 + 0x78),
                              param_3);
      if (iVar2 != 0) {
        FUN_1e5dcff9a50(param_2,param_3);
        FUN_1e5dd001750(param_2,param_3);
        FUN_1e5dd002590(param_2,1);
        FUN_1e5dd002590(param_2,0);
        FUN_1e5dcff9ab0(param_2);
        FUN_1e5dcff29d0(param_2,param_3);
        goto LAB_1e5dd0011b3;
      }
    }
    FUN_1e5dcffdb20(param_1 + 0x58,param_3,param_3);
  }
  else {
    if (param_2 == 0) {
      param_2 = *(longlong *)(param_1 + 0x78);
    }
    FUN_1e5dcff9a50(param_2,param_3);
    FUN_1e5dd001750(param_2,param_3);
    FUN_1e5dd002590(param_2,1);
    FUN_1e5dd002590(param_2,0);
    FUN_1e5dcff9ab0(param_2);
    FUN_1e5dcff29d0(param_2,param_3);
    if (param_1 == 0) {
      return;
    }
LAB_1e5dd0011b3:
    if (*(longlong *)(param_1 + 0x80) != 0) {
      FUN_1e5dcff9d60();
      return;
    }
  }
  return;
}

