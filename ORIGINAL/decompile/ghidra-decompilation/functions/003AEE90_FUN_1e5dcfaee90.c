/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaee90
 * RVA: 0x3AEE90
 * Ghidra symbol: FUN_1e5dcfaee90
 * Signature: undefined FUN_1e5dcfaee90(void)
 */

undefined8 FUN_1e5dcfaee90(longlong param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = *(longlong *)(param_1 + 0xe8);
  if ((((lVar2 != 0) && (*(int *)(lVar2 + 0x58) != 0)) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    plVar3 = (longlong *)FUN_1e5dcf7c740(param_2,*(undefined8 *)(lVar2 + 0x78));
    if ((plVar3 != (longlong *)0x0) &&
       (lVar2 = *(longlong *)(lVar2 + 0x60) + *plVar3 * 0x18, lVar2 != 0)) {
      iVar1 = *(int *)(lVar2 + 8);
      if (iVar1 == 1) {
        *param_3 = 1;
        *(undefined8 *)(param_3 + 2) = *(undefined8 *)(lVar2 + 0x10);
        return 0;
      }
      if (iVar1 == 2) {
        *param_3 = 2;
        param_3[2] = *(undefined4 *)(lVar2 + 0x10);
        return 0;
      }
      if (iVar1 == 3) {
        *param_3 = 3;
        param_3[2] = *(undefined4 *)(lVar2 + 0x10);
        return 0;
      }
    }
  }
  return 6;
}

