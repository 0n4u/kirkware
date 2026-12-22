/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce456d0
 * RVA: 0x2456D0
 * Ghidra symbol: FUN_1e5dce456d0
 * Signature: undefined FUN_1e5dce456d0(void)
 */

ulonglong FUN_1e5dce456d0(undefined8 *param_1,undefined8 *param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *in_RAX;
  int iVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)param_1[2];
  if (param_2 < puVar1) {
    uVar2 = param_1[3];
    do {
      in_RAX = param_1;
      if (0xf < uVar2) {
        in_RAX = (undefined8 *)*param_1;
      }
      if (*(char *)((longlong)in_RAX + (longlong)param_2) == ']') {
        in_RAX = param_2;
        for (iVar3 = 0;
            (in_RAX = (undefined8 *)((longlong)in_RAX + 1), in_RAX < puVar1 && (iVar3 < param_3));
            iVar3 = iVar3 + 1) {
          puVar4 = param_1;
          if (0xf < uVar2) {
            puVar4 = (undefined8 *)*param_1;
          }
          if (*(char *)((longlong)puVar4 + (longlong)in_RAX) != '=') goto LAB_1e5dce4574d;
        }
        if ((iVar3 == param_3) && (in_RAX < puVar1)) {
          puVar4 = param_1;
          if (0xf < uVar2) {
            puVar4 = (undefined8 *)*param_1;
          }
          if (*(char *)((longlong)puVar4 + (longlong)in_RAX) == ']') {
            *param_4 = in_RAX;
            return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
          }
        }
      }
LAB_1e5dce4574d:
      param_2 = (undefined8 *)((longlong)param_2 + 1);
    } while (param_2 < puVar1);
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

