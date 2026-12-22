/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00a1c0
 * RVA: 0x40A1C0
 * Ghidra symbol: FUN_1e5dd00a1c0
 * Signature: undefined FUN_1e5dd00a1c0(void)
 */

ulonglong FUN_1e5dd00a1c0(longlong param_1,longlong param_2,undefined1 param_3,char *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    FUN_1e5dcfe91e0(param_2,param_1,"connect");
    uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
                      (*(longlong **)(param_1 + 8),param_2,param_3,param_4);
    if (((int)uVar3 == 0) && (*param_4 != (char)uVar3)) {
      *param_4 = (char)uVar3;
      if (lVar4 == 0) {
        puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x18) + 0x3e0);
        if ((*(uint *)((longlong)puVar1 + 0x9c) & 0x4000) != 0) {
          FUN_1e5dcfe90a0(param_2,"%s cannot be done over CONNECT",*puVar1);
          return 1;
        }
        lVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0xb0);
        if (lVar4 == 0) {
          return 0x1b;
        }
        FUN_1e5dcfe9190(param_2,"allocate connect buffer");
        FUN_1e5dcfe85a0(lVar4,0x4000);
        FUN_1e5dcfe85a0(lVar4 + 0x20,0x100000);
        FUN_1e5dd035600(param_2,lVar4 + 0x50,1);
        FUN_1e5dd004d60(*(undefined8 *)(param_1 + 0x18),0);
        FUN_1e5dcfe85c0(lVar4);
        FUN_1e5dcfe85c0(lVar4 + 0x20);
        *(undefined4 *)(lVar4 + 0xa8) = 0;
        *(undefined4 *)(lVar4 + 0x98) = 1;
        *(undefined8 *)(lVar4 + 0xa0) = 0;
        *(undefined1 *)(lVar4 + 0xad) = 0;
        *(longlong *)(param_1 + 0x10) = lVar4;
      }
      uVar2 = FUN_1e5dd00a560(param_1,param_2,lVar4);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x1338));
        *(undefined8 *)(param_2 + 0x1338) = 0;
        if ((*(longlong *)(param_1 + 0x10) != 0) &&
           (*(int *)(*(longlong *)(param_1 + 0x10) + 0xa8) == 4)) {
          *param_4 = '\x01';
          *(undefined1 *)(param_1 + 0x24) = 1;
          FUN_1e5dcffebe0(param_2 + 0x100,param_2);
          FUN_1e5dcfe7070(param_2);
          FUN_1e5dd0070e0(param_2,0);
          FUN_1e5dd0070a0(param_2,0);
          FUN_1e5dd00b180(param_1,param_2);
          return 0;
        }
      }
      *param_4 = '\0';
    }
  }
  else {
    *param_4 = '\x01';
    uVar3 = 0;
  }
  return uVar3;
}

