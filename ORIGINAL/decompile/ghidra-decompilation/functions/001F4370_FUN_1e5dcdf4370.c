/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf4370
 * RVA: 0x1F4370
 * Ghidra symbol: FUN_1e5dcdf4370
 * Signature: undefined FUN_1e5dcdf4370(void)
 */

void FUN_1e5dcdf4370(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  undefined1 local_res8 [8];
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  do {
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[3] == '\0') {
      plVar2 = (longlong *)param_1[1];
      if (*(longlong *)plVar2[7] == 0) {
LAB_1e5dcdf43c2:
        uVar4 = (**(code **)(*plVar2 + 0x38))();
      }
      else {
        iVar1 = *(int *)plVar2[10];
        if (iVar1 < 1) goto LAB_1e5dcdf43c2;
        *(int *)plVar2[10] = iVar1 + -1;
        pbVar3 = *(byte **)plVar2[7];
        *(byte **)plVar2[7] = pbVar3 + 1;
        uVar4 = (uint)*pbVar3;
      }
      if (uVar4 == 0xffffffff) {
        plVar2 = (longlong *)*param_1;
        lVar7 = (longlong)*(int *)(*plVar2 + 4);
        uVar6 = 4;
        if (*(longlong *)(lVar7 + 0x48 + (longlong)plVar2) != 0) {
          uVar6 = 0;
        }
        uVar6 = uVar6 | *(uint *)(lVar7 + 0x10 + (longlong)plVar2) & 0x16 | 1;
        *(uint *)(lVar7 + 0x10 + (longlong)plVar2) = uVar6;
        uVar6 = uVar6 & *(uint *)(lVar7 + 0x14 + (longlong)plVar2);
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
      local_res8[0] = (undefined1)*(int *)((longlong)param_1 + 0x14);
      FUN_1e5dcc4f570(param_1 + 7,local_res8);
    }
    iVar1 = *(int *)((longlong)param_1 + 0x14);
    if (iVar1 == 10) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = 0;
    }
    else if (((iVar1 != 0x20) && (iVar1 != 9)) && (iVar1 != 0xd)) {
      return;
    }
  } while( true );
}

