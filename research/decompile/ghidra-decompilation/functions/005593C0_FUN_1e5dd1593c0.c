/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1593c0
 * RVA: 0x5593C0
 * Ghidra symbol: FUN_1e5dd1593c0
 * Signature: undefined FUN_1e5dd1593c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd1593c0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                    undefined8 param_5,longlong param_6)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 auStack_8f8 [32];
  char *local_8d8;
  undefined8 local_8d0;
  int local_8c8;
  undefined8 local_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined8 local_878;
  char local_868 [15];
  undefined1 local_859;
  char local_858 [512];
  char local_658 [512];
  char local_458;
  char local_457 [1023];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_8f8;
  local_8c8 = 0;
  local_8c0 = param_5;
  if ((((param_1 != (longlong *)0x0) && (*param_1 != 0)) && (*(longlong *)(*param_1 + 0x28) != 0))
     && ((param_6 != 0 && (param_2 <= DAT_1e5dd3e8f10)))) {
    do {
      iVar9 = local_8c8 + 1;
      local_8d8 = (char *)CONCAT44(local_8d8._4_4_,iVar9);
      local_8c8 = iVar9;
      FUN_1e5dcc2b4f0(local_658,0x200,"%s #%d:\n",local_8c0);
      local_8d8 = local_658;
      (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
      FUN_1e5dd15f620(&local_458,0x3ff,&DAT_1e5dd243c45,param_6);
      pcVar4 = &local_458;
      pcVar7 = &local_458;
      cVar1 = local_458;
      while (cVar1 != '\0') {
        if (cVar1 == '\n') {
          pcVar5 = pcVar7 + (1 - (longlong)pcVar4);
          if ((char *)0x1ff < pcVar5) {
            pcVar5 = (char *)0x1ff;
          }
          FUN_1e5dd16b4d0(local_858,pcVar4,pcVar5);
          lVar2 = *param_1;
          local_8d8 = local_858;
          local_858[(longlong)pcVar5] = '\0';
          (**(code **)(lVar2 + 0x28))(*(undefined8 *)(lVar2 + 0x30),param_2,param_3,param_4);
          pcVar4 = pcVar7 + 1;
        }
        pcVar7 = pcVar7 + 1;
        iVar9 = local_8c8;
        cVar1 = *pcVar7;
      }
      local_8b8 = 0;
      uStack_8b0 = 0;
      local_878 = 0;
      local_8a8 = 0;
      uStack_8a0 = 0;
      local_898 = 0;
      uStack_890 = 0;
      local_888 = 0;
      uStack_880 = 0;
      iVar3 = FUN_1e5dd0feac0(param_6 + 0x168,&local_8b8);
      if (iVar3 == 0) {
        uVar8 = 0;
        piVar6 = (int *)&local_8b8;
        do {
          if (*piVar6 == 0) break;
          local_8d8 = *(char **)(piVar6 + 2);
          FUN_1e5dcc2b4f0(local_868,0x10,&DAT_1e5dd1b8530,"crt->");
          local_859 = 0;
          if (*piVar6 == 1) {
            local_8d0 = *(undefined8 *)(piVar6 + 4);
            local_8d8 = local_868;
            FUN_1e5dd1597b0(param_1);
          }
          else if (*piVar6 == 2) {
            local_8d0 = *(undefined8 *)(piVar6 + 4);
            local_8d8 = local_868;
            FUN_1e5dd1596b0(param_1);
          }
          else {
            local_8d8 = "should not happen\n";
            (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4)
            ;
          }
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 6;
        } while (uVar8 < 3);
      }
      else {
        local_8d8 = "invalid PK context\n";
        (**(code **)(*param_1 + 0x28))(*(undefined8 *)(*param_1 + 0x30),param_2,param_3,param_4);
        local_8c8 = iVar9;
      }
      param_6 = *(longlong *)(param_6 + 0x2e0);
    } while (param_6 != 0);
  }
  return;
}

