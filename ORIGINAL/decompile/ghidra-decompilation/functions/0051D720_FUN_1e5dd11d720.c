/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11d720
 * RVA: 0x51D720
 * Ghidra symbol: FUN_1e5dd11d720
 * Signature: undefined FUN_1e5dd11d720(void)
 */

undefined8 FUN_1e5dd11d720(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  iVar1 = FUN_1e5dd0febc0(&local_38);
  piVar4 = (int *)0x0;
  if (((iVar1 == 2) || (iVar1 == 3)) || (piVar5 = piVar4, iVar1 == 4)) {
    piVar5 = (int *)CONCAT44(uStack_2c,uStack_30);
  }
  local_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  uStack_1c = param_1[3];
  iVar1 = FUN_1e5dd0febc0(&local_28);
  if (((iVar1 == 2) || (iVar1 == 3)) || (piVar2 = piVar4, iVar1 == 4)) {
    piVar2 = (int *)CONCAT44(uStack_1c,uStack_20);
  }
  if (*piVar2 != 0) {
    local_18 = *param_1;
    uStack_14 = param_1[1];
    uStack_10 = param_1[2];
    uStack_c = param_1[3];
    iVar1 = FUN_1e5dd0febc0(&local_18);
    if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) {
      piVar4 = (int *)CONCAT44(uStack_c,uStack_10);
    }
    if (*piVar4 != param_2) {
      return 0xffffc300;
    }
  }
  uVar3 = FUN_1e5dd113140(piVar5,param_2);
  return uVar3;
}

