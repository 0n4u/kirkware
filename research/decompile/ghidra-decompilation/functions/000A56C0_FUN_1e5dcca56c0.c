/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca56c0
 * RVA: 0xA56C0
 * Ghidra symbol: FUN_1e5dcca56c0
 * Signature: undefined FUN_1e5dcca56c0(void)
 */

undefined8
FUN_1e5dcca56c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char *local_150;
  char *local_148;
  undefined1 local_e8 [32];
  char *local_c8;
  undefined4 local_c0;
  char local_b0 [72];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  puVar5 = local_e8;
  for (lVar4 = 0x78; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar1 = (*DAT_1e5dd3ea360)(param_2,1,local_e8,param_4,0);
  if ((iVar1 != 0) && (iVar1 = (*DAT_1e5dd3ea510)(param_2,&DAT_1e5dd2648cc,local_e8), iVar1 != 0)) {
    if (&stack0x00000000 == (undefined1 *)0xb0) {
      if (local_c8 == (char *)0x0) {
        local_150 = "unknown";
      }
      else {
        local_150 = local_c8;
      }
      local_148 = local_150;
    }
    else {
      local_148 = local_b0;
    }
    uVar2 = FUN_1e5dcc17160(local_28,local_c0);
    uVar3 = FUN_1e5dcc0ca20(local_48,local_148);
    uVar3 = FUN_1e5dcc35a60(local_68,uVar3,&DAT_1e5dd263b60);
    FUN_1e5dcc5fa60(param_1,uVar3,uVar2);
    thunk_FUN_1e5dcc10ce0(local_68);
    thunk_FUN_1e5dcc10ce0(local_48);
    thunk_FUN_1e5dcc10ce0(local_28);
    return param_1;
  }
  FUN_1e5dcc0ca20(param_1,"unknown:0");
  return param_1;
}

