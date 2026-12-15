/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf98c60
 * RVA: 0x398C60
 * Ghidra symbol: FUN_1e5dcf98c60
 * Signature: undefined FUN_1e5dcf98c60(void)
 */

ulonglong FUN_1e5dcf98c60(longlong param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  iVar1 = *(int *)(param_1 + 0x240);
  uVar3 = 0;
  if (0 < iVar1) {
    puVar5 = *(undefined8 **)(param_1 + 0x248);
    uVar4 = uVar3;
    do {
      iVar2 = strcmp(param_2,(char *)*puVar5);
      if (iVar2 == 0) {
        return uVar4;
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 1;
    } while ((longlong)uVar3 < (longlong)iVar1);
  }
  return 0;
}

