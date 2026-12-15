/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10600
 * RVA: 0x110600
 * Ghidra symbol: FUN_1e5dcd10600
 * Signature: undefined FUN_1e5dcd10600(void)
 */

void FUN_1e5dcd10600(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined1 local_38 [32];
  
  if (*(char *)(param_1 + 0x20) == '\x01') {
    FUN_1e5dccd9bf0(local_38,"io_context_with_thread_pool is already started");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_38,&DAT_1e5dd2f1de0);
  }
  puVar6 = *(undefined4 **)(param_1 + 8);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  while( true ) {
    if (puVar6 == puVar1) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    plVar4 = (longlong *)FUN_1e5dd09bee4(8);
    *plVar4 = param_1;
    lVar5 = FUN_1e5dd0c5a18(0,0,FUN_1e5dcd15db0,plVar4,0,&uStack_40);
    uVar3 = uStack_40._4_4_;
    if (lVar5 == 0) break;
    if (puVar6[2] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c5b10();
    }
    local_48 = (undefined4)lVar5;
    uStack_44 = (undefined4)((ulonglong)lVar5 >> 0x20);
    uVar2 = (undefined4)uStack_40;
    uStack_40 = 0;
    *puVar6 = local_48;
    puVar6[1] = uStack_44;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    puVar6 = puVar6 + 4;
  }
  uStack_40 = (ulonglong)uStack_40._4_4_ << 0x20;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

