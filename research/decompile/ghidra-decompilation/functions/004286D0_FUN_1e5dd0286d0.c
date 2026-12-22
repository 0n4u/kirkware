/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0286d0
 * RVA: 0x4286D0
 * Ghidra symbol: FUN_1e5dd0286d0
 * Signature: undefined FUN_1e5dd0286d0(void)
 */

undefined1 FUN_1e5dd0286d0(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  plVar1 = *(longlong **)(param_1 + 0x6c8);
  bVar7 = 4 < param_3;
  do {
    uVar5 = 2;
    if (plVar1 == (longlong *)0x0) {
LAB_1e5dd028764:
      uVar4 = 5;
      if (param_3 < 6) {
        uVar4 = param_3;
      }
      iVar3 = FUN_1e5dcfe8420("HTTP/",param_2,uVar4);
      if (iVar3 != 0) {
        uVar5 = bVar7;
      }
      return uVar5;
    }
    lVar2 = *plVar1;
    uVar4 = 0xffffffffffffffff;
    do {
      uVar4 = uVar4 + 1;
    } while (*(char *)(lVar2 + uVar4) != '\0');
    uVar6 = param_3;
    if (uVar4 < param_3) {
      uVar6 = 0xffffffffffffffff;
      do {
        uVar6 = uVar6 + 1;
      } while (*(char *)(lVar2 + uVar6) != '\0');
    }
    iVar3 = FUN_1e5dcfe8420(lVar2,param_2,uVar6);
    if (iVar3 != 0) {
      uVar5 = bVar7;
      if (4 < param_3) {
        return bVar7;
      }
      goto LAB_1e5dd028764;
    }
    plVar1 = (longlong *)plVar1[1];
  } while( true );
}

