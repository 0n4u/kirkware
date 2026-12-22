/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce84350
 * RVA: 0x284350
 * Ghidra symbol: FUN_1e5dce84350
 * Signature: undefined FUN_1e5dce84350(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce84350(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar2 = DAT_1e5dd76a210;
  if ((longlong **)param_2 != &DAT_1e5dd76a210) {
    FUN_1e5dcc633e0(&DAT_1e5dd76a210,&DAT_1e5dd76a210,DAT_1e5dd76a210[1]);
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2[2] = (longlong)plVar2;
    _DAT_1e5dd76a218 = 0;
    lVar5 = FUN_1e5dcef06f0(&DAT_1e5dd76a210,*(undefined8 *)(*param_2 + 8),DAT_1e5dd76a210);
    DAT_1e5dd76a210[1] = lVar5;
    _DAT_1e5dd76a218 = param_2[1];
    plVar2 = (longlong *)DAT_1e5dd76a210[1];
    if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      plVar3 = (longlong *)*plVar2;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar3 + 0x19);
        plVar2 = plVar3;
        plVar3 = (longlong *)*plVar3;
      }
      *DAT_1e5dd76a210 = (longlong)plVar2;
      lVar5 = *(longlong *)(DAT_1e5dd76a210[1] + 0x10);
      cVar1 = *(char *)(lVar5 + 0x19);
      lVar4 = DAT_1e5dd76a210[1];
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(longlong *)(lVar5 + 0x10) + 0x19);
        lVar4 = lVar5;
        lVar5 = *(longlong *)(lVar5 + 0x10);
      }
      DAT_1e5dd76a210[2] = lVar4;
      return;
    }
    *DAT_1e5dd76a210 = (longlong)DAT_1e5dd76a210;
    DAT_1e5dd76a210[2] = (longlong)DAT_1e5dd76a210;
  }
  return;
}

