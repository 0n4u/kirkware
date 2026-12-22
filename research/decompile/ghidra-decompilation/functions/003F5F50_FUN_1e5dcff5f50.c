/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff5f50
 * RVA: 0x3F5F50
 * Ghidra symbol: FUN_1e5dcff5f50
 * Signature: undefined FUN_1e5dcff5f50(void)
 */

undefined8 FUN_1e5dcff5f50(longlong param_1,longlong param_2,undefined1 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  undefined4 uVar6;
  longlong lVar7;
  char *pcVar8;
  char local_res10 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [16];
  
  uVar2 = FUN_1e5dd004fa0(param_1,0,1);
  lVar7 = *(longlong *)(param_2 + 0x7b0);
  pcVar8 = "host";
  if (lVar7 == 0) {
    if (*(char *)(param_2 + 0x3bc) == '\0') {
LAB_1e5dcff5ff3:
      lVar7 = 0x88;
      if (*(char *)(param_2 + 0x3c0) == '\0') {
        lVar7 = 0x58;
      }
      if (*(char *)(param_2 + 0x3c1) == '\0') {
        uVar6 = *(undefined4 *)(param_2 + 0x7cc);
      }
      else {
        uVar6 = *(undefined4 *)(param_2 + 2000);
      }
      *(undefined4 *)(param_2 + 0x174) = uVar6;
    }
    else {
      if (((*(char **)(param_2 + 0xb8) != (char *)0x0) &&
          (iVar1 = strncmp("localhost/",*(char **)(param_2 + 0xb8),10), iVar1 == 0)) &&
         (lVar7 = *(longlong *)(param_2 + 0xb8) + 9, lVar7 != 0)) goto LAB_1e5dcff60ea;
      if (*(char *)(param_2 + 0x3bc) == '\0') goto LAB_1e5dcff5ff3;
      pcVar8 = "proxy";
      lVar7 = 0xa8;
      if (*(char *)(param_2 + 0x3b9) == '\0') {
        lVar7 = 0xe0;
      }
    }
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_2 + 0x10 + lVar7));
    *(longlong *)(param_2 + 0x78) = lVar3;
    if (lVar3 == 0) {
      return 0x1b;
    }
    iVar1 = FUN_1e5dd014550(param_1,lVar3,*(undefined4 *)(param_2 + 0x174),param_2 + 0x48,uVar2);
    if (iVar1 == 1) {
      *param_3 = 1;
    }
    else {
      if (iVar1 == -2) {
        local_58 = *(undefined4 *)(param_1 + 0xb68);
        uStack_54 = *(undefined4 *)(param_1 + 0xb6c);
        uStack_50 = *(undefined4 *)(param_1 + 0xb70);
        uStack_4c = *(undefined4 *)(param_1 + 0xb74);
        puVar4 = (undefined4 *)FUN_1e5dd010ae0(local_38);
        local_48 = *puVar4;
        uStack_44 = puVar4[1];
        uStack_40 = puVar4[2];
        uStack_3c = puVar4[3];
        uVar2 = FUN_1e5dd010b70(&local_48,&local_58);
        FUN_1e5dcfe90a0(param_1,"Failed to resolve %s \'%s\' with timeout after %lld ms",pcVar8,
                        *(undefined8 *)(param_2 + lVar7 + 0x18),uVar2);
        return 0x1c;
      }
      if (*(longlong *)(param_2 + 0x48) == 0) {
        FUN_1e5dcfe90a0(param_1,"Could not resolve %s: %s",pcVar8,
                        *(undefined8 *)(param_2 + lVar7 + 0x18));
        return 6;
      }
    }
  }
  else {
LAB_1e5dcff60ea:
    *(undefined1 *)(param_2 + 0x7de) = 6;
    local_res10[0] = '\0';
    plVar5 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (plVar5 == (longlong *)0x0) {
      return 0x1b;
    }
    lVar3 = FUN_1e5dd031c40(lVar7,local_res10,*(undefined1 *)(param_2 + 0x3d2));
    *plVar5 = lVar3;
    if (lVar3 == 0) {
      if (local_res10[0] != '\0') {
        FUN_1e5dcfe90a0(param_1,"Unix socket path too long: \'%s\'",lVar7);
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar5);
      if (local_res10[0] != '\0') {
        return 6;
      }
      return 0x1b;
    }
    plVar5[2] = 1;
    *(longlong **)(param_2 + 0x48) = plVar5;
  }
  return 0;
}

