/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6ef10
 * RVA: 0x26EF10
 * Ghidra symbol: FUN_1e5dce6ef10
 * Signature: undefined FUN_1e5dce6ef10(void)
 */

ulonglong FUN_1e5dce6ef10(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [48];
  
  lVar1 = *param_1;
  if ((((param_1[0x14] == *(longlong *)(lVar1 + 0x168) - *(longlong *)(lVar1 + 0x160)) &&
       (param_1[0x17] != param_1[0x18])) && (param_2 < *(longlong *)(param_1[0x18] + -8))) &&
     ((*(uint *)(lVar1 + 0x28) & 0x1000003) != 0)) {
    local_58 = (char *)0x0;
    uStack_50 = 0;
    pcVar7 = (char *)FUN_1e5dcc108e0(0x50);
    local_48 = 0x40;
    local_40 = 0x4f;
    builtin_strncpy(pcVar7,"Can\'t terminate a sub-expression with an alternation operator |.",0x41)
    ;
    lVar1 = param_1[0x10];
    lVar2 = param_1[0xe];
    local_78 = (undefined8 *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = pcVar7;
    local_78 = (undefined8 *)FUN_1e5dcc108e0(0x50);
    local_68 = 0x40;
    local_60 = 0x4f;
    uVar6 = *(undefined8 *)(pcVar7 + 8);
    *local_78 = *(undefined8 *)pcVar7;
    local_78[1] = uVar6;
    uVar6 = *(undefined8 *)(pcVar7 + 0x18);
    local_78[2] = *(undefined8 *)(pcVar7 + 0x10);
    local_78[3] = uVar6;
    uVar3 = *(undefined4 *)(pcVar7 + 0x24);
    uVar4 = *(undefined4 *)(pcVar7 + 0x28);
    uVar5 = *(undefined4 *)(pcVar7 + 0x2c);
    *(undefined4 *)(local_78 + 4) = *(undefined4 *)(pcVar7 + 0x20);
    *(undefined4 *)((longlong)local_78 + 0x24) = uVar3;
    *(undefined4 *)(local_78 + 5) = uVar4;
    *(undefined4 *)((longlong)local_78 + 0x2c) = uVar5;
    uVar3 = *(undefined4 *)(pcVar7 + 0x34);
    uVar4 = *(undefined4 *)(pcVar7 + 0x38);
    uVar5 = *(undefined4 *)(pcVar7 + 0x3c);
    *(undefined4 *)(local_78 + 6) = *(undefined4 *)(pcVar7 + 0x30);
    *(undefined4 *)((longlong)local_78 + 0x34) = uVar3;
    *(undefined4 *)(local_78 + 7) = uVar4;
    *(undefined4 *)((longlong)local_78 + 0x3c) = uVar5;
    *(char *)(local_78 + 8) = pcVar7[0x40];
    if (*(int *)(*param_1 + 0x2c) == 0) {
      *(undefined4 *)(*param_1 + 0x2c) = 0x11;
    }
    param_1[0x10] = param_1[0xf];
    if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
      FUN_1e5dce44da0(local_38,&local_78,0x11,lVar1 - lVar2);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dce44e20(local_38);
    }
    FUN_1e5dcc10ce0(&local_78);
    uVar8 = thunk_FUN_1e5dcd2e250(pcVar7,0x50);
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  else {
    plVar9 = (longlong *)param_1[0x18];
    if ((longlong *)param_1[0x17] != plVar9) {
      do {
        plVar9 = (longlong *)(param_1[0x18] + -8);
        lVar1 = *plVar9;
        if (lVar1 <= param_2) break;
        param_1[0x18] = (longlong)plVar9;
        lVar2 = *param_1;
        *(ulonglong *)(lVar2 + 0x168) =
             ((*(longlong *)(lVar2 + 0x168) - *(longlong *)(lVar2 + 0x160)) + 7U &
             0xfffffffffffffff8) + *(longlong *)(lVar2 + 0x160);
        lVar2 = *(longlong *)(*param_1 + 0x160);
        if (*(int *)(lVar2 + lVar1) != 0x10) {
          local_58 = (char *)0x0;
          uStack_50 = 0;
          pcVar7 = (char *)FUN_1e5dcc108e0(0x70);
          local_48 = 0x6e;
          local_40 = 0x6f;
          builtin_strncpy(pcVar7,
                          "Internal logic failed while compiling the expression, probably you added a repeat to something non-repeatable!"
                          ,0x6f);
          lVar1 = param_1[0x10];
          lVar2 = param_1[0xe];
          local_78 = (undefined8 *)0x0;
          uStack_70 = 0;
          local_68 = 0;
          local_60 = 0;
          local_58 = pcVar7;
          local_78 = (undefined8 *)FUN_1e5dcc108e0(0x70);
          local_68 = 0x6e;
          local_60 = 0x6f;
          uVar6 = *(undefined8 *)(pcVar7 + 8);
          *local_78 = *(undefined8 *)pcVar7;
          local_78[1] = uVar6;
          uVar6 = *(undefined8 *)(pcVar7 + 0x18);
          local_78[2] = *(undefined8 *)(pcVar7 + 0x10);
          local_78[3] = uVar6;
          uVar6 = *(undefined8 *)(pcVar7 + 0x28);
          local_78[4] = *(undefined8 *)(pcVar7 + 0x20);
          local_78[5] = uVar6;
          uVar6 = *(undefined8 *)(pcVar7 + 0x38);
          local_78[6] = *(undefined8 *)(pcVar7 + 0x30);
          local_78[7] = uVar6;
          uVar6 = *(undefined8 *)(pcVar7 + 0x48);
          local_78[8] = *(undefined8 *)(pcVar7 + 0x40);
          local_78[9] = uVar6;
          uVar3 = *(undefined4 *)(pcVar7 + 0x54);
          uVar4 = *(undefined4 *)(pcVar7 + 0x58);
          uVar5 = *(undefined4 *)(pcVar7 + 0x5c);
          *(undefined4 *)(local_78 + 10) = *(undefined4 *)(pcVar7 + 0x50);
          *(undefined4 *)((longlong)local_78 + 0x54) = uVar3;
          *(undefined4 *)(local_78 + 0xb) = uVar4;
          *(undefined4 *)((longlong)local_78 + 0x5c) = uVar5;
          local_78[0xc] = *(undefined8 *)(pcVar7 + 0x60);
          *(undefined4 *)(local_78 + 0xd) = *(undefined4 *)(pcVar7 + 0x68);
          *(undefined2 *)((longlong)local_78 + 0x6c) = *(undefined2 *)(pcVar7 + 0x6c);
          *(char *)((longlong)local_78 + 0x6e) = pcVar7[0x6e];
          FUN_1e5dce6ff70(param_1,0x15,lVar1 - lVar2,&local_78,lVar1 - lVar2);
          uVar8 = thunk_FUN_1e5dcd2e250(pcVar7,0x70);
          return uVar8 & 0xffffffffffffff00;
        }
        *(longlong *)(lVar2 + 0x10 + lVar1) = (*(longlong *)(*param_1 + 0x168) - lVar2) - lVar1;
        plVar9 = (longlong *)param_1[0x18];
      } while ((longlong *)param_1[0x17] != plVar9);
    }
    uVar8 = CONCAT71((int7)((ulonglong)plVar9 >> 8),1);
  }
  return uVar8;
}

