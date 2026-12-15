/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed640
 * RVA: 0x3ED640
 * Ghidra symbol: FUN_1e5dcfed640
 * Signature: undefined FUN_1e5dcfed640(void)
 */

bool FUN_1e5dcfed640(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  
  if ((((*(char *)(param_2 + 0xd) == *(char *)(param_3 + 0xd)) &&
       (*(int *)((longlong)param_2 + 100) == *(int *)((longlong)param_3 + 100))) &&
      (*(char *)(param_2 + 0xc) == *(char *)(param_3 + 0xc))) &&
     (((*(char *)((longlong)param_2 + 0x69) == *(char *)((longlong)param_3 + 0x69) &&
       (*(char *)((longlong)param_2 + 0x6a) == *(char *)((longlong)param_3 + 0x6a))) &&
      (*(char *)((longlong)param_2 + 0x6b) == *(char *)((longlong)param_3 + 0x6b))))) {
    puVar1 = (undefined8 *)param_2[8];
    puVar2 = (undefined8 *)param_3[8];
    if (puVar1 == (undefined8 *)0x0) {
      bVar5 = puVar2 == (undefined8 *)0x0;
    }
    else {
      if (puVar2 == (undefined8 *)0x0) {
        return false;
      }
      if (puVar1[1] != puVar2[1]) {
        return false;
      }
      iVar4 = memcmp((void *)*puVar1,(void *)*puVar2,puVar1[1]);
      bVar5 = iVar4 == 0;
    }
    if (bVar5) {
      puVar1 = (undefined8 *)param_2[9];
      puVar2 = (undefined8 *)param_3[9];
      if (puVar1 == (undefined8 *)0x0) {
        bVar5 = puVar2 == (undefined8 *)0x0;
      }
      else {
        if (puVar2 == (undefined8 *)0x0) {
          return false;
        }
        if (puVar1[1] != puVar2[1]) {
          return false;
        }
        iVar4 = memcmp((void *)*puVar1,(void *)*puVar2,puVar1[1]);
        bVar5 = iVar4 == 0;
      }
      if (bVar5) {
        puVar1 = (undefined8 *)param_2[10];
        puVar2 = (undefined8 *)param_3[10];
        if (puVar1 == (undefined8 *)0x0) {
          bVar5 = puVar2 == (undefined8 *)0x0;
        }
        else {
          if (puVar2 == (undefined8 *)0x0) {
            return false;
          }
          if (puVar1[1] != puVar2[1]) {
            return false;
          }
          iVar4 = memcmp((void *)*puVar1,(void *)*puVar2,puVar1[1]);
          bVar5 = iVar4 == 0;
        }
        if (((bVar5) && (cVar3 = FUN_1e5dcfe8290(*param_2,*param_3), cVar3 != '\0')) &&
           (((cVar3 = FUN_1e5dcfe8290(param_2[1],param_3[1]), cVar3 != '\0' &&
             ((((cVar3 = FUN_1e5dcfe8290(param_2[2],param_3[2]), cVar3 != '\0' &&
                (cVar3 = FUN_1e5dcfe8290(param_2[3],param_3[3]), cVar3 != '\0')) &&
               (iVar4 = FUN_1e5dcfe83b0(param_2[4],param_3[4]), iVar4 != 0)) &&
              ((iVar4 = FUN_1e5dcfe83b0(param_2[5],param_3[5]), iVar4 != 0 &&
               (iVar4 = FUN_1e5dcfe83b0(param_2[0xb],param_3[0xb]), iVar4 != 0)))))) &&
            (iVar4 = FUN_1e5dcfe83b0(param_2[7],param_3[7]), iVar4 != 0)))) {
          iVar4 = FUN_1e5dcfe83b0(param_2[6],param_3[6]);
          return iVar4 != 0;
        }
      }
    }
  }
  return false;
}

