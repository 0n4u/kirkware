/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4d9e0
 * RVA: 0x4D9E0
 * Ghidra symbol: FUN_1e5dcc4d9e0
 * Signature: undefined FUN_1e5dcc4d9e0(void)
 */

char * FUN_1e5dcc4d9e0(undefined8 *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  byte local_res10 [24];
  
  iVar3 = FUN_1e5dcc4ecd0();
  if (iVar3 != 0x2a) {
    if (iVar3 != 0x2f) {
      param_1[0xe] = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
      return "invalid string: missing closing quote";
    }
    uVar4 = *(uint *)((longlong)param_1 + 0x14);
    while( true ) {
      param_1[4] = param_1[4] + 1;
      param_1[5] = param_1[5] + 1;
      if (*(char *)(param_1 + 3) == '\0') {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)*pbVar1;
          *param_1 = pbVar1 + 1;
        }
        *(uint *)((longlong)param_1 + 0x14) = uVar4;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (uVar4 != 0xffffffff) {
        local_res10[0] = (byte)uVar4;
        FUN_1e5dcc4f570(param_1 + 7,local_res10);
      }
      uVar4 = *(uint *)((longlong)param_1 + 0x14);
      if (uVar4 == 10) break;
      if ((uVar4 + 1 < 2) || (uVar4 == 0xd)) {
        return (char *)0x1;
      }
    }
    param_1[6] = param_1[6] + 1;
    param_1[5] = 0;
    return (char *)0x1;
  }
  do {
    do {
      while( true ) {
        param_1[4] = param_1[4] + 1;
        param_1[5] = param_1[5] + 1;
        if (*(char *)(param_1 + 3) == '\0') {
          pbVar1 = (byte *)*param_1;
          if (pbVar1 == (byte *)param_1[1]) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = (uint)*pbVar1;
            *param_1 = pbVar1 + 1;
          }
          *(uint *)((longlong)param_1 + 0x14) = uVar4;
        }
        else {
          uVar4 = *(uint *)((longlong)param_1 + 0x14);
          *(undefined1 *)(param_1 + 3) = 0;
        }
        if (uVar4 != 0xffffffff) {
          local_res10[0] = (byte)uVar4;
          FUN_1e5dcc4f570(param_1 + 7,local_res10);
        }
        iVar3 = *(int *)((longlong)param_1 + 0x14);
        if (iVar3 != 10) break;
        param_1[6] = param_1[6] + 1;
        param_1[5] = 0;
      }
      if (iVar3 + 1U < 2) {
        param_1[0xe] = "invalid comment; missing closing \'*/\'";
        return "expected digit after \'-\'";
      }
    } while (iVar3 != 0x2a);
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if (*(char *)(param_1 + 3) == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 != (byte *)param_1[1]) {
        local_res10[0] = *pbVar1;
        *param_1 = pbVar1 + 1;
        *(uint *)((longlong)param_1 + 0x14) = (uint)local_res10[0];
        goto LAB_1e5dcc4db38;
      }
      *(undefined4 *)((longlong)param_1 + 0x14) = 0xffffffff;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
      local_res10[0] = 0x2a;
LAB_1e5dcc4db38:
      FUN_1e5dcc4f570(param_1 + 7,local_res10);
    }
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    if (iVar3 == 10) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = 0;
    }
    else if (iVar3 == 0x2f) {
      return (char *)0x1;
    }
    param_1[4] = param_1[4] + -1;
    *(undefined1 *)(param_1 + 3) = 1;
    if (param_1[5] == 0) {
      lVar2 = param_1[6];
      if (lVar2 != 0) {
        param_1[6] = lVar2 + -1;
      }
    }
    else {
      param_1[5] = param_1[5] + -1;
    }
    if (iVar3 != -1) {
      param_1[8] = param_1[8] + -1;
    }
  } while( true );
}

