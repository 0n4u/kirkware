/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd116130
 * RVA: 0x516130
 * Ghidra symbol: FUN_1e5dd116130
 * Signature: undefined FUN_1e5dd116130(void)
 */

ulonglong FUN_1e5dd116130(ushort *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                         undefined8 param_5,ulonglong param_6,undefined8 param_7,undefined8 param_8,
                         ulonglong *param_9)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong local_res8;
  undefined4 *local_178 [2];
  undefined1 local_168 [336];
  
  if (((*param_1 & 0xff00) != 0x7100) || ((param_4 & 0xffff0000 | 0x9000000) != 0x9020000)) {
    return 0xffffff79;
  }
  local_178[0] = (undefined4 *)0x0;
  uVar6 = FUN_1e5dd115ec0(*param_1,param_1[1],param_2,param_3,local_178);
  puVar1 = local_178[0];
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  local_res8 = 0;
  cVar2 = FUN_1e5dd1176a0(*local_178[0],&local_res8);
  FUN_1e5dd12f7e0(local_168);
  uVar6 = param_6;
  if (cVar2 == 'A') {
LAB_1e5dd116210:
    if (local_res8 == 0) {
      uVar8 = uVar6 * 8;
    }
    else {
      uVar8 = local_res8;
      if (uVar6 != local_res8 + 7 >> 3) goto LAB_1e5dd116222;
    }
    lVar7 = _calloc_base(1,0x100);
    lVar9 = 0;
    if (lVar7 == 0) {
      uVar4 = 0xffffff73;
    }
    else {
      FUN_1e5dd110650(lVar7);
      if (cVar2 == '\x12') {
        if (uVar8 < 0x181) {
          if (((uVar8 != 0x180) && (uVar8 != 0xc0)) && (uVar8 != 0xe0)) goto joined_r0x01e5dd11630c;
        }
        else if (uVar8 != 0x209) {
          if (uVar8 != 0x210) goto LAB_1e5dd11632d;
          uVar8 = 0x209;
        }
LAB_1e5dd11645f:
        iVar5 = FUN_1e5dd1175d0(cVar2,uVar8);
        if (iVar5 == 0) {
          uVar4 = 0xffffff7a;
          goto LAB_1e5dd116332;
        }
        uVar3 = FUN_1e5dd113140(lVar7,iVar5);
        uVar4 = FUN_1e5dd0f9d70(uVar3);
        if (uVar4 != 0) goto LAB_1e5dd116332;
        uVar3 = FUN_1e5dd110ae0(lVar7,lVar7 + 0xd0,param_5,param_6);
        uVar4 = FUN_1e5dd0f9d70(uVar3);
        if (uVar4 != 0) goto LAB_1e5dd116332;
        uVar3 = FUN_1e5dd10fe60(lVar7,lVar7 + 0xd0);
        uVar4 = FUN_1e5dd0f9d70(uVar3);
        if (uVar4 != 0) goto LAB_1e5dd116332;
      }
      else {
        if (cVar2 == '\x17') {
          if (uVar8 != 0xc0) {
joined_r0x01e5dd11630c:
            if (uVar8 != 0x100) goto LAB_1e5dd11632d;
          }
          goto LAB_1e5dd11645f;
        }
        if (cVar2 == '0') {
          if (((uVar8 - 0x100 & 0xfffffffffffffe7f) == 0) && (uVar8 != 0x280)) goto LAB_1e5dd11645f;
        }
        else if (cVar2 == 'A') {
          if (uVar8 != 0xff) {
            if (uVar8 == 0x100) {
              uVar8 = 0xff;
            }
            else if (uVar8 != 0x1c0) goto LAB_1e5dd11632d;
          }
          goto LAB_1e5dd11645f;
        }
LAB_1e5dd11632d:
        uVar4 = 0xffffff79;
LAB_1e5dd116332:
        FUN_1e5dd110600(lVar7);
        thunk_FUN_1e5dd0e06e0(lVar7);
        lVar7 = 0;
        if (uVar4 != 0) goto LAB_1e5dd1163e8;
      }
      uVar3 = FUN_1e5dd12f700(local_168,lVar7,1);
      uVar4 = FUN_1e5dd0f9d70(uVar3);
      lVar9 = lVar7;
      if (uVar4 == 0) {
        uVar3 = FUN_1e5dd12f700(local_168,puVar1,0);
        uVar4 = FUN_1e5dd0f9d70(uVar3);
        if (uVar4 == 0) {
          uVar3 = FUN_1e5dd12f4a0(local_168,param_9,param_7,param_8,FUN_1e5dd117780,0);
          uVar4 = FUN_1e5dd0f9d70(uVar3);
          if (uVar4 == 0) {
            if (local_res8 + 7 >> 3 == *param_9) goto LAB_1e5dd1163fd;
            uVar4 = 0xffffff69;
          }
        }
      }
    }
  }
  else {
    if ((param_6 & 1) != 0) {
      uVar6 = param_6 >> 1;
      goto LAB_1e5dd116210;
    }
LAB_1e5dd116222:
    uVar4 = 0xffffff79;
    lVar9 = 0;
  }
LAB_1e5dd1163e8:
  FUN_1e5dd1016b0(param_7,param_8);
  lVar7 = lVar9;
LAB_1e5dd1163fd:
  FUN_1e5dd12f610(local_168);
  FUN_1e5dd110600(lVar7);
  thunk_FUN_1e5dd0e06e0(lVar7);
  FUN_1e5dd110600(puVar1);
  thunk_FUN_1e5dd0e06e0(puVar1);
  return (ulonglong)uVar4;
}

