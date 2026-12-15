/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c83b4
 * RVA: 0x4C83B4
 * Ghidra symbol: FUN_1e5dd0c83b4
 * Signature: undefined FUN_1e5dd0c83b4(void)
 */

undefined8 FUN_1e5dd0c83b4(char *param_1,undefined8 *param_2)

{
  char cVar1;
  char *in_RAX;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  lVar3 = lVar2;
  do {
    cVar1 = *param_1;
    in_RAX = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar1);
    if ((cVar1 != (&DAT_1e5dd1f6018)[lVar3]) && (cVar1 != (&DAT_1e5dd1f601c)[lVar3]))
    goto LAB_1e5dd0c83f5;
    lVar3 = lVar3 + 1;
    cVar1 = *(char *)*param_2;
    in_RAX = (char *)*param_2 + 1;
    *param_2 = in_RAX;
    *param_1 = cVar1;
  } while (lVar3 != 4);
  lVar2 = 1;
LAB_1e5dd0c83f5:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)lVar2);
}

