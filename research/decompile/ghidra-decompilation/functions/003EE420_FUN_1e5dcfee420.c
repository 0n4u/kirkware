/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfee420
 * RVA: 0x3EE420
 * Ghidra symbol: FUN_1e5dcfee420
 * Signature: undefined FUN_1e5dcfee420(void)
 */

void FUN_1e5dcfee420(longlong param_1)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 local_48 [32];
  
  puVar9 = *(undefined8 **)(param_1 + 0x12a0);
  if (puVar9 != (undefined8 *)0x0) {
    FUN_1e5dcff7940(param_1,2,2);
    do {
      lVar5 = *(longlong *)(param_1 + 0xa78);
      lVar10 = 0;
      uVar1 = *(undefined1 *)(param_1 + 0xa41);
      pcVar3 = (char *)*puVar9;
      if (lVar5 == 0) {
        lVar5 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x7f8);
        if (lVar5 != 0) {
          lVar7 = 0x3f;
          lVar6 = lVar5;
          do {
            FUN_1e5dcffdc70(lVar6,0);
            lVar6 = lVar6 + 0x20;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          *(undefined8 *)(lVar5 + 0x7e0) = 0x7fffffffffffffff;
          goto LAB_1e5dcfee4da;
        }
        FUN_1e5dcfe9190(param_1,"ignoring failed cookie_init for %s",*puVar9);
      }
      else {
LAB_1e5dcfee4da:
        *(undefined1 *)(lVar5 + 0x7f1) = uVar1;
        lVar6 = 0;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          if ((*pcVar3 == '-') && (pcVar3[1] == '\0')) {
            lVar6 = FUN_1e5dd0cbfc0(0);
          }
          else {
            lVar6 = FUN_1e5dcfe7e80(pcVar3,&DAT_1e5dd266818);
            lVar10 = lVar6;
            if (lVar6 == 0) {
              FUN_1e5dcfe9190(param_1,"WARNING: failed to open cookie file \"%s\"",pcVar3);
              lVar10 = 0;
            }
          }
        }
        *(undefined1 *)(lVar5 + 0x7f0) = 0;
        if (lVar6 != 0) {
          FUN_1e5dcfe85a0(local_48,5000);
          iVar4 = FUN_1e5dd014b80(local_48,lVar6);
          while (iVar4 != 0) {
            lVar7 = FUN_1e5dcc0eab0(local_48);
            uVar8 = 0;
            iVar4 = FUN_1e5dcfe8420(lVar7,"Set-Cookie:",0xb);
            if (iVar4 != 0) {
              pcVar3 = (char *)(lVar7 + 0xb);
              lVar7 = lVar7 + 0xb;
              uVar8 = 1;
              cVar2 = *pcVar3;
              while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
                pcVar3 = (char *)(lVar7 + 1);
                lVar7 = lVar7 + 1;
                cVar2 = *pcVar3;
              }
            }
            FUN_1e5dcfed900(param_1,lVar5,uVar8,1,lVar7,0,0,1);
            iVar4 = FUN_1e5dd014b80(local_48,lVar6);
          }
          FUN_1e5dcfe8570(local_48);
          FUN_1e5dcfef8e0();
          if (lVar10 != 0) {
            FUN_1e5dd0cbca8();
          }
        }
        *(undefined1 *)(param_1 + 0x1363) = 1;
        *(undefined1 *)(lVar5 + 0x7f0) = 1;
        *(longlong *)(param_1 + 0xa78) = lVar5;
      }
      puVar9 = (undefined8 *)puVar9[1];
    } while (puVar9 != (undefined8 *)0x0);
    FUN_1e5dcff7980(param_1,2);
  }
  return;
}

