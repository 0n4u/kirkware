/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0050c0
 * RVA: 0x4050C0
 * Ghidra symbol: FUN_1e5dd0050c0
 * Signature: undefined FUN_1e5dd0050c0(void)
 */

undefined4 FUN_1e5dd0050c0(longlong param_1,undefined8 param_2,undefined8 *param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_res18;
  undefined1 local_28 [16];
  
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined1 *)((longlong)param_3 + 0x67) = 0;
  *(undefined1 *)((longlong)param_3 + 0x65) = 1;
  if (param_3[2] != 0) {
    do {
      puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_28);
      lVar7 = param_3[2];
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *(undefined4 *)(param_3 + 8) = *puVar5;
      *(undefined4 *)((longlong)param_3 + 0x44) = uVar1;
      *(undefined4 *)(param_3 + 9) = uVar2;
      *(undefined4 *)((longlong)param_3 + 0x4c) = uVar3;
      lVar6 = param_4;
      lVar8 = lVar7;
      if (lVar7 != 0) {
        do {
          lVar8 = *(longlong *)(lVar8 + 0x28);
          if (lVar8 == 0) goto LAB_1e5dd00515c;
        } while (*(int *)(lVar8 + 4) != *(int *)(param_3 + 3));
        lVar6 = param_4 / 2;
        if (param_4 < 0x259) {
          lVar6 = param_4;
        }
      }
LAB_1e5dd00515c:
      param_3[10] = lVar6;
      local_res18 = param_3[5];
      iVar4 = (*(code *)param_3[4])
                        (param_3 + 5,param_2,*(undefined8 *)(param_1 + 0x18),lVar7,
                         **(undefined4 **)(param_1 + 0x10));
      if (iVar4 == 0) {
        for (lVar7 = param_3[5]; lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 8)) {
          *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(param_1 + 0x18);
          *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(param_1 + 0x20);
        }
        lVar7 = param_3[2];
        if (lVar7 != 0) {
          do {
            lVar7 = *(longlong *)(lVar7 + 0x28);
            if (lVar7 == 0) goto LAB_1e5dd0051fb;
          } while (*(int *)(lVar7 + 4) != *(int *)(param_3 + 3));
          FUN_1e5dcff9af0(param_2,param_3[10],*(undefined4 *)(param_3 + 0xb));
        }
      }
      else {
        FUN_1e5dcfe91e0(param_2,param_1,"%s failed",*param_3);
        if (param_3[5] != 0) {
          FUN_1e5dd0021f0(param_3 + 5,param_2);
        }
      }
LAB_1e5dd0051fb:
      if (local_res18 != 0) {
        FUN_1e5dd0021f0(&local_res18,param_2);
      }
      *(int *)((longlong)param_3 + 0x5c) = iVar4;
      if (iVar4 == 0) break;
      lVar7 = param_3[2];
      if (lVar7 == 0) goto LAB_1e5dd00523a;
      do {
        lVar7 = *(longlong *)(lVar7 + 0x28);
        if (lVar7 == 0) goto LAB_1e5dd00523a;
      } while (*(int *)(lVar7 + 4) != *(int *)(param_3 + 3));
      param_3[2] = lVar7;
    } while( true );
  }
LAB_1e5dd00524c:
  if (param_3[2] == 0) {
    *(undefined1 *)((longlong)param_3 + 0x66) = 1;
  }
  return *(undefined4 *)((longlong)param_3 + 0x5c);
LAB_1e5dd00523a:
  param_3[2] = 0;
  goto LAB_1e5dd00524c;
}

