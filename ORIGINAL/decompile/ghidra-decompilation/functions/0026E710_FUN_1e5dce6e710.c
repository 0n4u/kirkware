/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e710
 * RVA: 0x26E710
 * Ghidra symbol: FUN_1e5dce6e710
 * Signature: undefined FUN_1e5dce6e710(void)
 */

char FUN_1e5dce6e710(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  longlong lVar6;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  if (400 < *(uint *)(param_1 + 0xac)) {
    local_28 = (char *)0x0;
    uStack_20 = 0;
    pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
    local_18 = 0x1c;
    local_10 = 0x1f;
    builtin_strncpy(pcVar5,"Exceeded nested brace limit.",0x1d);
    lVar6 = *(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x70);
    local_48 = (undefined4 *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = pcVar5;
    local_48 = (undefined4 *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x1c;
    local_30 = 0x1f;
    uVar1 = *(undefined4 *)(pcVar5 + 4);
    uVar2 = *(undefined4 *)(pcVar5 + 8);
    uVar3 = *(undefined4 *)(pcVar5 + 0xc);
    *local_48 = *(undefined4 *)pcVar5;
    local_48[1] = uVar1;
    local_48[2] = uVar2;
    local_48[3] = uVar3;
    *(undefined8 *)(local_48 + 4) = *(undefined8 *)(pcVar5 + 0x10);
    local_48[6] = *(undefined4 *)(pcVar5 + 0x18);
    *(char *)(local_48 + 7) = pcVar5[0x1c];
    FUN_1e5dce6ff70(param_1,0x12,lVar6,&local_48,lVar6);
    thunk_FUN_1e5dcd2e250(pcVar5,0x20);
  }
  cVar4 = '\x01';
  do {
    if (*(longlong *)(param_1 + 0x80) == *(longlong *)(param_1 + 0x78)) break;
    cVar4 = (**(code **)(param_1 + 0x68))(param_1);
  } while (cVar4 != '\0');
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
  return cVar4;
}

