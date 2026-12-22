/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdde10
 * RVA: 0x3DDE10
 * Ghidra symbol: FUN_1e5dcfdde10
 * Signature: undefined FUN_1e5dcfdde10(void)
 */

ulonglong FUN_1e5dcfdde10(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char local_res8;
  char local_res9;
  uint local_res18 [2];
  
  if ((param_1 == (undefined8 *)0x0) || (param_2 == 0)) {
    return 0x28;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar4 = FUN_1e5dcf7aad0(param_2,0);
  if ((((int)uVar4 == 0) && (uVar4 = FUN_1e5dcf7a320(param_2,&local_res8,2), (int)uVar4 == 0)) &&
     ((local_res8 != '\x1f' || (local_res9 != -99)))) {
    return 3;
  }
  local_res18[0] = (uint)uVar4;
  if (local_res18[0] != 0) {
    return uVar4;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar2;
  plVar5 = (longlong *)FUN_1e5dcf7cd20(uVar2,0x1108,local_res18);
  uVar3 = local_res18[0];
  if (local_res18[0] == 0) {
    plVar5[1] = (longlong)param_1;
    *plVar5 = param_2;
    plVar5[2] = param_1[6];
    plVar1 = plVar5 + 0x21e;
    plVar5[0x220] = (longlong)plVar1;
    plVar5[0x21f] = (longlong)plVar1;
    *(undefined4 *)plVar1 = 0;
    uVar3 = FUN_1e5dcf7aad0(param_2,0);
    if ((uVar3 == 0) && (uVar3 = FUN_1e5dcf7a320(param_2,&local_res8,2), uVar3 == 0)) {
      if ((local_res8 == '\x1f') && (local_res9 == -99)) {
        FUN_1e5dd16b110(plVar5 + 3,0,0xd8);
        plVar5[0x1c] = param_2;
        plVar5[0x1d] = *(longlong *)(param_2 + 0x30);
        plVar5[0x11] = (longlong)(plVar5 + 0x14);
        plVar5[0xe] = 0;
        plVar5[0xf] = 0;
        *(undefined4 *)(plVar5 + 0x10) = 0;
        plVar5[0x13] = 0x40;
        plVar5[3] = 0;
        plVar5[6] = 0;
        *(undefined1 *)(plVar5 + 7) = 0;
        plVar5[8] = 0;
        *(undefined4 *)(plVar5 + 0x12) = 0;
        *(undefined4 *)((longlong)plVar5 + 0x54) = 9;
        param_1[2] = plVar5;
        goto LAB_1e5dcfddfc4;
      }
      uVar3 = 3;
    }
    local_res18[0] = uVar3;
    FUN_1e5dcf7cd10(uVar2,plVar5);
  }
  else {
LAB_1e5dcfddfc4:
    param_1[1] = 0x7fffffff;
    param_1[4] = FUN_1e5dcfde4c0;
    param_1[5] = FUN_1e5dcfde3f0;
    *param_1 = 0;
    local_res18[0] = uVar3;
  }
  return (ulonglong)local_res18[0];
}

