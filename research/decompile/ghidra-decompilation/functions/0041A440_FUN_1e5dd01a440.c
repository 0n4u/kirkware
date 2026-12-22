/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01a440
 * RVA: 0x41A440
 * Ghidra symbol: FUN_1e5dd01a440
 * Signature: undefined FUN_1e5dd01a440(void)
 */

undefined8 FUN_1e5dd01a440(longlong param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 local_res10 [8];
  
  *param_2 = '\0';
  uVar4 = FUN_1e5dd01b3e0();
  if ((int)uVar4 == 0) {
    if (*(longlong *)(param_1 + 0x7e0) != 0) {
      lVar3 = *(longlong *)(param_1 + 0x1c8);
      uVar4 = FUN_1e5dcfe5f00(*(longlong *)(param_1 + 0x7e0),0,lVar3 + 0x40,0,3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      pcVar5 = *(char **)(lVar3 + 0x40);
      cVar2 = *pcVar5;
      while (cVar2 != '\0') {
        if (cVar2 == ' ') {
          uVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar5);
          *(undefined8 *)(lVar3 + 0x48) = uVar4;
          *pcVar5 = '\0';
          if (*(longlong *)(lVar3 + 0x48) == 0) {
            return 0x1b;
          }
          break;
        }
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar1;
      }
    }
    *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
    FUN_1e5dd0070e0(param_1,0);
    FUN_1e5dd0070a0(param_1,0);
    FUN_1e5dd0070f0(param_1,0xffffffffffffffff);
    FUN_1e5dd0070b0(param_1,0xffffffffffffffff);
    uVar4 = FUN_1e5dd01b700(param_1,local_res10,param_2);
    if (((int)uVar4 == 0) && (*param_2 != (char)uVar4)) {
      if (**(int **)(param_1 + 0x1c8) != 0) {
        FUN_1e5dd0337a0(param_1);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

