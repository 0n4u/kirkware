/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89c80
 * RVA: 0x89C80
 * Ghidra symbol: FUN_1e5dcc89c80
 * Signature: undefined FUN_1e5dcc89c80(void)
 */

void FUN_1e5dcc89c80(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 == (char *)param_1[2]) goto LAB_1e5dcc89cd6;
  if ((*pcVar2 == '\\') && (pcVar1 = pcVar2 + 1, pcVar1 != (char *)param_1[2])) {
    if ((*(uint *)(param_1 + 0x10) & 8) == 0) {
      if ((*pcVar1 != '(') && (*pcVar1 != ')')) goto LAB_1e5dcc89cb7;
LAB_1e5dcc89ccd:
      pcVar2 = pcVar1;
    }
    else {
LAB_1e5dcc89cb7:
      if ((*(uint *)(param_1 + 0x10) & 0x10) == 0) {
        if ((*pcVar1 == '{') || (*pcVar1 == '}')) goto LAB_1e5dcc89ccd;
      }
    }
  }
  *param_1 = pcVar2 + 1;
LAB_1e5dcc89cd6:
  FUN_1e5dcc88f20();
  return;
}

