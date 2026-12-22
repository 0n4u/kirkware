/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02a290
 * RVA: 0x42A290
 * Ghidra symbol: FUN_1e5dd02a290
 * Signature: undefined FUN_1e5dd02a290(void)
 */

undefined8 FUN_1e5dd02a290(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x118);
  lVar4 = FUN_1e5dcfe7800();
  if (lVar4 < 0) {
    uVar5 = 0xffffffffffffffff;
  }
  else {
    uVar5 = lVar4 - lVar1;
    if (uVar5 < 2000) {
      bVar2 = true;
      goto LAB_1e5dd02a2e0;
    }
  }
  bVar2 = false;
LAB_1e5dd02a2e0:
  cVar3 = FUN_1e5dcfe74b0(param_1);
  if ((*(char *)(param_1 + 0x1e1) != '\0') || (bVar2)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  pcVar8 = (char *)0x0;
  if (cVar3 != '\0') {
    FUN_1e5dcfe9190(param_1,"Need to rewind upload for next request");
    FUN_1e5dcfe77f0(param_1,1);
  }
  if ((*(char *)(param_2 + 0x3bd) == '\0') && (bVar2)) {
    bVar2 = true;
    if (((*(int *)(param_1 + 0xd2c) == 8) || (*(int *)(param_1 + 0xd1c) == 8)) &&
       ((pcVar8 = "NTML", *(int *)(param_2 + 0x498) != 0 || (*(int *)(param_2 + 0x49c) != 0)))) {
      bVar2 = false;
    }
    if ((((*(int *)(param_1 + 0xd2c) != 4) && (*(int *)(param_1 + 0xd1c) != 4)) ||
        ((pcVar8 = "NEGOTIATE", *(int *)(param_2 + 0x590) == 0 && (*(int *)(param_2 + 0x594) == 0)))
        ) && (bVar2)) {
      pcVar7 = "";
      if ((longlong)uVar5 < 0) {
        pcVar6 = "";
        if (pcVar8 != (char *)0x0) {
          pcVar7 = " send, ";
          pcVar6 = pcVar8;
        }
        FUN_1e5dcfe9190(param_1,"%s%sclose instead of sending unknown amount of more bytes",pcVar6,
                        pcVar7);
      }
      else {
        pcVar6 = "";
        if (pcVar8 != (char *)0x0) {
          pcVar7 = " send, ";
          pcVar6 = pcVar8;
        }
        FUN_1e5dcfe9190(param_1,"%s%sclose instead of sending %lld more bytes",pcVar6,pcVar7,uVar5);
      }
      FUN_1e5dd004d60(param_2,2);
      *(undefined8 *)(param_1 + 0x100) = 0;
    }
  }
  return 0;
}

