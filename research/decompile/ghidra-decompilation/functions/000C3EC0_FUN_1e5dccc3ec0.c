/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc3ec0
 * RVA: 0xC3EC0
 * Ghidra symbol: FUN_1e5dccc3ec0
 * Signature: undefined FUN_1e5dccc3ec0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dccc3ec0(undefined8 param_1)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc0ca20(local_50,"misc_freecam");
  pcVar3 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,local_50);
  if (*pcVar3 != '\0') {
    uVar4 = FUN_1e5dcc0ca20(local_30,"misc_freecam_key");
    cVar2 = FUN_1e5dcc065e0(uVar4,0);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_1e5dccc3f51;
    }
  }
  bVar1 = false;
LAB_1e5dccc3f51:
  thunk_FUN_1e5dcc10ce0(local_50);
  if (bVar1) {
    FUN_1e5dcc55e50(param_1);
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)_DAT_1e5dd769ca8,0));
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)_DAT_1e5dd769cac,0));
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)_DAT_1e5dd769cb0,0));
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd262700);
  }
  else {
    (*DAT_1e5dd3ea458)(param_1);
  }
  return 1;
}

