/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9260
 * RVA: 0xD9260
 * Ghidra symbol: FUN_1e5dccd9260
 * Signature: undefined FUN_1e5dccd9260(void)
 */

undefined8 * FUN_1e5dccd9260(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  longlong lVar2;
  
  if (param_3 == 1) {
    pcVar1 = "broken promise";
  }
  else if (param_3 == 2) {
    pcVar1 = "future already retrieved";
  }
  else if (param_3 == 3) {
    pcVar1 = "promise already satisfied";
  }
  else {
    if (param_3 != 4) {
      pcVar1 = (char *)FUN_1e5dd0a08c4(param_3);
      lVar2 = -1;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (pcVar1[lVar2] != '\0');
      goto LAB_1e5dccd92f9;
    }
    pcVar1 = "no state";
  }
  lVar2 = -1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (pcVar1[lVar2] != '\0');
LAB_1e5dccd92f9:
  FUN_1e5dcc0ca90(param_2,pcVar1);
  return param_2;
}

