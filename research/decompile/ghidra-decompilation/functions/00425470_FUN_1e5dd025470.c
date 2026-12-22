/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025470
 * RVA: 0x425470
 * Ghidra symbol: FUN_1e5dd025470
 * Signature: undefined FUN_1e5dd025470(void)
 */

ulonglong FUN_1e5dd025470(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  puVar1 = *(undefined8 **)(param_1 + 0x1370);
  lVar10 = *(longlong *)(param_1 + 0x18);
  uVar9 = 0;
  do {
    switch(*(undefined1 *)(puVar1 + 8)) {
    case 0:
    case 6:
    case 7:
      if ((code *)puVar1[7] != (code *)0x0) {
        (*(code *)puVar1[7])(puVar1[6]);
        puVar1[6] = 0;
      }
      return 0;
    case 1:
      uVar9 = FUN_1e5dd025290(param_1);
      if (*(char *)(puVar1 + 8) != '\x04') {
        uVar3 = 2;
        if ((int)uVar9 != 0) {
          uVar3 = 6;
        }
        *(undefined1 *)(puVar1 + 8) = uVar3;
        return uVar9 & 0xffffffff;
      }
      return uVar9;
    case 2:
      puVar6 = (undefined8 *)puVar1[6];
      *(undefined8 *)(param_1 + 0x248) = puVar6[1];
      *(undefined8 *)(param_1 + 0x208) = puVar6[2];
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined1 *)(puVar1 + 8) = 3;
      iVar4 = FUN_1e5dcc2bc40(*puVar6);
      if (iVar4 == 0) {
        lVar8 = FUN_1e5dcc50d80(puVar1 + 2);
        if (lVar8 == 0) {
          *(undefined1 *)(puVar1 + 8) = 4;
          return 0x4e;
        }
      }
      else {
        *(undefined1 *)(puVar1 + 8) = 4;
      }
      break;
    case 3:
      uVar7 = FUN_1e5dcc0eab0(puVar1 + 2);
      puVar6 = (undefined8 *)FUN_1e5dcc0eaa0(uVar7);
      plVar2 = *(longlong **)(param_1 + 0x1c8);
      lVar8 = FUN_1e5dcfe99d0(&DAT_1e5dd1b8530,*puVar1,*puVar6);
      if (lVar8 == 0) {
        return 0x1b;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2[1]);
      *plVar2 = lVar8;
      plVar2[1] = lVar8;
      FUN_1e5dcfe9190(param_1,"Wildcard - START of \"%s\"",*puVar6);
      if (*(longlong *)(param_1 + 0x990) != 0) {
        FUN_1e5dcffa720(param_1,1);
        uVar7 = FUN_1e5dcc50d80(puVar1 + 2);
        iVar4 = (**(code **)(param_1 + 0x990))(puVar6,*(undefined8 *)(param_1 + 0x9b0),uVar7);
        FUN_1e5dcffa720(param_1,0);
        if (iVar4 == 1) {
          return 0x58;
        }
        if (iVar4 == 2) {
          FUN_1e5dcfe9190(param_1,"Wildcard - \"%s\" skipped by user",*puVar6);
          *(undefined1 *)(puVar1 + 8) = 5;
          break;
        }
      }
      if (*(int *)(puVar6 + 1) == 0) {
        if ((*(byte *)(puVar6 + 0xc) & 0x40) != 0) {
          *(undefined8 *)(lVar10 + 0x788) = puVar6[5];
        }
        uVar9 = FUN_1e5dd0216f0(param_1);
        if ((int)uVar9 == 0) {
          uVar7 = FUN_1e5dcc0eab0(puVar1 + 2);
          FUN_1e5dcffdd10(uVar7);
          lVar10 = FUN_1e5dcc50d80(puVar1 + 2);
          if (lVar10 != 0) {
            return 0;
          }
          *(undefined1 *)(puVar1 + 8) = 4;
          return 0;
        }
        return uVar9;
      }
      *(undefined1 *)(puVar1 + 8) = 5;
      break;
    case 4:
      if ((undefined8 *)puVar1[6] != (undefined8 *)0x0) {
        uVar5 = FUN_1e5dcc2bc40(*(undefined8 *)puVar1[6]);
        uVar9 = (ulonglong)uVar5;
      }
      *(char *)(puVar1 + 8) = ((int)uVar9 == 0) + '\x06';
      return uVar9;
    case 5:
      if (*(longlong *)(param_1 + 0x998) != 0) {
        FUN_1e5dcffa720(param_1,0x1e5dcc00001);
        (**(code **)(param_1 + 0x998))(*(undefined8 *)(param_1 + 0x9b0));
        FUN_1e5dcffa720(param_1,0);
      }
      uVar7 = FUN_1e5dcc0eab0(puVar1 + 2);
      FUN_1e5dcffdd10(uVar7);
      lVar8 = FUN_1e5dcc50d80(puVar1 + 2);
      *(char *)(puVar1 + 8) = (lVar8 == 0) + '\x03';
    }
  } while( true );
}

