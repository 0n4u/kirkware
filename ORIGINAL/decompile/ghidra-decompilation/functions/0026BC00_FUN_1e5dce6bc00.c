/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6bc00
 * RVA: 0x26BC00
 * Ghidra symbol: FUN_1e5dce6bc00
 * Signature: undefined FUN_1e5dce6bc00(void)
 */

void FUN_1e5dce6bc00(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  char *pcVar8;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  
  *(undefined4 *)(*param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xe] = param_2;
  param_1[0x10] = param_2;
  param_1[0xf] = param_3;
  param_1[0xd] = (longlong)FUN_1e5dce6e860;
  lVar7 = FUN_1e5dce6f290(param_1,0,0x18);
  *(undefined4 *)(lVar7 + 0x10) = 0;
  *(byte *)(lVar7 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
  cVar6 = FUN_1e5dce6e710(param_1);
  FUN_1e5dce6ef10(param_1,0xffffffffffffffff);
  *(undefined4 *)(*param_1 + 0x28) = 0;
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (cVar6 == '\0') {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    pcVar8 = (char *)FUN_1e5dcc108e0(0x40);
    local_38 = 0x3c;
    local_30 = 0x3f;
    builtin_strncpy(pcVar8,"Found a closing ) with no corresponding opening parenthesis.",0x3d);
    lVar7 = param_1[0x10];
    lVar1 = param_1[0xe];
    local_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = pcVar8;
    local_68 = (undefined8 *)FUN_1e5dcc108e0(0x40);
    local_58 = 0x3c;
    local_50 = 0x3f;
    uVar5 = *(undefined8 *)(pcVar8 + 8);
    *local_68 = *(undefined8 *)pcVar8;
    local_68[1] = uVar5;
    uVar5 = *(undefined8 *)(pcVar8 + 0x18);
    local_68[2] = *(undefined8 *)(pcVar8 + 0x10);
    local_68[3] = uVar5;
    uVar2 = *(undefined4 *)(pcVar8 + 0x24);
    uVar3 = *(undefined4 *)(pcVar8 + 0x28);
    uVar4 = *(undefined4 *)(pcVar8 + 0x2c);
    *(undefined4 *)(local_68 + 4) = *(undefined4 *)(pcVar8 + 0x20);
    *(undefined4 *)((longlong)local_68 + 0x24) = uVar2;
    *(undefined4 *)(local_68 + 5) = uVar3;
    *(undefined4 *)((longlong)local_68 + 0x2c) = uVar4;
    local_68[6] = *(undefined8 *)(pcVar8 + 0x30);
    *(undefined4 *)(local_68 + 7) = *(undefined4 *)(pcVar8 + 0x38);
    *(char *)((longlong)local_68 + 0x3c) = pcVar8[0x3c];
    FUN_1e5dce6ff70(param_1,8,lVar7 - lVar1,&local_68,lVar7 - lVar1);
    thunk_FUN_1e5dcd2e250(pcVar8,0x40);
  }
  else if (*(int *)(*param_1 + 0x2c) == 0) {
    *(ulonglong *)(*param_1 + 0x40) = (ulonglong)*(uint *)(param_1 + 0x11) + 1;
    if (*(uint *)(param_1 + 0x11) < *(uint *)(param_1 + 0x16)) {
      local_48 = (char *)0x0;
      uStack_40 = 0;
      pcVar8 = (char *)FUN_1e5dcc108e0(0x40);
      local_38 = 0x37;
      local_30 = 0x3f;
      builtin_strncpy(pcVar8,"Found a backreference to a non-existant sub-expression.",0x38);
      lVar7 = param_1[0x10];
      lVar1 = param_1[0xe];
      local_68 = (undefined8 *)0x0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = pcVar8;
      local_68 = (undefined8 *)FUN_1e5dcc108e0(0x40);
      local_58 = 0x37;
      local_50 = 0x3f;
      uVar5 = *(undefined8 *)(pcVar8 + 8);
      *local_68 = *(undefined8 *)pcVar8;
      local_68[1] = uVar5;
      uVar5 = *(undefined8 *)(pcVar8 + 0x18);
      local_68[2] = *(undefined8 *)(pcVar8 + 0x10);
      local_68[3] = uVar5;
      uVar2 = *(undefined4 *)(pcVar8 + 0x24);
      uVar3 = *(undefined4 *)(pcVar8 + 0x28);
      uVar4 = *(undefined4 *)(pcVar8 + 0x2c);
      *(undefined4 *)(local_68 + 4) = *(undefined4 *)(pcVar8 + 0x20);
      *(undefined4 *)((longlong)local_68 + 0x24) = uVar2;
      *(undefined4 *)(local_68 + 5) = uVar3;
      *(undefined4 *)((longlong)local_68 + 0x2c) = uVar4;
      local_68[6] = *(undefined8 *)(pcVar8 + 0x30);
      FUN_1e5dce6ff70(param_1,6,lVar7 - lVar1,&local_68,lVar7 - lVar1);
      thunk_FUN_1e5dcd2e250(pcVar8,0x40);
    }
    FUN_1e5dce6f360(param_1,param_2,param_3);
  }
  return;
}

