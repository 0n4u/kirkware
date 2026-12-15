/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7e5a0
 * RVA: 0x37E5A0
 * Ghidra symbol: FUN_1e5dcf7e5a0
 * Signature: undefined FUN_1e5dcf7e5a0(void)
 */

uint FUN_1e5dcf7e5a0(longlong *param_1,longlong param_2,uint param_3,undefined4 param_4,
                    undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  uint uVar8;
  uint local_res10 [2];
  uint local_res18 [2];
  undefined4 local_res20 [2];
  
  lVar2 = *param_1;
  uVar1 = *(uint *)(param_2 + 0xc);
  uVar3 = param_3 & 0xffff;
  if ((int)param_3 < 1) {
    uVar3 = param_3;
  }
  local_res20[0] = param_4;
  uVar4 = FUN_1e5dcf7c850(param_2,uVar3,local_res18,local_res10,local_res20);
  if (uVar4 == 0) {
    if ((*(uint *)(param_2 + 8) < local_res18[0]) ||
       (*(uint *)(param_2 + 8) - local_res18[0] < local_res10[0])) {
      return 8;
    }
    uVar4 = FUN_1e5dcf7aad0(param_2,local_res18[0] + uVar1);
    if (uVar4 == 0) {
      uVar8 = 0;
      lVar7 = 0;
      if ((int)local_res10[0] < 1) {
        uVar4 = uVar8;
        if ((int)local_res10[0] < 0) {
          return 6;
        }
      }
      else {
        lVar7 = (**(code **)(lVar2 + 8))(lVar2,local_res10[0]);
        uVar4 = 0x40;
        if (lVar7 != 0) {
          uVar4 = uVar8;
        }
      }
      if (uVar4 == 0) {
        uVar4 = FUN_1e5dcf7a320(param_2,lVar7,local_res10[0]);
        if (uVar4 == 0) {
          pcVar6 = "type1";
          if ((char)local_res20[0] != '\0') {
            pcVar6 = "t1cid";
          }
          if ((int)uVar3 < 0) {
            uVar8 = uVar3;
          }
          uVar4 = FUN_1e5dcf7e730(param_1,lVar7,local_res10[0],uVar8,pcVar6,param_6);
        }
        else if (lVar7 != 0) {
          (**(code **)(lVar2 + 0x10))(lVar2,lVar7);
        }
      }
    }
  }
  if ((char)uVar4 == '\x02') {
    if (*(code **)(param_2 + 0x20) == (code *)0x0) {
      if (*(uint *)(param_2 + 8) < uVar1) {
        return 0x55;
      }
    }
    else {
      iVar5 = (**(code **)(param_2 + 0x20))(param_2,uVar1,0,0);
      if (iVar5 != 0) {
        return -(uint)(iVar5 != 0) & 0x55;
      }
    }
    *(uint *)(param_2 + 0xc) = uVar1;
  }
  return uVar4;
}

