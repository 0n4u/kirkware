/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4c6f0
 * RVA: 0x14C6F0
 * Ghidra symbol: FUN_1e5dcd4c6f0
 * Signature: undefined FUN_1e5dcd4c6f0(void)
 */

undefined4
FUN_1e5dcd4c6f0(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_res8;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  local_res8 = FUN_1e5dcc57130(param_2);
  uVar8 = 0xcbf29ce484222325;
  plVar5 = (longlong *)
           ((((local_res8 >> 0x30 & 0xff ^
              ((((((local_res8 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ local_res8 >> 8 & 0xff
                  ) * 0x100000001b3 ^ local_res8 >> 0x10 & 0xff) * 0x100000001b3 ^
                local_res8 >> 0x18 & 0xff) * 0x100000001b3 ^ local_res8 >> 0x20 & 0xff) *
               0x100000001b3 ^ local_res8 >> 0x28 & 0xff) * 0x100000001b3) * 0x100000001b3 ^
             local_res8 >> 0x38) * 0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 +
           *(longlong *)(param_1 + 0x18));
  lVar3 = plVar5[1];
  lVar4 = *(longlong *)(param_1 + 8);
  uVar7 = 0;
  if (lVar3 == lVar4) {
LAB_1e5dcd4c7e8:
    lVar3 = 0;
  }
  else {
    uVar2 = *(ulonglong *)(lVar3 + 0x10);
    while (local_res8 != uVar2) {
      if (lVar3 == *plVar5) goto LAB_1e5dcd4c7e8;
      lVar3 = *(longlong *)(lVar3 + 8);
      uVar2 = *(ulonglong *)(lVar3 + 0x10);
    }
  }
  if (lVar3 == 0) {
    lVar3 = lVar4;
  }
  if (lVar3 != lVar4) {
    plVar5 = (longlong *)FUN_1e5dcd4e9a0(param_1,local_48,&local_res8);
    lVar3 = *plVar5;
    puVar6 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar6 = (undefined8 *)*param_3;
    }
    if (param_3[2] != 0) {
      do {
        uVar8 = (uVar8 ^ *(byte *)((longlong)puVar6 + uVar7)) * 0x100000001b3;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulonglong)param_3[2]);
    }
    lVar4 = FUN_1e5dcc10f60(lVar3 + 0x18,local_38,param_3,uVar8);
    if ((*(longlong *)(lVar4 + 8) != 0) && (*(longlong *)(lVar4 + 8) != *(longlong *)(lVar3 + 0x20))
       ) {
      plVar5 = (longlong *)FUN_1e5dcd060e0(lVar3 + 0x18,local_38,param_3);
      lVar3 = *plVar5;
      plVar5 = (longlong *)FUN_1e5dcc0ede0(lVar3 + 0x30,local_48,param_4);
      if (*plVar5 != *(longlong *)(lVar3 + 0x38)) {
        plVar5 = (longlong *)FUN_1e5dcc0ff00(lVar3 + 0x30,local_48,param_4);
        uVar1 = *(undefined4 *)(*plVar5 + 0x30);
        FUN_1e5dcc10ce0(param_3);
        FUN_1e5dcc10ce0(param_4);
        return uVar1;
      }
    }
  }
  FUN_1e5dcc10ce0(param_3);
  FUN_1e5dcc10ce0(param_4);
  return 0;
}

