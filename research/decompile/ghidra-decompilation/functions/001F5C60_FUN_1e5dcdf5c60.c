/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf5c60
 * RVA: 0x1F5C60
 * Ghidra symbol: FUN_1e5dcdf5c60
 * Signature: undefined FUN_1e5dcdf5c60(void)
 */

char * FUN_1e5dcdf5c60(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  longlong *plVar3;
  byte *pbVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  char *pcVar9;
  int *piVar10;
  undefined1 local_res8 [8];
  undefined1 local_58 [16];
  undefined1 local_48 [48];
  
  FUN_1e5dcc29e30(param_1 + 10,*(undefined1 *)((longlong)param_1 + 0x14));
  piVar10 = (int *)*param_2;
  piVar2 = (int *)param_2[1];
  do {
    if (piVar10 == piVar2) {
      return (char *)0x1;
    }
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[3] == '\0') {
      plVar3 = (longlong *)param_1[1];
      if (*(longlong *)plVar3[7] == 0) {
LAB_1e5dcdf5ce2:
        uVar5 = (**(code **)(*plVar3 + 0x38))();
      }
      else {
        iVar1 = *(int *)plVar3[10];
        if (iVar1 < 1) goto LAB_1e5dcdf5ce2;
        *(int *)plVar3[10] = iVar1 + -1;
        pbVar4 = *(byte **)plVar3[7];
        *(byte **)plVar3[7] = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
      }
      if (uVar5 == 0xffffffff) {
        plVar3 = (longlong *)*param_1;
        lVar8 = (longlong)*(int *)(*plVar3 + 4);
        uVar7 = 4;
        if (*(longlong *)(lVar8 + 0x48 + (longlong)plVar3) != 0) {
          uVar7 = 0;
        }
        uVar7 = uVar7 | *(uint *)(lVar8 + 0x10 + (longlong)plVar3) & 0x16 | 1;
        *(uint *)(lVar8 + 0x10 + (longlong)plVar3) = uVar7;
        uVar7 = uVar7 & *(uint *)(lVar8 + 0x14 + (longlong)plVar3);
        if (uVar7 != 0) {
          if ((uVar7 & 4) == 0) {
            pcVar9 = "ios_base::failbit set";
            if ((uVar7 & 2) == 0) {
              pcVar9 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar9 = "ios_base::badbit set";
          }
          uVar6 = FUN_1e5dcc2e9d0(local_58,1);
          FUN_1e5dcc2f1b0(local_48,pcVar9,uVar6);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_48,&DAT_1e5dd2f17d0);
        }
      }
      *(uint *)((longlong)param_1 + 0x14) = uVar5;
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
    if ((iVar1 < *piVar10) || (piVar10[1] < iVar1)) {
      param_1[0xe] = (longlong)"invalid string: ill-formed UTF-8 byte";
      return "st be escaped to \\u001F";
    }
    FUN_1e5dcc29e30(param_1 + 10);
    piVar10 = piVar10 + 2;
  } while( true );
}

