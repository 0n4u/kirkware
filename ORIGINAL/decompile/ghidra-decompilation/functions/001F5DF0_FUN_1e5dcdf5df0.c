/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf5df0
 * RVA: 0x1F5DF0
 * Ghidra symbol: FUN_1e5dcdf5df0
 * Signature: undefined FUN_1e5dcdf5df0(void)
 */

int FUN_1e5dcdf5df0(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 local_res10 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58 [4];
  undefined1 local_48 [48];
  
  iVar11 = 0;
  local_64 = 8;
  uVar10 = 0xc;
  local_60 = 4;
  local_68 = 0xc;
  puVar9 = &local_68;
  do {
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[3] == '\0') {
      plVar1 = (longlong *)param_1[1];
      if (*(longlong *)plVar1[7] == 0) {
LAB_1e5dcdf5e73:
        uVar3 = (**(code **)(*plVar1 + 0x38))();
      }
      else {
        iVar5 = *(int *)plVar1[10];
        if (iVar5 < 1) goto LAB_1e5dcdf5e73;
        *(int *)plVar1[10] = iVar5 + -1;
        pbVar2 = *(byte **)plVar1[7];
        *(byte **)plVar1[7] = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
      }
      if (uVar3 == 0xffffffff) {
        plVar1 = (longlong *)*param_1;
        lVar7 = (longlong)*(int *)(*plVar1 + 4);
        uVar4 = 4;
        if (*(longlong *)(lVar7 + 0x48 + (longlong)plVar1) != 0) {
          uVar4 = 0;
        }
        uVar4 = uVar4 | *(uint *)(lVar7 + 0x10 + (longlong)plVar1) & 0x16 | 1;
        *(uint *)(lVar7 + 0x10 + (longlong)plVar1) = uVar4;
        uVar4 = uVar4 & *(uint *)(lVar7 + 0x14 + (longlong)plVar1);
        if (uVar4 != 0) {
          if ((uVar4 & 4) == 0) {
            pcVar8 = "ios_base::failbit set";
            if ((uVar4 & 2) == 0) {
              pcVar8 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar8 = "ios_base::badbit set";
          }
          uVar6 = FUN_1e5dcc2e9d0(local_58,1);
          FUN_1e5dcc2f1b0(local_48,pcVar8,uVar6);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_48,&DAT_1e5dd2f17d0);
        }
      }
      *(uint *)((longlong)param_1 + 0x14) = uVar3;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (*(int *)((longlong)param_1 + 0x14) != -1) {
      local_res10[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
      FUN_1e5dcc4f570(param_1 + 7,local_res10);
    }
    iVar5 = *(int *)((longlong)param_1 + 0x14);
    if (iVar5 == 10) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = 0;
      return -1;
    }
    if (iVar5 - 0x30U < 10) {
      iVar5 = iVar5 + -0x30;
    }
    else if (iVar5 - 0x41U < 6) {
      iVar5 = iVar5 + -0x37;
    }
    else {
      if (5 < iVar5 - 0x61U) {
        return -1;
      }
      iVar5 = iVar5 + -0x57;
    }
    puVar9 = puVar9 + 1;
    iVar11 = iVar11 + (iVar5 << ((byte)uVar10 & 0x1f));
    if (puVar9 == local_58) {
      return iVar11;
    }
    uVar10 = *puVar9;
  } while( true );
}

