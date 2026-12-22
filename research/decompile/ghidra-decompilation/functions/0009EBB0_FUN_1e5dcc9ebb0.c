/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9ebb0
 * RVA: 0x9EBB0
 * Ghidra symbol: FUN_1e5dcc9ebb0
 * Signature: undefined FUN_1e5dcc9ebb0(void)
 */

undefined4 FUN_1e5dcc9ebb0(undefined8 param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_78 [8];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  iVar3 = (int)dVar1;
  if ((iVar3 < 0) ||
     (uVar4 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8), uVar4 <= (ulonglong)(longlong)iVar3)) {
    (*DAT_1e5dd3ea218)(param_1,"invalid ui element index");
  }
  else {
    FUN_1e5dcc29aa0(local_78,&DAT_1e5dd2faa80);
    lVar5 = FUN_1e5dcccec60(&DAT_1e5dd3d5fb8,(longlong)iVar3);
    switch(*(undefined4 *)(lVar5 + 0x60)) {
    case 1:
      cVar2 = FUN_1e5dcc55ca0(param_1,2);
      if (cVar2 != '\0') {
        (*DAT_1e5dd3ea120)(param_1,2,&DAT_1e5dd2640f4);
        iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
        if (iVar3 != 0) {
          dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
          *(float *)(lVar5 + 0x88) = (float)dVar1;
        }
        FUN_1e5dcc55e80(param_1,1);
        (*DAT_1e5dd3ea120)(param_1,2,&DAT_1e5dd264090);
        iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
        if (iVar3 != 0) {
          dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
          *(float *)(lVar5 + 0x8c) = (float)dVar1;
        }
        FUN_1e5dcc55e80(param_1,1);
      }
      break;
    default:
      (*DAT_1e5dd3ea218)(param_1,"unsupported ui.update target for this element type");
      break;
    case 3:
      iVar3 = (*DAT_1e5dd3ea118)(param_1,2);
      if (iVar3 != 0) {
        uVar6 = FUN_1e5dcc557e0(local_50,param_1,2);
        FUN_1e5dcc1eb30(lVar5 + 0x90,uVar6);
        thunk_FUN_1e5dcc10ce0(local_50);
      }
      break;
    case 4:
    case 5:
    case 6:
      iVar3 = (*DAT_1e5dd3ea118)(param_1,2);
      if (iVar3 != 0) {
        uVar6 = FUN_1e5dcc557e0(local_70,param_1,2);
        FUN_1e5dcc1eb30(lVar5 + 0x40,uVar6);
        thunk_FUN_1e5dcc10ce0(local_70);
      }
      break;
    case 7:
    case 8:
      cVar2 = FUN_1e5dcc55ca0(param_1,2);
      if (cVar2 == '\0') {
        (*DAT_1e5dd3ea218)(param_1,"expected a table for combo items");
      }
      FUN_1e5dcc36a00(lVar5 + 0xf0);
      (*DAT_1e5dd3ea458)(param_1);
      while (iVar3 = (*DAT_1e5dd3ea3c0)(param_1,2), iVar3 != 0) {
        iVar3 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
        if (iVar3 != 0) {
          uVar6 = FUN_1e5dcc557e0(local_30,param_1,0xffffffff);
          thunk_FUN_1e5dcc384d0(lVar5 + 0xf0,uVar6);
          thunk_FUN_1e5dcc10ce0(local_30);
        }
        FUN_1e5dcc55e80(param_1,1);
      }
    }
    FUN_1e5dcc29a90(local_78);
  }
  return 0;
}

