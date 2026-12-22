/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025fc0
 * RVA: 0x425FC0
 * Ghidra symbol: FUN_1e5dd025fc0
 * Signature: undefined FUN_1e5dd025fc0(void)
 */

undefined8
FUN_1e5dd025fc0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 *param_5,undefined1 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  lVar7 = *(longlong *)(param_2 + 0x10);
  iVar1 = *(int *)(lVar7 + 0x30);
  if (iVar1 == 1) {
    local_38 = *(undefined4 *)(lVar7 + 0x20);
    uStack_34 = *(undefined4 *)(lVar7 + 0x24);
    uStack_30 = *(undefined4 *)(lVar7 + 0x28);
    uStack_2c = *(undefined4 *)(lVar7 + 0x2c);
    puVar6 = (undefined4 *)FUN_1e5dd010ae0(local_18);
    local_28 = *puVar6;
    uStack_24 = puVar6[1];
    uStack_20 = puVar6[2];
    uStack_1c = puVar6[3];
    lVar7 = FUN_1e5dd010b70(&local_28,&local_38);
    if (*(int *)(param_1 + 0x9d8) <= lVar7) {
      if (0 < *(int *)(*(longlong *)(param_2 + 0x10) + 0x30)) {
        *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x30) = 0;
        *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffbf | 2;
        FUN_1e5dcff9bf0(param_1,0);
      }
      FUN_1e5dcfe9190(param_1,"Done waiting for 100-continue");
      goto LAB_1e5dd026101;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        *param_5 = 0;
        *param_6 = 0;
        return 0x1a;
      }
LAB_1e5dd026101:
      uVar8 = FUN_1e5dcfe7520(param_1,*(undefined8 *)(param_2 + 8),param_3,param_4,param_5,param_6);
      return uVar8;
    }
    cVar5 = FUN_1e5dcffebb0(param_1);
    if (cVar5 == '\0') goto LAB_1e5dd02606e;
    *(undefined4 *)(lVar7 + 0x30) = 1;
    puVar6 = (undefined4 *)FUN_1e5dd010ae0(&local_28);
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *(undefined4 *)(lVar7 + 0x20) = *puVar6;
    *(undefined4 *)(lVar7 + 0x24) = uVar2;
    *(undefined4 *)(lVar7 + 0x28) = uVar3;
    *(undefined4 *)(lVar7 + 0x2c) = uVar4;
    FUN_1e5dcff9af0(param_1,(longlong)*(int *)(param_1 + 0x9d8),0);
  }
  *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xfffffffd | 0x40;
LAB_1e5dd02606e:
  *param_5 = 0;
  *param_6 = 0;
  return 0;
}

