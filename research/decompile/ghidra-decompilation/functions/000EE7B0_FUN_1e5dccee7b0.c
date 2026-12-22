/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccee7b0
 * RVA: 0xEE7B0
 * Ghidra symbol: FUN_1e5dccee7b0
 * Signature: undefined FUN_1e5dccee7b0(void)
 */

undefined8 FUN_1e5dccee7b0(undefined8 param_1,undefined2 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined2 local_res10 [12];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_res10[0] = param_2;
  local_50 = FUN_1e5dcc57130(param_1);
  local_40 = FUN_1e5dcc60c00(&DAT_1e5dd769710,local_28,&local_50);
  local_48 = FUN_1e5dcc0e870(&DAT_1e5dd769710,local_20);
  cVar1 = FUN_1e5dcc0e860(local_40,local_48);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcd01e30(&DAT_1e5dd769710,&local_50);
    local_30 = FUN_1e5dcd01b10(uVar2,local_18,local_res10);
    local_38 = FUN_1e5dcc0e870(uVar2,local_10);
    cVar1 = FUN_1e5dcc0e860(local_30,local_38);
    if (cVar1 == '\0') {
      puVar3 = (undefined8 *)FUN_1e5dcd01f40(uVar2,local_res10);
      uVar2 = *puVar3;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

