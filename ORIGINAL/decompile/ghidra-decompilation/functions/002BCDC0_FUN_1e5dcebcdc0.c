/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebcdc0
 * RVA: 0x2BCDC0
 * Ghidra symbol: FUN_1e5dcebcdc0
 * Signature: undefined FUN_1e5dcebcdc0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcebce8d) */
/* WARNING: Removing unreachable block (ram,0x01e5dcebcfa2) */
/* WARNING: Removing unreachable block (ram,0x01e5dcebcf62) */
/* WARNING: Removing unreachable block (ram,0x01e5dcebcf8d) */

void FUN_1e5dcebcdc0(void)

{
  char *pcVar1;
  longlong *plVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [56];
  undefined8 local_18;
  
  local_18 = 0;
  pcVar1 = (char *)FUN_1e5dcc108e0(0x30);
  builtin_strncpy(pcVar1,"exploits_tickbase_shift_fakecommands",0x25);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_60);
  FUN_1e5dce0a810("allow fake commands",*plVar2 + 0x30,0,0,local_50,0,0);
  thunk_FUN_1e5dcd2e250();
  local_18 = 0;
  pcVar1 = (char *)FUN_1e5dcc108e0(0x30);
  builtin_strncpy(pcVar1,"exploits_tickbase_uncharge_attack",0x22);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_60);
  FUN_1e5dce0a810("uncharge on attack",*plVar2 + 0x30,0,0,local_50,0,0);
  thunk_FUN_1e5dcd2e250();
  return;
}

