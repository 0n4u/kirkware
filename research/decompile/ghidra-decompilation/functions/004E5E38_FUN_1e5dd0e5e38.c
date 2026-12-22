/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e5e38
 * RVA: 0x4E5E38
 * Ghidra symbol: FUN_1e5dd0e5e38
 * Signature: undefined FUN_1e5dd0e5e38(void)
 */

void FUN_1e5dd0e5e38(void)

{
  int iVar1;
  DWORD DVar2;
  UINT UVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int local_res8;
  undefined4 local_res10;
  int local_res18;
  
  puVar4 = (undefined8 *)FUN_1e5dd0e5540();
  puVar5 = (undefined8 *)FUN_1e5dd0e5548();
  iVar9 = 0;
  uVar8 = 0;
  local_res8 = 0;
  local_res10 = 0;
  local_res18 = 0;
  iVar1 = FUN_1e5dd0e55b0();
  if (((iVar1 == 0) && (iVar1 = FUN_1e5dd0e5550(), iVar1 == 0)) &&
     (iVar1 = FUN_1e5dd0e5580(), iVar1 == 0)) {
    FUN_1e5dd0e06e0(DAT_1e5dd3e61c8);
    DAT_1e5dd3e61c8 = 0;
    DVar2 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_1e5dd3e61e0);
    if (DVar2 != 0xffffffff) {
      local_res8 = DAT_1e5dd3e61e0 * 0x3c;
      DAT_1e5dd3e61d0 = 1;
      if (DAT_1e5dd3e6226 != 0) {
        local_res8 = DAT_1e5dd3e6234 * 0x3c + local_res8;
      }
      if ((DAT_1e5dd3e627a != 0) && (DAT_1e5dd3e6288 != 0)) {
        iVar9 = (DAT_1e5dd3e6288 - DAT_1e5dd3e6234) * 0x3c;
        uVar8 = 1;
      }
      FUN_1e5dd16b110(*puVar5,0,0x80);
      FUN_1e5dd16b110(puVar5[1],0,0x80);
      FUN_1e5dd16b110(*puVar4,0,0x40);
      FUN_1e5dd16b110(puVar4[1],0,0x40);
      UVar3 = ___lc_codepage_func();
      FUN_1e5dd0e60d8(&DAT_1e5dd3e61e4,*puVar5,*puVar4,UVar3);
      FUN_1e5dd0e60d8(&DAT_1e5dd3e6238,puVar5[1],puVar4[1],UVar3);
      local_res10 = uVar8;
      local_res18 = iVar9;
    }
    piVar6 = (int *)FUN_1e5dd0e5538();
    *piVar6 = local_res8;
    puVar7 = (undefined4 *)FUN_1e5dd0e5528();
    *puVar7 = local_res10;
    piVar6 = (int *)FUN_1e5dd0e5530();
    *piVar6 = local_res18;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

