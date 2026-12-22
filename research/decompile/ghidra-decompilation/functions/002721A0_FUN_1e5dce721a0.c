/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce721a0
 * RVA: 0x2721A0
 * Ghidra symbol: FUN_1e5dce721a0
 * Signature: undefined FUN_1e5dce721a0(void)
 */

undefined8 FUN_1e5dce721a0(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 **ppuVar10;
  undefined8 **local_res8;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [48];
  
  if ((((int *)param_1[2] == (int *)0x0) || (*(int *)param_1[2] == 0)) &&
     ((*(uint *)(*param_1 + 0x28) & 0x1000003) != 0)) {
    local_58 = (char *)0x0;
    uStack_50 = 0;
    pcVar9 = (char *)FUN_1e5dcc108e0(0x50);
    local_48 = 0x42;
    local_40 = 0x4f;
    builtin_strncpy(pcVar9,"A regular expression cannot start with the alternation operator |.",0x43
                   );
    lVar1 = param_1[0x10];
    lVar6 = param_1[0xe];
    local_78 = (undefined8 *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = pcVar9;
    local_78 = (undefined8 *)FUN_1e5dcc108e0(0x50);
    local_68 = 0x42;
    local_60 = 0x4f;
    uVar8 = *(undefined8 *)(pcVar9 + 8);
    *local_78 = *(undefined8 *)pcVar9;
    local_78[1] = uVar8;
    uVar8 = *(undefined8 *)(pcVar9 + 0x18);
    local_78[2] = *(undefined8 *)(pcVar9 + 0x10);
    local_78[3] = uVar8;
    uVar3 = *(undefined4 *)(pcVar9 + 0x24);
    uVar4 = *(undefined4 *)(pcVar9 + 0x28);
    uVar5 = *(undefined4 *)(pcVar9 + 0x2c);
    *(undefined4 *)(local_78 + 4) = *(undefined4 *)(pcVar9 + 0x20);
    *(undefined4 *)((longlong)local_78 + 0x24) = uVar3;
    *(undefined4 *)(local_78 + 5) = uVar4;
    *(undefined4 *)((longlong)local_78 + 0x2c) = uVar5;
    uVar3 = *(undefined4 *)(pcVar9 + 0x34);
    uVar4 = *(undefined4 *)(pcVar9 + 0x38);
    uVar5 = *(undefined4 *)(pcVar9 + 0x3c);
    *(undefined4 *)(local_78 + 6) = *(undefined4 *)(pcVar9 + 0x30);
    *(undefined4 *)((longlong)local_78 + 0x34) = uVar3;
    *(undefined4 *)(local_78 + 7) = uVar4;
    *(undefined4 *)((longlong)local_78 + 0x3c) = uVar5;
    *(undefined2 *)(local_78 + 8) = *(undefined2 *)(pcVar9 + 0x40);
    *(char *)((longlong)local_78 + 0x42) = pcVar9[0x42];
    local_res8 = &local_78;
    if (*(int *)(*param_1 + 0x2c) == 0) {
      *(undefined4 *)(*param_1 + 0x2c) = 0x11;
    }
    param_1[0x10] = param_1[0xf];
    if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
      FUN_1e5dce44da0(local_38,&local_78,0x11,lVar1 - lVar6);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dce44e20(local_38);
    }
    FUN_1e5dcc10ce0(&local_78);
    thunk_FUN_1e5dcd2e250(pcVar9,0x50);
    uVar8 = 0;
  }
  else {
    if (*(uint *)(param_1 + 0x12) < *(uint *)(param_1 + 0x11)) {
      *(uint *)(param_1 + 0x12) = *(uint *)(param_1 + 0x11);
    }
    if (-1 < *(int *)((longlong)param_1 + 0x8c)) {
      *(int *)(param_1 + 0x11) = *(int *)((longlong)param_1 + 0x8c);
    }
    param_1[0x10] = param_1[0x10] + 1;
    lVar6 = FUN_1e5dce6f290(param_1,0x10,0x18);
    lVar1 = *(longlong *)(*param_1 + 0x160);
    lVar7 = FUN_1e5dce785e0(param_1,param_1[0x14],0x11,0x120);
    ppuVar10 = (undefined8 **)((lVar6 - lVar1) + 0x120);
    lVar1 = *param_1;
    *(ulonglong *)(lVar1 + 0x168) =
         ((*(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160)) + 7U & 0xfffffffffffffff8) +
         *(longlong *)(lVar1 + 0x160);
    *(longlong *)(lVar7 + 0x10) = *(longlong *)(*param_1 + 0x168) - lVar7;
    lVar1 = *param_1;
    param_1[0x14] = *(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160);
    local_res8 = ppuVar10;
    if ((char)param_1[0x15] != '\0') {
      lVar6 = param_1[3];
      *(ulonglong *)(lVar1 + 0x168) =
           ((*(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160)) + 7U & 0xfffffffffffffff8)
           + *(longlong *)(lVar1 + 0x160);
      lVar1 = param_1[2];
      if (lVar1 != 0) {
        *(longlong *)(lVar1 + 8) = *(longlong *)(*param_1 + 0x168) - lVar1;
      }
      lVar1 = *param_1;
      if ((ulonglong)(*(longlong *)(lVar1 + 0x158) - *(longlong *)(lVar1 + 0x168)) < 0x18) {
        FUN_1e5dce45040((longlong *)(lVar1 + 0x158),
                        (*(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160)) + 0x18);
      }
      lVar7 = *(longlong *)(lVar1 + 0x168);
      *(longlong *)(lVar1 + 0x168) = lVar7 + 0x18;
      param_1[2] = lVar7;
      *(undefined8 *)(lVar7 + 8) = 0;
      *(undefined4 *)param_1[2] = 0x1c;
      *(char *)(param_1[2] + 0x10) = (char)lVar6;
    }
    plVar2 = (longlong *)param_1[0x18];
    if (plVar2 == (longlong *)param_1[0x19]) {
      FUN_1e5dcc20bc0(param_1 + 0x17,plVar2,&local_res8);
      uVar8 = 1;
    }
    else {
      *plVar2 = (longlong)ppuVar10;
      param_1[0x18] = param_1[0x18] + 8;
      uVar8 = 1;
    }
  }
  return uVar8;
}

