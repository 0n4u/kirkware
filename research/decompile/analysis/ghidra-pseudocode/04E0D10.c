/* Ghidra decompilation of payload RVA 0x4E0D10.
   Recorded boundary 480 bytes; Ghidra body 480 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004e0d10(undefined1 *param_1,ulonglong param_2,int param_3,char param_4,int param_5,int *param_6
            ,byte param_7,longlong param_8)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar2 = 0;
  if (0 < param_3) {
    iVar2 = param_3;
  }
  if ((ulonglong)(longlong)(iVar2 + 9) < param_2) {
    if ((param_7 != 0) && (puVar4 = param_1 + (*param_6 == 0x2d), 0 < param_3)) {
      lVar5 = -1;
      do {
        lVar6 = lVar5;
        lVar5 = lVar6 + 1;
      } while (puVar4[lVar5] != '\0');
      FUN_0056b4d0(puVar4 + 1,puVar4,lVar6 + 2);
    }
    puVar4 = param_1;
    if (*param_6 == 0x2d) {
      *param_1 = 0x2d;
      puVar4 = param_1 + 1;
    }
    if (0 < param_3) {
      *puVar4 = puVar4[1];
      puVar4 = puVar4 + 1;
      if (*(char *)(param_8 + 0x28) == '\0') {
        FUN_004c5130(param_8);
      }
      *puVar4 = *(undefined1 *)**(undefined8 **)(*(longlong *)(param_8 + 0x18) + 0xf8);
    }
    puVar4 = puVar4 + ((ulonglong)param_7 ^ 1) + (longlong)param_3;
    param_1 = param_1 + (param_2 - (longlong)puVar4);
    if (param_2 == 0xffffffffffffffff) {
      param_1 = (undefined1 *)0xffffffffffffffff;
    }
    iVar2 = FUN_004d2dd0(puVar4,param_1,0x5f7b6c);
    if (iVar2 != 0) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    if (param_4 != '\0') {
      *puVar4 = 0x45;
    }
    if (**(char **)(param_6 + 2) != '0') {
      iVar2 = param_6[1] + -1;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
        puVar4[1] = 0x2d;
      }
      if (99 < iVar2) {
        puVar4[2] = puVar4[2] + (char)(iVar2 / 100);
        iVar2 = iVar2 % 100;
      }
      if (9 < iVar2) {
        puVar4[3] = puVar4[3] + (char)(iVar2 / 10);
        iVar2 = iVar2 % 10;
      }
      puVar4[4] = puVar4[4] + (char)iVar2;
    }
    if ((param_5 == 2) && (puVar4[2] == '0')) {
      FUN_0056b4d0(puVar4 + 2,puVar4 + 3,3);
    }
    uVar3 = 0;
  }
  else {
    *(undefined1 *)(param_8 + 0x30) = 1;
    *(undefined4 *)(param_8 + 0x2c) = 0x22;
    FUN_004c1f1c(0,0,0,0,0,param_8);
    uVar3 = 0x22;
  }
  return uVar3;
}

