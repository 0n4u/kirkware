/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc56eb0
 * RVA: 0x56EB0
 * Ghidra symbol: FUN_1e5dcc56eb0
 * Signature: undefined FUN_1e5dcc56eb0(void)
 */

ulonglong FUN_1e5dcc56eb0(longlong param_1)

{
  char cVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  if ((param_1 == 0) || (param_1 == 0)) {
    uVar2 = in_RAX & 0xffffffffffffff00;
  }
  else {
    local_50 = param_1;
    puVar3 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_28);
    local_48 = *puVar3;
    puVar3 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b338,local_20);
    local_40 = *puVar3;
    local_30 = FUN_1e5dcc5fa90(local_18,local_40,local_48,&local_50);
    local_38 = FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_10);
    cVar1 = FUN_1e5dcc0e860(local_30,local_38);
    uVar2 = (ulonglong)(cVar1 == '\0');
  }
  return uVar2;
}

