/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01df10
 * RVA: 0x41DF10
 * Ghidra symbol: FUN_1e5dd01df10
 * Signature: undefined FUN_1e5dd01df10(void)
 */

ulonglong FUN_1e5dd01df10(longlong param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *param_2 = 0;
  if ((*(longlong *)(param_1 + 0x7e0) != 0) &&
     (uVar4 = FUN_1e5dcfe5f00(*(longlong *)(param_1 + 0x7e0),0,*(longlong *)(param_1 + 0x1c8) + 8,0,
                              3), (int)uVar4 != 0)) {
    return uVar4;
  }
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
  FUN_1e5dd0070e0(param_1,0);
  FUN_1e5dd0070a0(param_1,0);
  FUN_1e5dd0070f0(param_1,0xffffffffffffffff);
  FUN_1e5dd0070b0(param_1,0xffffffffffffffff);
  puVar1 = *(undefined4 **)(param_1 + 0x1c8);
  FUN_1e5dcfe9410(param_1,"smtp_perform(), start");
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    *puVar1 = 1;
  }
  *param_2 = 0;
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_1 + 0xa20);
  *(undefined2 *)(puVar1 + 10) = 0x100;
  puVar1[6] = 0;
  *(undefined8 *)(puVar1 + 8) = 2;
  if (((*(char *)(param_1 + 0x1369) == '\0') && (*(int *)(param_1 + 0x358) == 0)) ||
     (*(longlong *)(param_1 + 0xa20) == 0)) {
    uVar3 = FUN_1e5dd01eb80(param_1);
  }
  else {
    uVar3 = FUN_1e5dd01eea0(param_1);
  }
  if (uVar3 == 0) {
    uVar3 = FUN_1e5dd01e470(param_1,param_2);
    uVar2 = FUN_1e5dd002d10(*(undefined8 *)(param_1 + 0x18),0);
  }
  uVar5 = (uint)*param_2;
  FUN_1e5dcfe9410(param_1,"smtp_perform() -> %d, connected=%d, done=%d",uVar3,uVar2,uVar5);
  if ((uVar3 == 0) && (*param_2 != 0)) {
    if (**(int **)(param_1 + 0x1c8) != 0) {
      FUN_1e5dd0337a0(param_1);
    }
    uVar3 = 0;
  }
  FUN_1e5dcfe9410(param_1,"smtp_regular_transfer() -> %d, done=%d",uVar3,*param_2,uVar5);
  FUN_1e5dcfe9410(param_1,"smtp_do() -> %d, done=%d",uVar3,*param_2);
  return (ulonglong)uVar3;
}

