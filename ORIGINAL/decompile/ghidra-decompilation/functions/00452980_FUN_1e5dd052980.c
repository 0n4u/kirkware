/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052980
 * RVA: 0x452980
 * Ghidra symbol: FUN_1e5dd052980
 * Signature: undefined FUN_1e5dd052980(void)
 */

void FUN_1e5dd052980(longlong param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 local_58 [2];
  char *local_50;
  char *local_48;
  size_t local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  iVar3 = *(int *)(param_1 + 0x44c);
  uVar7 = (ulonglong)param_3;
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      FUN_1e5dd04f980(param_1,uVar7);
      return;
    }
    *(int *)(param_1 + 0x44c) = iVar3 + -1;
    if (iVar3 + -1 == 1) {
      FUN_1e5dd04f980(param_1,uVar7);
      FUN_1e5dd044ac0(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x164);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((uVar2 & 4) != 0) {
    *(uint *)(param_1 + 0x164) = uVar2 | 8;
  }
  pcVar4 = *(char **)(param_1 + 0x480);
  uVar6 = (ulonglong)(param_3 + 1);
  if (pcVar4 != (char *)0x0) {
    if (uVar6 <= *(ulonglong *)(param_1 + 0x488)) goto LAB_1e5dd052a70;
    *(undefined8 *)(param_1 + 0x480) = 0;
    *(undefined8 *)(param_1 + 0x488) = 0;
    FUN_1e5dd04de40(param_1,pcVar4);
  }
  pcVar4 = (char *)FUN_1e5dd04df30(param_1,uVar6);
  if (pcVar4 == (char *)0x0) {
    FUN_1e5dd044b80(param_1,"insufficient memory to read chunk");
    FUN_1e5dd044ac0(param_1,"out of memory");
    return;
  }
  FUN_1e5dd16b110(pcVar4,0,uVar6);
  *(char **)(param_1 + 0x480) = pcVar4;
  *(ulonglong *)(param_1 + 0x488) = uVar6;
LAB_1e5dd052a70:
  FUN_1e5dd04db90(param_1,pcVar4,uVar7);
  FUN_1e5dd0460f0(param_1,pcVar4,uVar7);
  iVar3 = FUN_1e5dd04f980(param_1,0);
  if (iVar3 == 0) {
    pcVar4[uVar7] = '\0';
    cVar1 = *pcVar4;
    pcVar5 = pcVar4;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    local_58[0] = 0xffffffff;
    local_38 = 0;
    local_48 = pcVar5 + 1;
    if (pcVar5 == pcVar4 + uVar7) {
      local_48 = pcVar5;
    }
    local_30 = 0;
    uStack_28 = 0;
    local_50 = pcVar4;
    local_40 = strlen(local_48);
    iVar3 = FUN_1e5dd04ee10(param_1,param_2,local_58,1);
    if (iVar3 != 0) {
      FUN_1e5dd045270(param_1,"Insufficient memory to process text chunk");
    }
  }
  return;
}

