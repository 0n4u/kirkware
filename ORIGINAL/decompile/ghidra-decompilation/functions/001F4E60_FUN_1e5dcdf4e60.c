/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf4e60
 * RVA: 0x1F4E60
 * Ghidra symbol: FUN_1e5dcdf4e60
 * Signature: undefined FUN_1e5dcdf4e60(void)
 */

char * FUN_1e5dcdf4e60(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  undefined1 local_res10 [24];
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  iVar3 = FUN_1e5dcdf5b40();
  if (iVar3 == 0x2a) {
    iVar3 = FUN_1e5dcdf5b40(param_1);
    while ((iVar3 != -1 && (iVar3 != 0))) {
      if (iVar3 == 0x2a) {
        iVar3 = FUN_1e5dcdf5b40(param_1);
        if (iVar3 == 0x2f) {
          return (char *)0x1;
        }
        param_1[4] = param_1[4] + -1;
        *(undefined1 *)(param_1 + 3) = 1;
        if (param_1[5] == 0) {
          if (param_1[6] != 0) {
            param_1[6] = param_1[6] + -1;
          }
        }
        else {
          param_1[5] = param_1[5] + -1;
        }
        if (*(int *)((longlong)param_1 + 0x14) != -1) {
          param_1[8] = param_1[8] + -1;
        }
      }
      iVar3 = FUN_1e5dcdf5b40(param_1);
    }
    param_1[0xe] = (longlong)"invalid comment; missing closing \'*/\'";
    return "expected digit after \'-\'";
  }
  if (iVar3 != 0x2f) {
    param_1[0xe] = (longlong)"invalid comment; expecting \'/\' or \'*\' after \'/\'";
    return "invalid string: missing closing quote";
  }
  do {
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[3] == '\0') {
      plVar1 = (longlong *)param_1[1];
      if (*(longlong *)plVar1[7] == 0) {
LAB_1e5dcdf4ee2:
        uVar4 = (**(code **)(*plVar1 + 0x38))();
      }
      else {
        iVar3 = *(int *)plVar1[10];
        if (iVar3 < 1) goto LAB_1e5dcdf4ee2;
        *(int *)plVar1[10] = iVar3 + -1;
        pbVar2 = *(byte **)plVar1[7];
        *(byte **)plVar1[7] = pbVar2 + 1;
        uVar4 = (uint)*pbVar2;
      }
      if (uVar4 == 0xffffffff) {
        plVar1 = (longlong *)*param_1;
        lVar7 = (longlong)*(int *)(*plVar1 + 4);
        uVar6 = 4;
        if (*(longlong *)(lVar7 + 0x48 + (longlong)plVar1) != 0) {
          uVar6 = 0;
        }
        uVar6 = uVar6 | *(uint *)(lVar7 + 0x10 + (longlong)plVar1) & 0x16 | 1;
        *(uint *)(lVar7 + 0x10 + (longlong)plVar1) = uVar6;
        uVar6 = uVar6 & *(uint *)(lVar7 + 0x14 + (longlong)plVar1);
        if (uVar6 != 0) {
          if ((uVar6 & 4) == 0) {
            pcVar8 = "ios_base::failbit set";
            if ((uVar6 & 2) == 0) {
              pcVar8 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar8 = "ios_base::badbit set";
          }
          uVar5 = FUN_1e5dcc2e9d0(local_48,1);
          FUN_1e5dcc2f1b0(local_38,pcVar8,uVar5);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
        }
      }
      *(uint *)((longlong)param_1 + 0x14) = uVar4;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (*(int *)((longlong)param_1 + 0x14) != -1) {
      local_res10[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
      FUN_1e5dcc4f570(param_1 + 7,local_res10);
    }
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    if (iVar3 == 10) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = 0;
      return (char *)0x1;
    }
    if ((iVar3 + 1U < 2) || (iVar3 == 0xd)) {
      return (char *)0x1;
    }
  } while( true );
}

