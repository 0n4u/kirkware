/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042c00
 * RVA: 0x442C00
 * Ghidra symbol: FUN_1e5dd042c00
 * Signature: undefined FUN_1e5dd042c00(void)
 */

ulonglong FUN_1e5dd042c00(char *param_1,char *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  char cVar4;
  bool bVar5;
  
  cVar1 = *param_1;
  bVar2 = false;
  uVar3 = 0xff;
  while (((cVar1 != '\0' && (cVar1 != '=')) && (in_RAX = uVar3, (int)uVar3 != 0))) {
    param_1 = param_1 + 1;
    *param_2 = cVar1;
    param_2 = param_2 + 1;
    cVar1 = *param_1;
    uVar3 = (ulonglong)((int)uVar3 - 1);
  }
  *param_2 = '\0';
  if (*param_1 != '=') {
LAB_1e5dd042cfb:
    return in_RAX & 0xffffffffffffff00;
  }
  cVar1 = param_1[1];
  in_RAX = 0;
  bVar5 = cVar1 == '\"';
  cVar4 = cVar1;
  if (bVar5) {
    cVar4 = param_1[2];
  }
  param_1 = param_1 + (ulonglong)(cVar1 == '\"') + 1;
  uVar3 = 0x3ff;
  if (cVar4 != '\0') {
    do {
      in_RAX = uVar3;
      uVar3 = (ulonglong)((int)in_RAX - 1);
      if ((int)in_RAX == 0) break;
      if (bVar2) goto LAB_1e5dd042cc9;
      cVar1 = *param_1;
      in_RAX = 0;
      if ((cVar1 == '\n') || (cVar1 == '\r')) {
        if (bVar5) goto LAB_1e5dd042cfb;
        uVar3 = 0;
      }
      else if (cVar1 == '\"') {
        if (!bVar5) goto LAB_1e5dd042cfb;
        uVar3 = 0;
      }
      else if (cVar1 == ',') {
        if (bVar5) goto LAB_1e5dd042cc9;
        uVar3 = 0;
      }
      else if ((cVar1 == '\\') && (bVar5)) {
        bVar2 = true;
      }
      else {
LAB_1e5dd042cc9:
        bVar2 = false;
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      in_RAX = 0;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
    if (bVar2) goto LAB_1e5dd042cfb;
  }
  *param_3 = '\0';
  *param_4 = param_1;
  return CONCAT71((int7)(in_RAX >> 8),1);
}

