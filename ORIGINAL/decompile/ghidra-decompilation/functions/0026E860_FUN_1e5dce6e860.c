/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e860
 * RVA: 0x26E860
 * Ghidra symbol: FUN_1e5dce6e860
 * Signature: undefined FUN_1e5dce6e860(void)
 */

ulonglong FUN_1e5dce6e860(longlong *param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  byte bVar8;
  ulonglong uVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  
  bVar8 = 1;
  pbVar12 = (byte *)param_1[0x10];
  bVar1 = *(byte *)(*(longlong *)param_1[1] + 4 + (ulonglong)*pbVar12);
  uVar11 = bVar1 - 1;
  if (0x19 < uVar11) goto switchD_1e5dce6e8b1_caseD_a;
  uVar9 = (ulonglong)(int)uVar11;
  switch(bVar1) {
  case 1:
    uVar9 = FUN_1e5dce701d0(param_1);
    break;
  case 3:
    param_1[0x10] = (longlong)(pbVar12 + 1);
    uVar11 = *(uint *)(*param_1 + 0x28) & 0x400 | 0x200;
    goto LAB_1e5dce6e8f7;
  case 4:
    param_1[0x10] = (longlong)(pbVar12 + 1);
    uVar11 = *(uint *)(*param_1 + 0x28) & 0x400 | 0x180;
LAB_1e5dce6e8f7:
    FUN_1e5dce6f290(param_1,uVar11 >> 7,0x10);
LAB_1e5dce6ee2b:
    uVar9 = (ulonglong)bVar8;
    break;
  case 5:
    uVar9 = FUN_1e5dce71060(param_1);
    break;
  case 6:
    if (pbVar12 != (byte *)param_1[0xe]) {
      param_1[0x10] = (longlong)(pbVar12 + 1);
      uVar9 = FUN_1e5dce710b0(param_1,0,0xffffffffffffffff);
      return uVar9;
    }
    local_38 = (char *)0x0;
    uStack_30 = 0;
    pcVar10 = (char *)FUN_1e5dcc108e0(0x40);
    local_28 = 0x3a;
    local_20 = 0x3f;
    builtin_strncpy(pcVar10,"The repeat operator \"*\" cannot start a regular expression.",0x3b);
    local_58 = (undefined8 *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = pcVar10;
    local_58 = (undefined8 *)FUN_1e5dcc108e0(0x40);
    local_48 = 0x3a;
    local_40 = 0x3f;
    uVar7 = *(undefined8 *)(pcVar10 + 8);
    *local_58 = *(undefined8 *)pcVar10;
    local_58[1] = uVar7;
    uVar7 = *(undefined8 *)(pcVar10 + 0x18);
    local_58[2] = *(undefined8 *)(pcVar10 + 0x10);
    local_58[3] = uVar7;
    uVar4 = *(undefined4 *)(pcVar10 + 0x24);
    uVar5 = *(undefined4 *)(pcVar10 + 0x28);
    uVar6 = *(undefined4 *)(pcVar10 + 0x2c);
    *(undefined4 *)(local_58 + 4) = *(undefined4 *)(pcVar10 + 0x20);
    *(undefined4 *)((longlong)local_58 + 0x24) = uVar4;
    *(undefined4 *)(local_58 + 5) = uVar5;
    *(undefined4 *)((longlong)local_58 + 0x2c) = uVar6;
    local_58[6] = *(undefined8 *)(pcVar10 + 0x30);
    *(undefined2 *)(local_58 + 7) = *(undefined2 *)(pcVar10 + 0x38);
    *(char *)((longlong)local_58 + 0x3a) = pcVar10[0x3a];
    FUN_1e5dce6ff70(param_1,0xd,0,&local_58,0);
    uVar9 = thunk_FUN_1e5dcd2e250(pcVar10,0x40);
  case 2:
    uVar9 = uVar9 & 0xffffffffffffff00;
    break;
  case 7:
    if (pbVar12 == (byte *)param_1[0xe]) {
      local_38 = (char *)0x0;
      uStack_30 = 0;
      pcVar10 = (char *)FUN_1e5dcc108e0(0x40);
      local_28 = 0x3a;
      local_20 = 0x3f;
      builtin_strncpy(pcVar10,"The repeat operator \"+\" cannot start a regular expression.",0x3b);
      local_58 = (undefined8 *)0x0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = pcVar10;
      local_58 = (undefined8 *)FUN_1e5dcc108e0(0x40);
      local_48 = 0x3a;
      local_40 = 0x3f;
      uVar7 = *(undefined8 *)(pcVar10 + 8);
      *local_58 = *(undefined8 *)pcVar10;
      local_58[1] = uVar7;
      uVar7 = *(undefined8 *)(pcVar10 + 0x18);
      local_58[2] = *(undefined8 *)(pcVar10 + 0x10);
      local_58[3] = uVar7;
      uVar4 = *(undefined4 *)(pcVar10 + 0x24);
      uVar5 = *(undefined4 *)(pcVar10 + 0x28);
      uVar6 = *(undefined4 *)(pcVar10 + 0x2c);
      *(undefined4 *)(local_58 + 4) = *(undefined4 *)(pcVar10 + 0x20);
      *(undefined4 *)((longlong)local_58 + 0x24) = uVar4;
      *(undefined4 *)(local_58 + 5) = uVar5;
      *(undefined4 *)((longlong)local_58 + 0x2c) = uVar6;
      local_58[6] = *(undefined8 *)(pcVar10 + 0x30);
      *(undefined2 *)(local_58 + 7) = *(undefined2 *)(pcVar10 + 0x38);
      *(char *)((longlong)local_58 + 0x3a) = pcVar10[0x3a];
      FUN_1e5dce6ff70(param_1,0xd,0,&local_58,0);
      uVar9 = thunk_FUN_1e5dcd2e250(pcVar10,0x40);
      uVar9 = uVar9 & 0xffffffffffffff00;
    }
    else {
      param_1[0x10] = (longlong)(pbVar12 + 1);
      uVar9 = FUN_1e5dce710b0(param_1,1,0xffffffffffffffff);
    }
    break;
  case 8:
    if (pbVar12 == (byte *)param_1[0xe]) {
      local_38 = (char *)0x0;
      uStack_30 = 0;
      pcVar10 = (char *)FUN_1e5dcc108e0(0x40);
      local_28 = 0x3a;
      local_20 = 0x3f;
      builtin_strncpy(pcVar10,"The repeat operator \"?\" cannot start a regular expression.",0x3b);
      local_58 = (undefined8 *)0x0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = pcVar10;
      local_58 = (undefined8 *)FUN_1e5dcc108e0(0x40);
      local_48 = 0x3a;
      local_40 = 0x3f;
      uVar7 = *(undefined8 *)(pcVar10 + 8);
      *local_58 = *(undefined8 *)pcVar10;
      local_58[1] = uVar7;
      uVar7 = *(undefined8 *)(pcVar10 + 0x18);
      local_58[2] = *(undefined8 *)(pcVar10 + 0x10);
      local_58[3] = uVar7;
      uVar4 = *(undefined4 *)(pcVar10 + 0x24);
      uVar5 = *(undefined4 *)(pcVar10 + 0x28);
      uVar6 = *(undefined4 *)(pcVar10 + 0x2c);
      *(undefined4 *)(local_58 + 4) = *(undefined4 *)(pcVar10 + 0x20);
      *(undefined4 *)((longlong)local_58 + 0x24) = uVar4;
      *(undefined4 *)(local_58 + 5) = uVar5;
      *(undefined4 *)((longlong)local_58 + 0x2c) = uVar6;
      local_58[6] = *(undefined8 *)(pcVar10 + 0x30);
      *(undefined2 *)(local_58 + 7) = *(undefined2 *)(pcVar10 + 0x38);
      *(char *)((longlong)local_58 + 0x3a) = pcVar10[0x3a];
      FUN_1e5dce6ff70(param_1,0xd,0,&local_58,0);
      uVar9 = thunk_FUN_1e5dcd2e250(pcVar10,0x40);
      uVar9 = uVar9 & 0xffffffffffffff00;
    }
    else {
      param_1[0x10] = (longlong)(pbVar12 + 1);
      uVar9 = FUN_1e5dce710b0(param_1,0,1);
    }
    break;
  case 9:
    uVar9 = FUN_1e5dce724e0(param_1);
    break;
  default:
    goto switchD_1e5dce6e8b1_caseD_a;
  case 0xb:
    goto LAB_1e5dce6edc2;
  case 0xc:
    uVar9 = FUN_1e5dce704d0(param_1);
    break;
  case 0xd:
    if ((*(uint *)(*param_1 + 0x28) & 0xa00) != 0x800) goto switchD_1e5dce6e8b1_caseD_a;
    while (pbVar12 != (byte *)param_1[0xf]) {
      bVar1 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      param_1[0x10] = (longlong)pbVar12;
      if ((bVar1 == 10) || (bVar1 == 0xc || bVar1 == 0xd)) break;
    }
    goto LAB_1e5dce6ee2b;
  case 0xf:
    param_1[0x10] = (longlong)(pbVar12 + 1);
    uVar9 = FUN_1e5dce71720(param_1,0);
    break;
  case 0x10:
    if ((*(uint *)(*param_1 + 0x28) & 0x200) != 0) {
      local_38 = (char *)0x0;
      uStack_30 = 0;
      pcVar10 = (char *)FUN_1e5dcc108e0(0x40);
      local_28 = 0x3e;
      local_20 = 0x3f;
      builtin_strncpy(pcVar10,"Found a closing repetition operator } with no corresponding {.",0x3f)
      ;
      lVar2 = param_1[0x10];
      lVar3 = param_1[0xe];
      local_58 = (undefined8 *)0x0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = pcVar10;
      local_58 = (undefined8 *)FUN_1e5dcc108e0(0x40);
      local_48 = 0x3e;
      local_40 = 0x3f;
      uVar7 = *(undefined8 *)(pcVar10 + 8);
      *local_58 = *(undefined8 *)pcVar10;
      local_58[1] = uVar7;
      uVar7 = *(undefined8 *)(pcVar10 + 0x18);
      local_58[2] = *(undefined8 *)(pcVar10 + 0x10);
      local_58[3] = uVar7;
      uVar4 = *(undefined4 *)(pcVar10 + 0x24);
      uVar5 = *(undefined4 *)(pcVar10 + 0x28);
      uVar6 = *(undefined4 *)(pcVar10 + 0x2c);
      *(undefined4 *)(local_58 + 4) = *(undefined4 *)(pcVar10 + 0x20);
      *(undefined4 *)((longlong)local_58 + 0x24) = uVar4;
      *(undefined4 *)(local_58 + 5) = uVar5;
      *(undefined4 *)((longlong)local_58 + 0x2c) = uVar6;
      local_58[6] = *(undefined8 *)(pcVar10 + 0x30);
      *(undefined4 *)(local_58 + 7) = *(undefined4 *)(pcVar10 + 0x38);
      *(undefined2 *)((longlong)local_58 + 0x3c) = *(undefined2 *)(pcVar10 + 0x3c);
      *(char *)((longlong)local_58 + 0x3e) = pcVar10[0x3e];
      FUN_1e5dce6ff70(param_1,9,lVar2 - lVar3,&local_58,lVar2 - lVar3);
      uVar9 = thunk_FUN_1e5dcd2e250(pcVar10,0x40);
      return uVar9 & 0xffffffffffffff00;
    }
    goto switchD_1e5dce6e8b1_caseD_a;
  case 0x1a:
    if ((*(uint *)(*param_1 + 0x28) & 0x20000) == 0) {
      uVar9 = FUN_1e5dce6eeb0(param_1);
      return uVar9;
    }
LAB_1e5dce6edc2:
    uVar9 = FUN_1e5dce721a0(param_1);
  }
  return uVar9;
switchD_1e5dce6e8b1_caseD_a:
  bVar8 = FUN_1e5dce6eeb0(param_1);
  goto LAB_1e5dce6ee2b;
}

