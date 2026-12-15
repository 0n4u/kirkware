/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb8f0
 * RVA: 0x3FB8F0
 * Ghidra symbol: FUN_1e5dcffb8f0
 * Signature: undefined FUN_1e5dcffb8f0(void)
 */

void FUN_1e5dcffb8f0(longlong param_1,longlong param_2,char *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FUN_1e5dcffdd10(param_2 + 0x40);
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  lVar2 = FUN_1e5dcc50d80(param_1 + 0x470);
  if (lVar2 == 0) {
    *(undefined1 *)(param_2 + 0x1362) = 1;
    *(undefined8 *)(param_2 + 0xc58) = *(undefined8 *)(param_1 + 0x30);
    if (*(longlong *)(param_1 + 0x48) != 0) {
      FUN_1e5dd014580(param_2);
    }
    FUN_1e5dd013810(param_2);
    if (((((*(char *)(param_2 + 0xa5a) == '\0') || (*(int *)(param_1 + 0x498) == 2)) ||
         (*(int *)(param_1 + 0x49c) == 2)) ||
        ((*(int *)(param_1 + 0x590) == 1 || (*(int *)(param_1 + 0x594) == 1)))) &&
       (*(char *)(param_1 + 0x3bd) == '\0')) {
      if (*param_3 == '\0') {
LAB_1e5dcffb9b6:
        cVar1 = FUN_1e5dd0000b0(param_2,param_1);
        if (cVar1 != '\0') {
          if (*(char *)(param_1 + 0x3b9) == '\0') {
            if (*(char *)(param_1 + 0x3b8) == '\0') {
              if (*(char *)(param_1 + 0x3c0) == '\0') {
                uVar3 = *(undefined8 *)(param_1 + 0x70);
              }
              else {
                uVar3 = *(undefined8 *)(param_1 + 0xa0);
              }
            }
            else {
              uVar3 = *(undefined8 *)(param_1 + 0xf8);
            }
          }
          else {
            uVar3 = *(undefined8 *)(param_1 + 0xc0);
          }
          *(undefined8 *)(param_2 + 0xc50) = *(undefined8 *)(param_1 + 0x30);
          FUN_1e5dcfe9190(param_2,"Connection #%lld to host %s left intact",
                          *(undefined8 *)(param_1 + 0x30),uVar3);
          return;
        }
        *(undefined8 *)(param_2 + 0xc50) = 0xffffffffffffffff;
        return;
      }
      cVar1 = FUN_1e5dd002d70(param_1,0);
      if (cVar1 != '\0') goto LAB_1e5dcffb9b6;
    }
    FUN_1e5dd004d60(param_1,1);
    FUN_1e5dd000280(param_2,param_1,*param_3);
  }
  return;
}

