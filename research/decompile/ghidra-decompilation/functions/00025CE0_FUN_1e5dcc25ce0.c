/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc25ce0
 * RVA: 0x25CE0
 * Ghidra symbol: FUN_1e5dcc25ce0
 * Signature: undefined FUN_1e5dcc25ce0(void)
 */

char * FUN_1e5dcc25ce0(char *param_1,char *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  cVar1 = *param_1;
  if ((cVar1 == '}') || (cVar1 == ':')) {
    puVar6 = (undefined8 *)*param_3;
    lVar2 = *(longlong *)(puVar6[1] + 0x18);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Can not switch from manual to automatic indexing");
    }
    *(longlong *)(puVar6[1] + 0x18) = lVar2 + 1;
    FUN_1e5dcc239b0(&local_28,puVar6[2]);
    puVar5 = &local_48;
LAB_1e5dcc25dfa:
    local_48 = local_28;
    uStack_44 = uStack_24;
    uStack_40 = uStack_20;
    uStack_3c = uStack_1c;
    local_38 = local_18;
    uVar4 = FUN_1e5dcc28bd0(puVar5);
    *(undefined4 *)*puVar6 = uVar4;
    return param_1;
  }
  if ((byte)(cVar1 - 0x30U) < 10) {
    uVar3 = 0;
    if (cVar1 == '0') {
      param_1 = param_1 + 1;
    }
    else {
      do {
        if (0xccccccc < uVar3) goto LAB_1e5dcc25e1f;
        cVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar3 = ((int)cVar1 + uVar3 * 10) - 0x30;
      } while (((param_1 != param_2) && ('/' < *param_1)) && (*param_1 < ':'));
      if (0x7fffffff < uVar3) {
LAB_1e5dcc25e1f:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Number is too big");
      }
    }
    if ((param_1 != param_2) && ((*param_1 == '}' || (*param_1 == ':')))) {
      puVar6 = (undefined8 *)*param_3;
      if (0 < *(longlong *)(puVar6[1] + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Can not switch from automatic to manual indexing");
      }
      *(undefined8 *)(puVar6[1] + 0x18) = 0xffffffffffffffff;
      FUN_1e5dcc239b0(&local_48,puVar6[2],uVar3);
      puVar5 = &local_28;
      local_28 = local_48;
      uStack_24 = uStack_44;
      uStack_20 = uStack_40;
      uStack_1c = uStack_3c;
      local_18 = local_38;
      goto LAB_1e5dcc25dfa;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc17520("Invalid format string.");
}

