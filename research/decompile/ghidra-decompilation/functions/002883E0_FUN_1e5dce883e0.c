/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce883e0
 * RVA: 0x2883E0
 * Ghidra symbol: FUN_1e5dce883e0
 * Signature: undefined FUN_1e5dce883e0(void)
 */

void FUN_1e5dce883e0(undefined8 param_1,char param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 extraout_XMM0_Da;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  char local_148;
  undefined7 uStack_147;
  undefined1 local_138 [288];
  
  if ((DAT_1e5dd76c700 != (longlong *)0x0) && (DAT_1e5dd3ea8b8 != 0)) {
    puVar5 = &DAT_1e5dd769d60;
    if (param_2 == '\0') {
      puVar5 = &DAT_1e5dd769df0;
    }
    local_res8 = param_1;
    FUN_1e5dcc37f40(puVar5,&local_158,&local_res8);
    pcVar6 = "https://steamcommunity.com/profiles/%llu/?xml=1";
    if (param_2 != '\0') {
      pcVar6 = "https://steamcommunity.com/profiles/%llu/games?tab=all&xml=1";
    }
    FUN_1e5dcc2b4f0(local_138,0x118,pcVar6,local_res8);
    iVar3 = (**(code **)*DAT_1e5dd76c700)(DAT_1e5dd76c700,1,local_138);
    if (iVar3 == 0) {
      uVar7 = FUN_1e5dcee4250(puVar5,&local_res8);
    }
    else {
      (**(code **)(*DAT_1e5dd76c700 + 0x10))(DAT_1e5dd76c700,iVar3,0x14);
      (**(code **)(*DAT_1e5dd76c700 + 0x18))
                (DAT_1e5dd76c700,iVar3,"User-Agent",
                 "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/120.0.0.0 Safari/537.36"
                );
      (**(code **)(*DAT_1e5dd76c700 + 8))(DAT_1e5dd76c700,iVar3,local_res8);
      local_res18[0] = 0;
      cVar2 = (**(code **)(*DAT_1e5dd76c700 + 0x28))(DAT_1e5dd76c700,iVar3,local_res18);
      puVar1 = DAT_1e5dd76b848;
      if (cVar2 != '\0') {
        local_158 = local_res18[0];
        uStack_150 = local_res8;
        if (DAT_1e5dd76b848 != DAT_1e5dd76b850) {
          *DAT_1e5dd76b848 = local_res18[0];
          puVar1[1] = local_res8;
          puVar1[2] = CONCAT71(uStack_147,param_2);
          DAT_1e5dd76b848 = DAT_1e5dd76b848 + 3;
          return;
        }
        local_148 = param_2;
        FUN_1e5dceeb270(extraout_XMM0_Da,DAT_1e5dd76b848,&local_158);
        return;
      }
      FUN_1e5dcee4250(puVar5,&local_res8);
      uVar7 = (**(code **)(*DAT_1e5dd76c700 + 0x70))(DAT_1e5dd76c700,iVar3);
    }
    plVar4 = (longlong *)FUN_1e5dcee6950(uVar7,&local_158,&local_res8);
    if (param_2 == '\0') {
      *(undefined1 *)(*plVar4 + 0x9c) = 1;
      FUN_1e5dce87a60(local_res8);
    }
    else {
      *(undefined1 *)(*plVar4 + 0x9d) = 1;
      FUN_1e5dce87a60(local_res8);
    }
  }
  return;
}

