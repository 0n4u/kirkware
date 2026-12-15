/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04ee10
 * RVA: 0x44EE10
 * Ghidra symbol: FUN_1e5dd04ee10
 * Signature: undefined FUN_1e5dd04ee10(void)
 */

undefined8 FUN_1e5dd04ee10(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  int iVar1;
  char *_Str;
  longlong lVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  int local_48;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (0 < param_4)) && (param_3 != 0)) {
    iVar1 = *(int *)(param_2 + 0x9c);
    if (*(int *)(param_2 + 0xa0) - iVar1 < param_4) {
      uVar8 = 0x7fffffff;
      if (0x7fffffff - iVar1 < param_4) {
LAB_1e5dd04ef5d:
        FUN_1e5dd044b20(param_1,"too many text chunks",1);
        return 1;
      }
      if (iVar1 + param_4 < 0x7ffffff7) {
        uVar8 = iVar1 + param_4 + 8U & 0xfffffff8;
      }
      lVar2 = FUN_1e5dd04dfb0(param_1,*(undefined8 *)(param_2 + 0xa8),iVar1,uVar8 - iVar1,0x38);
      if (lVar2 == 0) goto LAB_1e5dd04ef5d;
      FUN_1e5dd04de40(param_1,*(undefined8 *)(param_2 + 0xa8));
      *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 0x4000;
      *(longlong *)(param_2 + 0xa8) = lVar2;
      *(uint *)(param_2 + 0xa0) = uVar8;
    }
    local_48 = 0;
    puVar9 = (undefined8 *)(param_3 + 0x28);
    do {
      lVar2 = *(longlong *)(param_2 + 0xa8);
      lVar10 = (longlong)*(int *)(param_2 + 0x9c) * 0x38;
      if ((char *)puVar9[-4] != (char *)0x0) {
        iVar1 = *(int *)(puVar9 + -5);
        if (iVar1 + 1U < 4) {
          sVar3 = strlen((char *)puVar9[-4]);
          if (iVar1 < 1) {
            sVar5 = 0;
LAB_1e5dd04ef42:
            sVar6 = 0;
          }
          else {
            if ((char *)*puVar9 == (char *)0x0) {
              sVar5 = 0;
            }
            else {
              sVar5 = strlen((char *)*puVar9);
            }
            if ((char *)puVar9[1] == (char *)0x0) goto LAB_1e5dd04ef42;
            sVar6 = strlen((char *)puVar9[1]);
          }
          _Str = (char *)puVar9[-3];
          if ((_Str == (char *)0x0) || (*_Str == '\0')) {
            sVar4 = 0;
            iVar11 = -1;
            if (0 < iVar1) {
              iVar11 = 1;
            }
          }
          else {
            sVar4 = strlen(_Str);
            iVar11 = iVar1;
          }
          *(int *)(lVar10 + lVar2) = iVar11;
          lVar7 = FUN_1e5dd04df30(param_1,sVar3 + 4 + sVar4 + sVar6 + sVar5);
          *(longlong *)(lVar10 + 8 + lVar2) = lVar7;
          if (lVar7 == 0) {
            FUN_1e5dd044b20(param_1,"text chunk: out of memory",1);
            return 1;
          }
          FUN_1e5dd16b4d0(lVar7,puVar9[-4],sVar3);
          *(undefined1 *)(sVar3 + *(longlong *)(lVar10 + 8 + lVar2)) = 0;
          lVar7 = *(longlong *)(lVar10 + 8 + lVar2);
          if (*(int *)(puVar9 + -5) < 1) {
            *(undefined8 *)(lVar10 + 0x28 + lVar2) = 0;
            lVar7 = lVar7 + sVar3;
            *(undefined8 *)(lVar10 + 0x30 + lVar2) = 0;
          }
          else {
            lVar7 = sVar3 + 1 + lVar7;
            *(longlong *)(lVar10 + 0x28 + lVar2) = lVar7;
            FUN_1e5dd16b4d0(lVar7,*puVar9,sVar5);
            *(undefined1 *)(*(longlong *)(lVar10 + 0x28 + lVar2) + sVar5) = 0;
            lVar7 = *(longlong *)(lVar10 + 0x28 + lVar2) + 1 + sVar5;
            *(longlong *)(lVar10 + 0x30 + lVar2) = lVar7;
            FUN_1e5dd16b4d0(lVar7,puVar9[1],sVar6);
            *(undefined1 *)(sVar6 + *(longlong *)(lVar10 + 0x30 + lVar2)) = 0;
            lVar7 = *(longlong *)(lVar10 + 0x30 + lVar2) + sVar6;
          }
          *(longlong *)(lVar10 + 0x10 + lVar2) = lVar7 + 1;
          if (sVar4 != 0) {
            FUN_1e5dd16b4d0(lVar7 + 1,puVar9[-3],sVar4);
          }
          *(undefined1 *)(sVar4 + *(longlong *)(lVar10 + 0x10 + lVar2)) = 0;
          if (*(int *)(lVar10 + lVar2) < 1) {
            sVar3 = 0;
          }
          else {
            sVar3 = sVar4;
            sVar4 = 0;
          }
          *(size_t *)(lVar10 + 0x18 + lVar2) = sVar4;
          *(size_t *)(lVar10 + 0x20 + lVar2) = sVar3;
          *(int *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + 1;
        }
        else {
          FUN_1e5dd044b20(param_1,"text compression mode is out of range",1);
        }
      }
      local_48 = local_48 + 1;
      puVar9 = puVar9 + 7;
    } while (local_48 < param_4);
  }
  return 0;
}

