/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0517f0
 * RVA: 0x4517F0
 * Ghidra symbol: FUN_1e5dd0517f0
 * Signature: undefined FUN_1e5dd0517f0(void)
 */

void FUN_1e5dd0517f0(longlong param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_res8;
  undefined8 local_res10;
  undefined4 local_78 [2];
  char *local_70;
  char *local_68;
  undefined8 local_60;
  ulonglong local_58;
  char *local_50;
  char *local_48;
  
  iVar2 = *(int *)(param_1 + 0x44c);
  local_res10 = param_2;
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
  pcVar3 = *(char **)(param_1 + 0x480);
  uVar6 = (ulonglong)(param_3 + 1);
  uVar5 = 0;
  if (pcVar3 == (char *)0x0) {
LAB_1e5dd0518c1:
    pcVar3 = (char *)FUN_1e5dd04df30(param_1,uVar6);
    if (pcVar3 == (char *)0x0) {
      FUN_1e5dd044b80(param_1,"insufficient memory to read chunk");
      FUN_1e5dd04f980(param_1,param_3);
      FUN_1e5dd044ac0(param_1,"out of memory");
      return;
    }
    FUN_1e5dd16b110(pcVar3,0,uVar6);
    *(char **)(param_1 + 0x480) = pcVar3;
    *(ulonglong *)(param_1 + 0x488) = uVar6;
  }
  else if (*(ulonglong *)(param_1 + 0x488) < uVar6) {
    *(undefined8 *)(param_1 + 0x480) = 0;
    *(undefined8 *)(param_1 + 0x488) = 0;
    FUN_1e5dd04de40(param_1,pcVar3);
    goto LAB_1e5dd0518c1;
  }
  FUN_1e5dd04db90(param_1,pcVar3,param_3);
  FUN_1e5dd0460f0(param_1,pcVar3,param_3);
  iVar2 = FUN_1e5dd04f980(param_1,0);
  if (iVar2 != 0) {
    return;
  }
  pcVar4 = pcVar3;
  if (param_3 != 0) {
    do {
      if (*pcVar4 == '\0') break;
      uVar5 = uVar5 + 1;
      pcVar4 = pcVar4 + 1;
    } while (uVar5 < param_3);
    if (uVar5 - 1 < 0x4f) {
      if (param_3 < uVar5 + 5) goto LAB_1e5dd051961;
      cVar1 = pcVar3[uVar5 + 1];
      if ((cVar1 != '\0') && ((cVar1 != '\x01' || (pcVar3[uVar5 + 2] != '\0')))) {
        pcVar4 = "bad compression info";
        goto LAB_1e5dd051ab5;
      }
      uVar5 = uVar5 + 3;
      uVar6 = (ulonglong)uVar5;
      if (uVar5 < param_3) {
        pcVar4 = pcVar3 + uVar5;
        do {
          if (*pcVar4 == '\0') break;
          uVar5 = uVar5 + 1;
          pcVar4 = pcVar4 + 1;
        } while (uVar5 < param_3);
      }
      uVar5 = uVar5 + 1;
      uVar8 = (ulonglong)uVar5;
      if (uVar5 < param_3) {
        pcVar4 = pcVar3 + uVar5;
        do {
          if (*pcVar4 == '\0') break;
          uVar5 = uVar5 + 1;
          pcVar4 = pcVar4 + 1;
        } while (uVar5 < param_3);
      }
      uVar5 = uVar5 + 1;
      uVar7 = (ulonglong)uVar5;
      if (cVar1 == '\0') {
        if (param_3 < uVar5) {
LAB_1e5dd051961:
          pcVar4 = "truncated";
          goto LAB_1e5dd051ab5;
        }
        pcVar3[(param_3 - uVar5) + uVar7] = '\0';
        local_78[0] = 1;
        local_58 = (ulonglong)(param_3 - uVar5);
      }
      else {
        if (param_3 <= uVar5) goto LAB_1e5dd051961;
        local_res8 = 0xffffffffffffffff;
        iVar2 = FUN_1e5dd04faf0(param_1,param_3,uVar7,&local_res8,1);
        if (iVar2 == 1) {
          pcVar3 = *(char **)(param_1 + 0x480);
        }
        else {
          pcVar4 = *(char **)(param_1 + 0x198);
          if (pcVar4 != (char *)0x0) goto LAB_1e5dd051ab5;
        }
        pcVar3[local_res8 + uVar7] = '\0';
        local_78[0] = 2;
        local_58 = local_res8;
      }
      local_50 = pcVar3 + uVar6;
      local_48 = pcVar3 + uVar8;
      local_68 = pcVar3 + uVar7;
      local_60 = 0;
      local_70 = pcVar3;
      iVar2 = FUN_1e5dd04ee10(param_1,local_res10,local_78,1);
      if (iVar2 == 0) {
        return;
      }
      pcVar4 = "insufficient memory";
      goto LAB_1e5dd051ab5;
    }
  }
  pcVar4 = "bad keyword";
LAB_1e5dd051ab5:
  FUN_1e5dd044ac0(param_1,pcVar4);
  return;
}

