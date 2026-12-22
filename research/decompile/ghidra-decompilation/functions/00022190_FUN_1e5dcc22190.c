/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22190
 * RVA: 0x22190
 * Ghidra symbol: FUN_1e5dcc22190
 * Signature: undefined FUN_1e5dcc22190(void)
 */

void FUN_1e5dcc22190(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = (char *)*param_1;
  pcVar6 = pcVar7 + param_1[1];
  do {
    if (pcVar7 == pcVar6) {
      return;
    }
    pcVar4 = pcVar7;
    if (*pcVar7 != '{') {
      pcVar4 = (char *)thunk_FUN_1e5dd09e670(pcVar7,pcVar6,0x7b);
      while( true ) {
        pcVar5 = (char *)thunk_FUN_1e5dd09e670(pcVar7,pcVar4,0x7d);
        if (pcVar5 == pcVar4) break;
        pcVar1 = pcVar5 + 1;
        if ((pcVar1 == pcVar4) || (*pcVar1 != '}')) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc17520("Unmatched \'}\' in format string.");
        }
        puVar3 = *(undefined8 **)(param_2 + 0x20);
        for (; pcVar7 != pcVar1; pcVar7 = pcVar7 + 1) {
          cVar2 = *pcVar7;
          if ((ulonglong)puVar3[3] < puVar3[2] + 1) {
            (**(code **)*puVar3)(puVar3);
          }
          *(char *)(puVar3[1] + puVar3[2]) = cVar2;
          puVar3[2] = puVar3[2] + 1;
        }
        *(undefined8 **)(param_2 + 0x20) = puVar3;
        pcVar7 = pcVar5 + 2;
      }
      puVar3 = *(undefined8 **)(param_2 + 0x20);
      for (; pcVar7 != pcVar4; pcVar7 = pcVar7 + 1) {
        cVar2 = *pcVar7;
        if ((ulonglong)puVar3[3] < puVar3[2] + 1) {
          (**(code **)*puVar3)(puVar3);
        }
        *(char *)(puVar3[2] + puVar3[1]) = cVar2;
        puVar3[2] = puVar3[2] + 1;
      }
      *(undefined8 **)(param_2 + 0x20) = puVar3;
      if (pcVar4 == pcVar6) {
        return;
      }
    }
    pcVar7 = (char *)FUN_1e5dcc22630(pcVar4,pcVar6,param_2);
  } while( true );
}

