/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4c900
 * RVA: 0x14C900
 * Ghidra symbol: FUN_1e5dcd4c900
 * Signature: undefined FUN_1e5dcd4c900(void)
 */

void FUN_1e5dcd4c900(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_res8 [2];
  undefined8 *local_res18;
  undefined8 local_res20;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  local_res18 = param_3;
  local_res20 = param_4;
  local_res8[0] = FUN_1e5dcc57130(param_2);
  uVar7 = 0xcbf29ce484222325;
  plVar4 = (longlong *)
           ((((local_res8[0] >> 0x30 & 0xff ^
              ((((((local_res8[0] & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                  local_res8[0] >> 8 & 0xff) * 0x100000001b3 ^ local_res8[0] >> 0x10 & 0xff) *
                 0x100000001b3 ^ local_res8[0] >> 0x18 & 0xff) * 0x100000001b3 ^
               local_res8[0] >> 0x20 & 0xff) * 0x100000001b3 ^ local_res8[0] >> 0x28 & 0xff) *
              0x100000001b3) * 0x100000001b3 ^ local_res8[0] >> 0x38) * 0x100000001b3 &
            *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18));
  lVar2 = plVar4[1];
  lVar3 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  if (lVar2 == lVar3) {
LAB_1e5dcd4ca01:
    lVar2 = 0;
  }
  else {
    uVar1 = *(ulonglong *)(lVar2 + 0x10);
    while (local_res8[0] != uVar1) {
      if (lVar2 == *plVar4) goto LAB_1e5dcd4ca01;
      lVar2 = *(longlong *)(lVar2 + 8);
      uVar1 = *(ulonglong *)(lVar2 + 0x10);
    }
  }
  if (lVar2 == 0) {
    lVar2 = lVar3;
  }
  if (lVar2 != lVar3) {
    plVar4 = (longlong *)FUN_1e5dcd4e9a0(param_1,local_58,local_res8);
    lVar2 = *plVar4;
    puVar5 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar5 = (undefined8 *)*param_3;
    }
    if (param_3[2] != 0) {
      do {
        uVar7 = (uVar7 ^ *(byte *)((longlong)puVar5 + uVar6)) * 0x100000001b3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulonglong)param_3[2]);
    }
    lVar3 = FUN_1e5dcc10f60(lVar2 + 0x18,local_48,param_3,uVar7);
    if ((*(longlong *)(lVar3 + 8) != 0) && (*(longlong *)(lVar3 + 8) != *(longlong *)(lVar2 + 0x20))
       ) {
      plVar4 = (longlong *)FUN_1e5dcd060e0(lVar2 + 0x18,local_48,param_3);
      lVar2 = *plVar4;
      lVar3 = lVar2 + 0x30;
      plVar4 = (longlong *)FUN_1e5dcc0ede0(lVar3,local_58,param_4);
      if (*plVar4 != *(longlong *)(lVar2 + 0x38)) {
        plVar4 = (longlong *)FUN_1e5dcc0ff00(lVar3,local_58,param_4);
        FUN_1e5dcc530d0(param_2,*(undefined4 *)(*plVar4 + 0x30));
        FUN_1e5dccce070(lVar3,param_4);
      }
    }
  }
  FUN_1e5dcc10ce0(param_3);
  FUN_1e5dcc10ce0(param_4);
  return;
}

