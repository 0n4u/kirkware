/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fc940
 * RVA: 0x4FC940
 * Ghidra symbol: FUN_1e5dd0fc940
 * Signature: undefined FUN_1e5dd0fc940(void)
 */

int FUN_1e5dd0fc940(uint *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong local_res8;
  longlong local_res10;
  longlong local_res20;
  
  uVar4 = *param_1;
  uVar12 = uVar4;
  if ((uVar4 & 0x7f000000) == 0x9000000) {
    uVar12 = uVar4 & 0xfe00ffff | 0x8000000;
  }
  local_res8 = CONCAT44(local_res8._4_4_,uVar12);
  if (uVar4 == 0) {
    return -0x89;
  }
  puVar1 = (ulonglong *)(param_1 + 2);
  if (param_3 == 0) {
    if (*puVar1 == 0) {
      return -0x8f;
    }
    param_2 = 0;
    local_res10 = 0;
    lVar6 = 0;
    uVar9 = 0;
  }
  else {
    local_res10 = param_2;
    lVar6 = _calloc_base(param_3,1);
    if (lVar6 == 0) {
      uVar4 = *param_1;
      FUN_1e5dd0fc320(param_1);
      *param_1 = uVar4;
      return -0x8d;
    }
    uVar9 = param_3;
    uVar12 = (uint)local_res8;
  }
  if (*puVar1 < param_3) {
    *puVar1 = 0;
    iVar5 = -0x8f;
LAB_1e5dd0fcd3e:
    uVar4 = *param_1;
    FUN_1e5dd0fc320(param_1);
    *param_1 = uVar4;
    param_2 = local_res10;
    if (lVar6 != 0) {
      FUN_1e5dd16b110(lVar6,0x21,param_3);
      param_2 = local_res10;
      goto joined_r0x01e5dd0fcb83;
    }
  }
  else {
    *puVar1 = *puVar1 - param_3;
    uVar4 = uVar12 & 0xffffff00;
    if (((uVar4 == 0x8000100) || (uVar4 == 0x8000400)) || (uVar4 == 0x8000500)) {
      iVar5 = FUN_1e5dd0fc450(param_1 + 4,uVar12,lVar6,param_3);
LAB_1e5dd0fcd37:
      param_2 = local_res10;
      if (iVar5 != 0) goto LAB_1e5dd0fcd3e;
    }
    else {
      if ((uVar4 + 0xf7fffe00 & 0xfffffeff) == 0) {
        uVar4 = uVar12 & 0xff | 0x2000000;
        puVar7 = param_1 + 4;
        if (uVar4 == 0x2000003) {
          cVar11 = '\x10';
        }
        else if (uVar4 == 0x2000004) {
          cVar11 = '\x14';
        }
        else if (uVar4 == 0x2000005) {
          cVar11 = '\x14';
        }
        else if (uVar4 == 0x2000008) {
          cVar11 = '\x1c';
        }
        else if (uVar4 == 0x2000009) {
          cVar11 = ' ';
        }
        else if (uVar4 == 0x200000a) {
          cVar11 = '0';
        }
        else if (uVar4 == 0x200000b) {
          cVar11 = '@';
        }
        else {
          uVar4 = uVar12 & 0xff | 0x2000000;
          if (uVar4 == 0x200000c) {
            cVar11 = '\x1c';
          }
          else if (uVar4 == 0x200000d) {
            cVar11 = ' ';
          }
          else if (uVar4 == 0x2000010) {
            cVar11 = '\x1c';
          }
          else if (uVar4 == 0x2000011) {
            cVar11 = ' ';
          }
          else if (uVar4 == 0x2000012) {
            cVar11 = '0';
          }
          else {
            cVar11 = '\0';
            if (uVar4 == 0x2000013) {
              cVar11 = '@';
            }
          }
        }
        if (param_1[5] == 4) {
          param_1[5] = 5;
        }
        else if (param_1[5] != 5) {
          iVar5 = -0x89;
          goto LAB_1e5dd0fcd37;
        }
        uVar13 = param_3;
        local_res20 = lVar6;
        if (param_3 != 0) {
          while( true ) {
            bVar2 = (byte)*puVar7;
            if (bVar2 == 0) {
              iVar5 = FUN_1e5dd0fd300(puVar7,uVar12);
              if (iVar5 != 0) goto LAB_1e5dd0fcd37;
            }
            else {
              bVar10 = (byte)uVar13;
              if (bVar2 <= uVar13) {
                bVar10 = bVar2;
              }
              FUN_1e5dd16b4d0(local_res20,
                              (byte *)((ulonglong)(byte)(cVar11 - bVar2) + 0x88 + (longlong)puVar7),
                              bVar10);
              local_res20 = local_res20 + (ulonglong)bVar10;
              uVar13 = uVar13 - bVar10;
              *(byte *)puVar7 = (byte)*puVar7 - bVar10;
            }
            if (uVar13 == 0) break;
            uVar12 = (uint)local_res8;
          }
        }
        iVar5 = 0;
        goto LAB_1e5dd0fcd37;
      }
      if (uVar12 == 0x8000609) {
        if (param_3 == 0x20) {
          local_res8 = 0;
          puVar7 = (uint *)_calloc_base(0x20);
          if (puVar7 == (uint *)0x0) {
            iVar5 = -0x8d;
            thunk_FUN_1e5dd0e06e0(0);
          }
          else {
            uVar4 = param_1[5];
            uVar12 = param_1[6];
            uVar3 = param_1[7];
            *puVar7 = param_1[4];
            puVar7[1] = uVar4;
            puVar7[2] = uVar12;
            puVar7[3] = uVar3;
            uVar4 = param_1[9];
            uVar12 = param_1[10];
            uVar3 = param_1[0xb];
            puVar7[4] = param_1[8];
            puVar7[5] = uVar4;
            puVar7[6] = uVar12;
            puVar7[7] = uVar3;
            lVar8 = _calloc_base(0x20);
            if (lVar8 == 0) {
              iVar5 = -0x8d;
              thunk_FUN_1e5dd0e06e0(puVar7);
            }
            else {
              iVar5 = FUN_1e5dd1140b0(0x2000009,puVar7,0x20,lVar8,0x20,&local_res8);
              thunk_FUN_1e5dd0e06e0(puVar7);
              if (lVar6 == 0) {
                iVar5 = -0x97;
              }
              else {
                FUN_1e5dd16b4d0(lVar6,lVar8,0x20);
                thunk_FUN_1e5dd0e06e0(lVar8);
                if ((iVar5 == 0) && (local_res8 != 0x20)) {
                  iVar5 = -0x84;
                }
              }
            }
          }
        }
        else {
          iVar5 = -0x87;
        }
        goto LAB_1e5dd0fcd37;
      }
      iVar5 = -0x89;
    }
  }
  if (lVar6 == 0) {
    return iVar5;
  }
joined_r0x01e5dd0fcb83:
  if (param_2 == 0) {
    iVar5 = -0x97;
  }
  else {
    if (uVar9 != 0) {
      FUN_1e5dd16b4d0(param_2,lVar6,uVar9);
    }
    thunk_FUN_1e5dd0e06e0(lVar6);
  }
  return iVar5;
}

