/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfebf90
 * RVA: 0x3EBF90
 * Ghidra symbol: FUN_1e5dcfebf90
 * Signature: undefined FUN_1e5dcfebf90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfebf90(undefined8 param_1,char *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  FILE *_File;
  ulonglong uVar8;
  size_t sVar9;
  void *pvVar10;
  undefined8 uVar11;
  ulonglong _Count;
  ulonglong uVar12;
  int iVar13;
  undefined1 auStack_4d8 [32];
  void *local_4b8;
  undefined1 *local_4b0;
  size_t local_4a8;
  undefined1 local_4a0 [32];
  undefined1 local_480 [40];
  undefined1 local_458 [1024];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4d8;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (param_3 == (void *)0x0) {
    return 0x5a;
  }
  if (param_4 == 0) {
    return 0x5a;
  }
  iVar1 = strncmp(param_2,"sha256//",8);
  iVar13 = 0;
  local_4b0 = (undefined1 *)0x0;
  if (iVar1 == 0) {
    local_4b8 = (void *)0x0;
    if (*(longlong *)(PTR_DAT_1e5dd2f6fc8 + 0xa8) == 0) {
      return 0x5a;
    }
    lVar4 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(0x20);
    if (lVar4 != 0) {
      iVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0xa8))(param_3,param_4,lVar4,0x20);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd011d90(lVar4,0x20,&local_4b8,&local_4b0);
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
      if (iVar1 != 0) {
        return iVar1;
      }
      FUN_1e5dcfe9190(param_1," public key hash: sha256//%s",local_4b8);
      lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
      lVar4 = lVar5;
      if (lVar5 != 0) {
        do {
          puVar6 = (undefined1 *)FUN_1e5dd0bde40(lVar4,";sha256//");
          pvVar10 = local_4b8;
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
          puVar7 = &DAT_ffffffffffffffff;
          do {
            puVar7 = puVar7 + 1;
          } while (*(char *)(lVar4 + 8 + (longlong)puVar7) != '\0');
          if ((local_4b0 == puVar7) &&
             (iVar1 = memcmp(local_4b8,(void *)(lVar4 + 8),(size_t)local_4b0), iVar1 == 0))
          goto LAB_1e5dcfec142;
          if (puVar6 == (undefined1 *)0x0) break;
          *puVar6 = 0x3b;
          lVar4 = FUN_1e5dd0bde40(puVar6,"sha256//");
          pvVar10 = local_4b8;
        } while (lVar4 != 0);
        iVar13 = 0x5a;
LAB_1e5dcfec142:
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pvVar10);
        local_4b8 = (void *)0x0;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
        return iVar13;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_4b8);
    }
    return 0x1b;
  }
  _File = (FILE *)FUN_1e5dcfe7e80(param_2,&DAT_1e5dd266818);
  if (_File == (FILE *)0x0) {
    return 0x5a;
  }
  FUN_1e5dcfe85a0(local_4a0,0x100000);
  iVar2 = FUN_1e5dd0ccf50(_File,0,2);
  iVar1 = 0x5a;
  if (iVar2 == 0) {
    uVar3 = FUN_1e5dd0cf8ac(_File);
    iVar1 = FUN_1e5dd0ccf50(_File,0,0);
    if (((iVar1 == 0) && (uVar3 < 0x100001)) &&
       (uVar8 = FUN_1e5dcc05b00((longlong)(int)uVar3), uVar12 = uVar8, param_4 <= uVar8)) {
      do {
        _Count = uVar12;
        if (0x400 < uVar12) {
          _Count = 0x400;
        }
        sVar9 = fread(local_458,1,_Count,_File);
        if ((_Count != sVar9) ||
           (iVar1 = thunk_FUN_1e5dcfe86d0(local_4a0,local_458,_Count), iVar1 != 0))
        goto LAB_1e5dcfec35e;
        uVar12 = uVar12 - _Count;
      } while (uVar12 != 0);
      pvVar10 = (void *)FUN_1e5dcc0eab0(local_4a0);
      if (param_4 == uVar8) {
        iVar2 = memcmp(param_3,pvVar10,param_4);
        iVar1 = iVar13;
        if (iVar2 == 0) goto LAB_1e5dcfec363;
      }
      else if (pvVar10 != (void *)0x0) {
        FUN_1e5dcfe85a0(local_480,0x100000);
        lVar4 = FUN_1e5dd0bde40(pvVar10,"-----BEGIN PUBLIC KEY-----");
        if ((lVar4 != 0) && ((lVar4 - (longlong)pvVar10 == 0 || (*(char *)(lVar4 + -1) == '\n')))) {
          uVar12 = (lVar4 - (longlong)pvVar10) + 0x1a;
          lVar4 = FUN_1e5dd0bde40(uVar12 + (longlong)pvVar10,"\n-----END PUBLIC KEY-----");
          if (lVar4 != 0) {
            for (; uVar12 < (ulonglong)(lVar4 - (longlong)pvVar10); uVar12 = uVar12 + 1) {
              if (((*(char *)(uVar12 + (longlong)pvVar10) != '\n') &&
                  (*(char *)(uVar12 + (longlong)pvVar10) != '\r')) &&
                 (iVar1 = thunk_FUN_1e5dcfe86d0(local_480,uVar12 + (longlong)pvVar10,1), iVar1 != 0)
                 ) goto LAB_1e5dcfec35e;
            }
            uVar11 = FUN_1e5dcc0eab0(local_480);
            iVar1 = FUN_1e5dd011b00(uVar11,&local_4b0,&local_4a8);
            FUN_1e5dcfe8570(local_480);
            if ((iVar1 == 0) && (param_4 == local_4a8)) {
              iVar2 = memcmp(param_3,local_4b0,param_4);
              iVar1 = 0x5a;
              if (iVar2 == 0) {
                iVar1 = iVar13;
              }
              goto LAB_1e5dcfec363;
            }
          }
        }
      }
    }
LAB_1e5dcfec35e:
    iVar1 = 0x5a;
  }
LAB_1e5dcfec363:
  FUN_1e5dcfe8570(local_4a0);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_4b0);
  local_4b0 = (undefined1 *)0x0;
  FUN_1e5dd0cbca8(_File);
  return iVar1;
}

