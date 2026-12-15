/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51430
 * RVA: 0x351430
 * Ghidra symbol: FUN_1e5dcf51430
 * Signature: undefined FUN_1e5dcf51430(void)
 */

int FUN_1e5dcf51430(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (((param_1 == 0) || (plVar2 = *(longlong **)(param_1 + 0x30), plVar2 == (longlong *)0x0)) ||
     (*plVar2 != param_1)) {
    return -2;
  }
  iVar5 = (int)plVar2[1];
joined_r0x01e5dcf51460:
  do {
    if (iVar5 == 1) {
      return -1;
    }
    if (iVar5 == 2) {
      if (*(char *)((longlong)plVar2 + 0x2c) == '\0') {
        cVar3 = FUN_1e5dcf51d30(plVar2);
      }
      else {
        cVar3 = FUN_1e5dcf52290();
      }
      if (cVar3 != '\0') {
        return -4;
      }
      if ((*(int *)((longlong)plVar2 + 0x444) != (int)plVar2[0x1f4a] + 1) || ((int)plVar2[2] != 0))
      {
        return 0;
      }
      uVar1 = *(uint *)(plVar2 + 0x18e);
      *(uint *)(plVar2 + 0x18e) = ~uVar1;
      if (2 < *(int *)((longlong)plVar2 + 0x34)) {
        uVar6 = FUN_1e5dd0cbfc0(2);
        FUN_1e5dcdc43c0(uVar6," {0x%08x, 0x%08x}",(int)plVar2[0x18d],~uVar1);
      }
      if (1 < *(int *)((longlong)plVar2 + 0x34)) {
        uVar6 = FUN_1e5dd0cbfc0(2);
        FUN_1e5dcdc43c0(uVar6,&DAT_1e5dd263ff0);
      }
      if (*(uint *)(plVar2 + 0x18e) != *(uint *)(plVar2 + 0x18d)) {
        return -4;
      }
      *(undefined4 *)(plVar2 + 1) = 0xe;
      *(uint *)((longlong)plVar2 + 0xc74) =
           (*(uint *)((longlong)plVar2 + 0xc74) >> 0x1f | *(uint *)((longlong)plVar2 + 0xc74) * 2) ^
           *(uint *)(plVar2 + 0x18e);
    }
    else if (iVar5 < 10) goto joined_r0x01e5dcf51460;
    iVar4 = FUN_1e5dcf57060(plVar2);
    if (iVar4 == 4) {
      if (2 < *(int *)((longlong)plVar2 + 0x34)) {
        uVar6 = FUN_1e5dd0cbfc0(2);
        FUN_1e5dcdc43c0(uVar6,"\n    combined CRCs: stored = 0x%08x, computed = 0x%08x",
                        *(undefined4 *)((longlong)plVar2 + 0xc6c),
                        *(undefined4 *)((longlong)plVar2 + 0xc74));
      }
      iVar5 = 4;
      if (*(int *)((longlong)plVar2 + 0xc74) != *(int *)((longlong)plVar2 + 0xc6c)) {
        iVar5 = -4;
      }
      return iVar5;
    }
    iVar5 = (int)plVar2[1];
    if (iVar5 != 2) {
      return iVar4;
    }
  } while( true );
}

