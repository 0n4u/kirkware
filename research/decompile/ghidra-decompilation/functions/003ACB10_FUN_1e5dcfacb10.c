/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfacb10
 * RVA: 0x3ACB10
 * Ghidra symbol: FUN_1e5dcfacb10
 * Signature: undefined FUN_1e5dcfacb10(void)
 */

undefined8 * FUN_1e5dcfacb10(longlong param_1,char *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  bVar3 = false;
  puVar2 = *(undefined8 **)(param_1 + 0x1a0);
  uVar5 = 0;
  uVar7 = uVar5;
  puVar8 = puVar2;
  if (0 < (longlong)iVar1) {
    do {
      uVar6 = (uint)uVar7;
      if (bVar3) goto LAB_1e5dcfacb7b;
      iVar4 = strcmp((char *)*puVar8,param_2);
      if (iVar4 == 0) {
        bVar3 = true;
      }
      uVar6 = uVar6 + 1;
      uVar5 = uVar5 + 1;
      uVar7 = (ulonglong)uVar6;
      puVar8 = puVar8 + 3;
    } while ((longlong)uVar5 < (longlong)iVar1);
    if (bVar3) {
LAB_1e5dcfacb7b:
      return puVar2 + (longlong)(int)uVar6 * 3 + -3;
    }
  }
  return (undefined8 *)0x0;
}

