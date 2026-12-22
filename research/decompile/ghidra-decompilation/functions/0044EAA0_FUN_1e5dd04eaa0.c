/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04eaa0
 * RVA: 0x44EAA0
 * Ghidra symbol: FUN_1e5dd04eaa0
 * Signature: undefined FUN_1e5dd04eaa0(void)
 */

void FUN_1e5dd04eaa0(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  size_t sVar2;
  char *pcVar3;
  uint *puVar4;
  longlong *plVar5;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (0 < param_4)) && (param_3 != 0)) {
    lVar1 = FUN_1e5dd04dfb0(param_1,*(undefined8 *)(param_2 + 0x148),
                            *(undefined4 *)(param_2 + 0x150),param_4,0x20);
    if (lVar1 == 0) {
      pcVar3 = "too many sPLT chunks";
    }
    else {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x148));
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x20;
      *(longlong *)(param_2 + 0x148) = lVar1;
      plVar5 = (longlong *)(lVar1 + (longlong)*(int *)(param_2 + 0x150) * 0x20);
      puVar4 = (uint *)(param_3 + 0x18);
      do {
        if ((*(longlong *)(puVar4 + -6) == 0) || (*(longlong *)(puVar4 + -2) == 0)) {
          FUN_1e5dd044a20(param_1,"png_set_sPLT: invalid sPLT");
        }
        else {
          *(char *)(plVar5 + 1) = (char)puVar4[-4];
          sVar2 = strlen(*(char **)(puVar4 + -6));
          lVar1 = FUN_1e5dd04df30(param_1,sVar2 + 1);
          *plVar5 = lVar1;
          if (lVar1 == 0) break;
          FUN_1e5dd16b4d0(lVar1,*(undefined8 *)(puVar4 + -6),sVar2 + 1);
          lVar1 = FUN_1e5dd04dec0(param_1,*puVar4,10);
          plVar5[2] = lVar1;
          if (lVar1 == 0) {
            FUN_1e5dd04de40(param_1,*plVar5);
            *plVar5 = 0;
            break;
          }
          *(uint *)(plVar5 + 3) = *puVar4;
          FUN_1e5dd16b4d0(lVar1,*(undefined8 *)(puVar4 + -2),(ulonglong)*puVar4 * 10);
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
          plVar5 = plVar5 + 4;
          *(int *)(param_2 + 0x150) = *(int *)(param_2 + 0x150) + 1;
          puVar4 = puVar4 + 8;
        }
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      if (param_4 < 1) {
        return;
      }
      pcVar3 = "sPLT out of memory";
    }
    FUN_1e5dd044b20(param_1,pcVar3,1);
  }
  return;
}

