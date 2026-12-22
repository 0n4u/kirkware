/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007590
 * RVA: 0x407590
 * Ghidra symbol: FUN_1e5dd007590
 * Signature: undefined FUN_1e5dd007590(void)
 */

int FUN_1e5dd007590(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar3 = (undefined4 *)FUN_1e5dd010ae0(&local_18);
  local_18 = *puVar3;
  uStack_14 = puVar3[1];
  uStack_10 = puVar3[2];
  uStack_c = puVar3[3];
  cVar1 = FUN_1e5dd007900(param_1,&local_18);
  if ((*(byte *)(param_1 + 0xb0c) & 0x10) != 0) {
    return 0;
  }
  if (*(longlong *)(param_1 + 0x270) == 0) {
    if (*(longlong *)(param_1 + 0x268) == 0) goto LAB_1e5dd0076ac;
    FUN_1e5dcffa720(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x268))
                      (*(undefined8 *)(param_1 + 0x2f0),(double)*(longlong *)(param_1 + 0xac8),
                       (double)*(longlong *)(param_1 + 0xad0),(double)*(longlong *)(param_1 + 0xa98)
                       ,(double)*(longlong *)(param_1 + 0xaa0));
  }
  else {
    FUN_1e5dcffa720(param_1,1);
    iVar2 = (**(code **)(param_1 + 0x270))
                      (*(undefined8 *)(param_1 + 0x2f0),*(undefined8 *)(param_1 + 0xac8),
                       *(undefined8 *)(param_1 + 0xad0),*(undefined8 *)(param_1 + 0xa98),
                       *(undefined8 *)(param_1 + 0xaa0));
  }
  FUN_1e5dcffa720(param_1,0);
  if (iVar2 != 0x10000001) {
    if (iVar2 != 0) {
      FUN_1e5dcfe90a0(param_1,"Callback aborted");
    }
    return iVar2;
  }
LAB_1e5dd0076ac:
  if (cVar1 != '\0') {
    FUN_1e5dd007b90(param_1);
  }
  return 0;
}

