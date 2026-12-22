/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0048f0
 * RVA: 0x4048F0
 * Ghidra symbol: FUN_1e5dd0048f0
 * Signature: undefined FUN_1e5dd0048f0(void)
 */

undefined8 FUN_1e5dd0048f0(short *param_1,int param_2,undefined1 *param_3,uint *param_4)

{
  short sVar1;
  u_short uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  short *psVar5;
  
  sVar1 = *param_1;
  if (sVar1 == 1) {
    if (param_2 < 3) {
      *param_3 = 0;
    }
    else {
      FUN_1e5dcfe9aa0(param_3,0x2e,&DAT_1e5dd24786c,param_1 + 1);
    }
    *param_4 = 0;
    return 1;
  }
  if (sVar1 == 2) {
    psVar5 = param_1 + 2;
  }
  else {
    if (sVar1 != 0x17) goto LAB_1e5dd00495b;
    psVar5 = param_1 + 4;
  }
  lVar3 = inet_ntop(sVar1,psVar5,param_3,0x2e);
  if (lVar3 != 0) {
    uVar2 = ntohs(param_1[1]);
    *param_4 = (uint)uVar2;
    return 1;
  }
LAB_1e5dd00495b:
  *param_3 = 0;
  *param_4 = 0;
  puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar4 = 0x273f;
  return 0;
}

