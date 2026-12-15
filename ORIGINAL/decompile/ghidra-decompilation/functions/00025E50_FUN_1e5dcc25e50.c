/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc25e50
 * RVA: 0x25E50
 * Ghidra symbol: FUN_1e5dcc25e50
 * Signature: undefined FUN_1e5dcc25e50(void)
 */

char * FUN_1e5dcc25e50(char *param_1,char *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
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
    param_3 = (longlong *)*param_3;
    if (((byte)((char)param_3[3] - 1U) < 6) || ((char)param_3[3] == '\n')) {
LAB_1e5dcc25fa9:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Precision not allowed for this argument type.");
    }
    lVar2 = *(longlong *)(param_3[1] + 0x18);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Can not switch from manual to automatic indexing");
    }
    *(longlong *)(param_3[1] + 0x18) = lVar2 + 1;
    FUN_1e5dcc239b0(&local_28,param_3[2]);
    puVar5 = &local_48;
LAB_1e5dcc25f3d:
    local_48 = local_28;
    uStack_44 = uStack_24;
    uStack_40 = uStack_20;
    uStack_3c = uStack_1c;
    local_38 = local_18;
    uVar3 = FUN_1e5dcc28df0(puVar5);
    *(undefined4 *)(*param_3 + 4) = uVar3;
    return param_1;
  }
  if ((byte)(cVar1 - 0x30U) < 10) {
    uVar4 = 0;
    if (cVar1 == '0') {
      param_1 = param_1 + 1;
    }
    else {
      do {
        if (0xccccccc < uVar4) goto LAB_1e5dcc25fc3;
        cVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar4 = (int)cVar1 + (uVar4 * 5 + -0x18) * 2;
      } while (((param_1 != param_2) && ('/' < *param_1)) && (*param_1 < ':'));
      if (0x7fffffff < uVar4) {
LAB_1e5dcc25fc3:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Number is too big");
      }
    }
    if ((param_1 != param_2) && ((*param_1 == '}' || (*param_1 == ':')))) {
      param_3 = (longlong *)*param_3;
      if (((byte)((char)param_3[3] - 1U) < 6) || ((char)param_3[3] == '\n')) goto LAB_1e5dcc25fa9;
      if (0 < *(longlong *)(param_3[1] + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17520("Can not switch from automatic to manual indexing");
      }
      *(undefined8 *)(param_3[1] + 0x18) = 0xffffffffffffffff;
      FUN_1e5dcc239b0(&local_48,param_3[2],uVar4);
      puVar5 = &local_28;
      local_28 = local_48;
      uStack_24 = uStack_44;
      uStack_20 = uStack_40;
      uStack_1c = uStack_3c;
      local_18 = local_38;
      goto LAB_1e5dcc25f3d;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc17520("Invalid format string.");
}

