/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9fe30
 * RVA: 0x9FE30
 * Ghidra symbol: FUN_1e5dcc9fe30
 * Signature: undefined FUN_1e5dcc9fe30(void)
 */

undefined4 FUN_1e5dcc9fe30(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong unaff_GS_OFFSET;
  int local_5d4;
  undefined1 local_5c8 [8];
  code *local_5c0;
  undefined1 *local_5b8;
  undefined8 local_5b0;
  code *local_5a8;
  code *local_5a0;
  undefined1 local_598 [16];
  undefined1 local_588 [16];
  undefined1 local_578 [32];
  undefined1 local_558 [16];
  undefined1 local_548 [32];
  undefined1 local_528 [64];
  undefined1 local_4e8 [64];
  undefined1 local_4a8 [64];
  undefined1 local_468 [64];
  undefined1 local_428 [64];
  undefined1 local_3e8 [64];
  undefined1 local_3a8 [64];
  undefined1 local_368 [64];
  undefined1 local_328 [64];
  undefined1 local_2e8 [64];
  undefined1 local_2a8 [64];
  undefined1 local_268 [64];
  undefined1 local_228 [64];
  undefined1 local_1e8 [64];
  undefined1 local_1a8 [64];
  undefined1 local_168 [64];
  undefined1 local_128 [64];
  undefined1 local_e8 [64];
  undefined1 local_a8 [64];
  undefined1 local_68 [64];
  undefined1 local_28 [24];
  
  FUN_1e5dcc52d50(local_578,param_1,1);
  cVar1 = FUN_1e5dcc55b50(param_1,2,1);
  if (cVar1 == '\0') {
    local_5d4 = 0;
  }
  else {
    local_5c0 = DAT_1e5dd3ea160;
    local_5d4 = (*DAT_1e5dd3ea160)(param_1,2);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76e670) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76e670), DAT_1e5dd76e670 == -1)) {
    FUN_1e5dcccd040(local_528,"legit","legit_enable_key");
    FUN_1e5dcccd040(local_4e8,"triggerbot","legit_triggerbot_key");
    FUN_1e5dcccd040(local_4a8,&DAT_1e5dd25fc60,"rage_enable_key");
    FUN_1e5dcccd040(local_468,"antiaim","rage_antiaim_enable_key");
    FUN_1e5dcccd040(local_428,"thirdperson","misc_thirdperson_key");
    FUN_1e5dcccd040(local_3e8,"freecam","misc_freecam_key");
    FUN_1e5dcccd040(local_3a8,"slow motion","exploits_slowmotion_key");
    FUN_1e5dcccd040(local_368,"desynculator","exploits_desynculator_key");
    FUN_1e5dcccd040(local_328,"sequence freeze","exploits_seq_freeze_key");
    FUN_1e5dcccd040(local_2e8,"fakelag","misc_fakelag_key");
    FUN_1e5dcccd040(local_2a8,"break lagcomp","exploits_breaklc_key");
    FUN_1e5dcccd040(local_268,"charge","exploits_tickbase_shift_key");
    FUN_1e5dcccd040(local_228,"uncharge","exploits_tickbase_shift_key2");
    FUN_1e5dcccd040(local_1e8,"bunnyhop","misc_bunnyhop_key");
    FUN_1e5dcccd040(local_1a8,"auto-strafe","misc_auto_strafe_key");
    FUN_1e5dcccd040(local_168,&DAT_1e5dd264348,"misc_zoom_key");
    FUN_1e5dcccd040(local_128,"rapidfire","exploits_rapidfire_key");
    FUN_1e5dcccd040(local_e8,"fakeduck","exploits_fakeduck_key");
    FUN_1e5dcccd040(local_a8,"fake latency","exploits_fake_latency_key");
    FUN_1e5dcccd040(local_68,"net freeze","exploits_freeze_players_key");
    puVar3 = (undefined1 *)FUN_1e5dcc7e580(local_558,local_528,local_28);
    puVar6 = local_588;
    for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1e5dcccf580(&DAT_1e5dd76e690,local_588);
    _eh_vector_destructor_iterator_(local_528,0x40,0x14,FUN_1e5dcc06540);
    atexit(FUN_1e5dd18ab90);
    _Init_thread_footer(&DAT_1e5dd76e670);
  }
  FUN_1e5dcc0ede0(&DAT_1e5dd76e690,local_5c8,local_578);
  uVar4 = FUN_1e5dcc0e870(&DAT_1e5dd76e690,local_598);
  cVar1 = FUN_1e5dcc0e860(local_5c8,uVar4);
  if (cVar1 == '\0') {
    local_5b8 = local_548;
    lVar5 = FUN_1e5dcc0f240(local_5c8);
    uVar4 = FUN_1e5dcc0f3c0(lVar5 + 0x20);
    local_5b0 = FUN_1e5dcc0ca20(local_5b8,uVar4);
    uVar2 = FUN_1e5dcc065e0(local_5b0,local_5d4 != 0);
    local_5a8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar2);
  }
  else {
    local_5a0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,0);
  }
  thunk_FUN_1e5dcc10ce0(local_578);
  return 1;
}

