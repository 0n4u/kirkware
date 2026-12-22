/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0530b0
 * RVA: 0x4530B0
 * Ghidra symbol: FUN_1e5dd0530b0
 * Signature: undefined FUN_1e5dd0530b0(void)
 */

void FUN_1e5dd0530b0(longlong param_1,undefined8 param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  longlong local_res8;
  undefined4 local_58 [2];
  longlong local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  iVar2 = *(int *)(param_1 + 0x44c);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      FUN_1e5dd04f980(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x44c) = iVar2 + -1;
    if (iVar2 + -1 == 1) {
      FUN_1e5dd04f980(param_1,param_3);
      FUN_1e5dd044ac0(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x164);
  if ((uVar5 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((uVar5 & 4) != 0) {
    *(uint *)(param_1 + 0x164) = uVar5 | 8;
  }
  pcVar3 = (char *)FUN_1e5dd053aa0(param_1,param_3,2);
  if (pcVar3 == (char *)0x0) {
    FUN_1e5dd04f980(param_1,param_3);
    pcVar3 = "out of memory";
  }
  else {
    FUN_1e5dd04db90(param_1,pcVar3,param_3);
    FUN_1e5dd0460f0(param_1,pcVar3,param_3);
    iVar2 = FUN_1e5dd04f980(param_1,0);
    if (iVar2 != 0) {
      return;
    }
    uVar5 = 0;
    pcVar4 = pcVar3;
    if (param_3 != 0) {
      do {
        if (*pcVar4 == '\0') break;
        uVar5 = uVar5 + 1;
        pcVar4 = pcVar4 + 1;
      } while (uVar5 < param_3);
      if (uVar5 - 1 < 0x4f) {
        if (param_3 < uVar5 + 3) {
          pcVar3 = "truncated";
        }
        else if (pcVar3[uVar5 + 1] == '\0') {
          local_res8 = -1;
          iVar2 = FUN_1e5dd04faf0(param_1,param_3,uVar5 + 2,&local_res8,1);
          if (iVar2 == 1) {
            lVar1 = *(longlong *)(param_1 + 0x480);
            if (lVar1 == 0) {
              pcVar3 = "Read failure in png_handle_zTXt";
            }
            else {
              *(undefined1 *)((ulonglong)(uVar5 + 2) + lVar1 + local_res8) = 0;
              local_48 = lVar1 + 2 + (ulonglong)uVar5;
              local_40 = local_res8;
              local_58[0] = 0;
              local_38 = 0;
              local_30 = 0;
              uStack_28 = 0;
              local_50 = lVar1;
              iVar2 = FUN_1e5dd04ee10(param_1,param_2,local_58,1);
              if (iVar2 == 0) {
                return;
              }
              pcVar3 = "insufficient memory";
            }
          }
          else {
            pcVar3 = *(char **)(param_1 + 0x198);
            if (pcVar3 == (char *)0x0) {
              return;
            }
          }
        }
        else {
          pcVar3 = "unknown compression type";
        }
        goto LAB_1e5dd0532a3;
      }
    }
    pcVar3 = "bad keyword";
  }
LAB_1e5dd0532a3:
  FUN_1e5dd044ac0(param_1,pcVar3);
  return;
}

