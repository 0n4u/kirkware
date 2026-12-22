/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04f140
 * RVA: 0x44F140
 * Ghidra symbol: FUN_1e5dd04f140
 * Signature: undefined FUN_1e5dd04f140(void)
 */

void FUN_1e5dd04f140(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (0 < param_4)) && (param_3 != 0)) {
    lVar2 = FUN_1e5dd04dfb0(param_1,*(undefined8 *)(param_2 + 0x138),
                            *(undefined4 *)(param_2 + 0x140),param_4,0x20);
    if (lVar2 == 0) {
      FUN_1e5dd044b20(param_1,"too many unknown chunks",1);
    }
    else {
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0x138));
      plVar4 = (longlong *)(param_3 + 0x10);
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x200;
      *(longlong *)(param_2 + 0x138) = lVar2;
      puVar3 = (undefined4 *)(lVar2 + (longlong)*(int *)(param_2 + 0x140) * 0x20);
      do {
        *puVar3 = (int)plVar4[-2];
        *(undefined1 *)(puVar3 + 1) = 0;
        uVar1 = FUN_1e5dd04e0e0(param_1,(char)plVar4[1]);
        *(undefined1 *)(puVar3 + 6) = uVar1;
        if (*plVar4 == 0) {
          *(undefined8 *)(puVar3 + 2) = 0;
          lVar2 = 0;
LAB_1e5dd04f263:
          *(longlong *)(puVar3 + 4) = lVar2;
          puVar3 = puVar3 + 8;
          *(int *)(param_2 + 0x140) = *(int *)(param_2 + 0x140) + 1;
        }
        else {
          lVar2 = FUN_1e5dd04df30(param_1);
          *(longlong *)(puVar3 + 2) = lVar2;
          if (lVar2 != 0) {
            FUN_1e5dd16b4d0(lVar2,plVar4[-1],*plVar4);
            lVar2 = *plVar4;
            goto LAB_1e5dd04f263;
          }
          FUN_1e5dd044b20(param_1,"unknown chunk: out of memory",1);
        }
        param_4 = param_4 + -1;
        plVar4 = plVar4 + 4;
      } while (0 < param_4);
    }
  }
  return;
}

