/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3f7e0
 * RVA: 0x33F7E0
 * Ghidra symbol: FUN_1e5dcf3f7e0
 * Signature: undefined FUN_1e5dcf3f7e0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcf3f7e0(int param_1)

{
  char *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  HMODULE pHVar6;
  HWND hWnd;
  FARPROC pFVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  LPCSTR ******lpText;
  undefined8 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  CHAR *lpWindowName;
  char *pcVar17;
  longlong *local_res10;
  undefined8 local_208;
  longlong lStack_200;
  longlong local_1f8;
  ulonglong uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  ulonglong local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  LPCSTR ******local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  WNDCLASSEXA local_118;
  CHAR local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  HWND local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  LPCSTR ******local_68 [3];
  ulonglong local_50;
  char local_35 [13];
  
  uVar16 = 0;
  while( true ) {
    if (DAT_1e5dd76bb48 != 0) {
      return 0xfffffffc;
    }
    if (param_1 == 0) {
      return 0;
    }
    if ((0 < param_1) && (param_1 < 5)) break;
    if (param_1 != 7) {
      return 0xfffffffe;
    }
    pHVar6 = GetModuleHandleA("d3d9.dll");
    if (pHVar6 == (HMODULE)0x0) {
      pHVar6 = GetModuleHandleA("d3d10.dll");
      if (pHVar6 == (HMODULE)0x0) {
        pHVar6 = GetModuleHandleA("d3d11.dll");
        if (pHVar6 == (HMODULE)0x0) {
          pHVar6 = GetModuleHandleA("d3d12.dll");
          if (pHVar6 == (HMODULE)0x0) {
            pHVar6 = GetModuleHandleA("opengl32.dll");
            if (pHVar6 == (HMODULE)0x0) {
              pHVar6 = GetModuleHandleA("vulkan-1.dll");
              if (pHVar6 == (HMODULE)0x0) {
                return 0xfffffffe;
              }
              param_1 = 6;
            }
            else {
              param_1 = 5;
            }
          }
          else {
            param_1 = 4;
          }
        }
        else {
          param_1 = 3;
        }
      }
      else {
        param_1 = 2;
      }
    }
    else {
      param_1 = 1;
    }
  }
  FUN_1e5dcf3f660(local_68,&DAT_1e5dd282aac);
  FUN_1e5dcf3f660(&local_c8,&DAT_1e5dd282a9c);
  local_118.cbSize = 0x50;
  local_118.style = 3;
  local_118.lpfnWndProc = DefWindowProcA_exref;
  local_118.cbClsExtra = 0;
  local_118.cbWndExtra = 0;
  local_118.hInstance = GetModuleHandleA((LPCSTR)0x0);
  local_118.hIcon = (HICON)0x0;
  local_118.hCursor = (HCURSOR)0x0;
  local_118.hbrBackground = (HBRUSH)0x0;
  local_118.lpszMenuName = (LPCSTR)0x0;
  local_118.lpszClassName = (LPCSTR)local_68;
  if (0xf < local_50) {
    local_118.lpszClassName = (LPCSTR)local_68[0];
  }
  local_118.hIconSm = (HICON)0x0;
  RegisterClassExA(&local_118);
  lpWindowName = &local_c8;
  if (0xf < uStack_b0) {
    lpWindowName = (LPCSTR)CONCAT71(uStack_c7,local_c8);
  }
  hWnd = CreateWindowExA(0,local_118.lpszClassName,lpWindowName,0xcf0000,0,0,100,100,(HWND)0x0,
                         (HMENU)0x0,local_118.hInstance,(LPVOID)0x0);
  if (param_1 == 1) {
    local_1e8 = 0x33952ff9e7dd3ecd;
    uStack_1e0 = 0xff2252284470b19a;
    local_138 = (LPCSTR ******)0x6c6c642e39643364;
    uStack_130 = 0;
    pHVar6 = GetModuleHandleA((LPCSTR)&local_138);
    if (pHVar6 == (HMODULE)0x0) {
      DestroyWindow(hWnd);
      UnregisterClassA(local_118.lpszClassName,local_118.hInstance);
      uVar16 = 0xfffffffd;
    }
    else {
      local_208 = (undefined8 *)0x33952ff9e7dd3ecd;
      lStack_200 = 0xff2252284470b19a;
      local_1e8 = 0x4433746365726944;
      uStack_1e0 = 0x39657461657243;
      pFVar7 = GetProcAddress(pHVar6,(LPCSTR)&local_1e8);
      if ((pFVar7 == (FARPROC)0x0) ||
         (plVar8 = (longlong *)(*pFVar7)(0x20), plVar8 == (longlong *)0x0)) {
        DestroyWindow(hWnd);
        UnregisterClassA(local_118.lpszClassName,local_118.hInstance);
        uVar16 = 0xffffffff;
      }
      else {
        local_90 = 1;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_80 = 1;
        local_78 = 0;
        local_70 = 0;
        local_88 = hWnd;
        iVar5 = (**(code **)(*plVar8 + 0x80))(plVar8,0,1,hWnd,0x124,&local_a8,&local_res10);
        if (iVar5 < 0) {
          local_1d8 = 0x33952ff9e7dd3ecd;
          uStack_1d0 = 0xff2252284470b19a;
          local_1c8 = 0xb4bb7b2b1c5f12df;
          uStack_1c0 = 0x8f9bc6fa88d7262c;
          local_208 = (undefined8 *)0x2079616c7265764f;
          lStack_200 = 0x742064656c696166;
          local_1f8 = 0x616974696e69206f;
          uStack_1f0 = 0xa2e657a696c;
          local_138 = (LPCSTR ******)0x0;
          uStack_130 = 0;
          local_128 = 0;
          uStack_120 = 0;
          uVar16 = 0xffffffff;
          lVar12 = -1;
          do {
            lVar3 = lVar12 + 1;
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)&local_208 + lVar3) != '\0');
          FUN_1e5dcc0ca90(&local_138,&local_208);
          uVar15 = -iVar5;
          pcVar1 = local_35 + 2;
          do {
            pcVar17 = pcVar1;
            pcVar1 = pcVar17 + -1;
            uVar2 = (ulonglong)uVar15 / 10;
            *pcVar1 = (char)uVar15 + (char)uVar2 * -10 + '0';
            uVar15 = (uint)uVar2;
          } while (uVar15 != 0);
          pcVar17 = pcVar17 + -2;
          *pcVar17 = '-';
          local_1d8 = 0;
          uStack_1d0 = 0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          if (pcVar17 == local_35 + 2) {
            local_1c8 = 0;
            uStack_1c0 = 0xf;
            local_1d8 = uVar2 & 0xff;
          }
          else {
            FUN_1e5dcc0ca90(&local_1d8,pcVar17,local_35 + (2 - (longlong)pcVar17));
          }
          local_208 = (undefined8 *)0x33952ff9e7dd3ecd;
          lStack_200 = 0xff2252284470b19a;
          local_1e8 = 0x6f6320726f727245;
          uStack_1e0 = 0x203a6564;
          uVar9 = FUN_1e5dcc6abc0(&local_188,&local_1e8,&local_1d8);
          plVar10 = (longlong *)FUN_1e5dcc2a7f0(uVar9,&DAT_1e5dd261cfc,1);
          local_208 = (undefined8 *)*plVar10;
          lStack_200 = plVar10[1];
          local_1f8 = plVar10[2];
          uStack_1f0 = plVar10[3];
          *(undefined1 *)plVar10 = 0;
          plVar10[2] = 0;
          plVar10[3] = 0xf;
          puVar13 = &local_208;
          if (0xf < uStack_1f0) {
            puVar13 = local_208;
          }
          FUN_1e5dcc2a7f0(&local_138,puVar13);
          if (0xf < uStack_1f0) {
            if ((0xfff < uStack_1f0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_208 + (-8 - local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_170) {
            if ((0xfff < uStack_170 + 1) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8))
            {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_178 = 0;
          uStack_170 = 0xf;
          local_188 = local_188 & 0xffffffffffffff00;
          if (0xf < uStack_1c0) {
            if ((0xfff < uStack_1c0 + 1) && (0x1f < (local_1d8 - *(longlong *)(local_1d8 - 8)) - 8))
            {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1d8 = 0x33952ff9e7dd3ecd;
          uStack_1d0 = 0xff2252284470b19a;
          local_1c8 = 0xb4bb7b2b1c5f12df;
          uStack_1c0 = 0x8f9bc6fa88d7262c;
          local_1b8 = 0x9118253dd346e6c1;
          uStack_1b0 = 0xe517899cfcd7d66e;
          local_1a8 = 0x99c2f5bf39fa4073;
          uStack_1a0 = 0x1b8a707e8d05ce10;
          local_188 = 0x7420657361656c50;
          uStack_180 = 0x6620656874207972;
          local_178 = 0x676e69776f6c6c6f;
          uStack_170 = 0x7420737065747320;
          local_168 = 0x766c6f736572206f;
          uStack_160 = 0x7369206568742065;
          local_158 = 0xa3a657573;
          uStack_150 = 0;
          lVar12 = -1;
          do {
            lVar3 = lVar12 + 1;
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)&local_188 + lVar3) != '\0');
          FUN_1e5dcc2a7f0(&local_138,&local_188);
          local_1d8 = 0x33952ff9e7dd3ecd;
          uStack_1d0 = 0xff2252284470b19a;
          local_1c8 = 0xb4bb7b2b1c5f12df;
          uStack_1c0 = 0x8f9bc6fa88d7262c;
          local_1b8 = 0x9118253dd346e6c1;
          uStack_1b0 = 0xe517899cfcd7d66e;
          local_1a8 = 0x99c2f5bf39fa4073;
          uStack_1a0 = 0x1b8a707e8d05ce10;
          local_188 = 0x676e616843202e31;
          uStack_180 = 0x672072756f792065;
          local_178 = 0x6572207327656d61;
          uStack_170 = 0x6e6f6974756c6f73;
          local_168 = 0x6c6c7566206f7420;
          uStack_160 = 0x77206e6565726373;
          local_158 = 0x206465776f646e69;
          uStack_150 = 0xa2e65646f6d;
          lVar12 = -1;
          do {
            lVar3 = lVar12 + 1;
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)&local_188 + lVar3) != '\0');
          FUN_1e5dcc2a7f0(&local_138,&local_188);
          local_1d8 = 0x33952ff9e7dd3ecd;
          uStack_1d0 = 0xff2252284470b19a;
          local_1c8 = 0xb4bb7b2b1c5f12df;
          uStack_1c0 = 0x8f9bc6fa88d7262c;
          local_208 = (undefined8 *)0x65736f6c43202e32;
          lStack_200 = 0x6d61672065687420;
          local_1f8 = 0x656c706d6f632065;
          uStack_1f0 = 0xa2e796c6574;
          lVar12 = -1;
          do {
            lVar3 = lVar12 + 1;
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)&local_208 + lVar3) != '\0');
          FUN_1e5dcc2a7f0(&local_138,&local_208);
          local_1d8 = 0x33952ff9e7dd3ecd;
          uStack_1d0 = 0xff2252284470b19a;
          local_1c8 = 0xb4bb7b2b1c5f12df;
          uStack_1c0 = 0x8f9bc6fa88d7262c;
          local_208 = (undefined8 *)0x6a6e696552202e33;
          lStack_200 = 0x2065687420746365;
          local_1f8 = 0xa2e7461656863;
          uStack_1f0 = 0;
          lVar12 = -1;
          do {
            lVar3 = lVar12 + 1;
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)&local_208 + lVar3) != '\0');
          FUN_1e5dcc2a7f0(&local_138,&local_208);
          local_1d8 = 0x33952ff9e7dd3ecd;
          uStack_1d0 = 0xff2252284470b19a;
          local_1c8 = 0xb4bb7b2b1c5f12df;
          uStack_1c0 = 0x8f9bc6fa88d7262c;
          local_1b8 = 0x9118253dd346e6c1;
          uStack_1b0 = 0xe517899cfcd7d66e;
          local_1a8 = 0x99c2f5bf39fa4073;
          uStack_1a0 = 0x1b8a707e8d05ce10;
          local_198 = 0xe7889b714bd9d495;
          uStack_190 = 0x140c96002a3b5242;
          local_188 = 0x2073696874206649;
          uStack_180 = 0x206d656c626f7270;
          local_178 = 0x7374736973726570;
          uStack_170 = 0x657361656c70202c;
          local_168 = 0x746361746e6f6320;
          uStack_160 = 0x74726f7070757320;
          local_158 = 0x73736120726f6620;
          uStack_150 = 0x2e65636e61747369;
          local_148 = 0;
          uStack_140 = 0;
          lVar12 = -1;
          do {
            lVar3 = lVar12 + 1;
            lVar12 = lVar12 + 1;
          } while (*(char *)((longlong)&local_188 + lVar3) != '\0');
          FUN_1e5dcc2a7f0(&local_138,&local_188);
          lpText = (LPCSTR ******)&local_138;
          if (0xf < uStack_120) {
            lpText = local_138;
          }
          MessageBoxA((HWND)0x0,(LPCSTR)lpText,(LPCSTR)0x0,0);
          (**(code **)(*plVar8 + 0x10))(plVar8);
          DestroyWindow(hWnd);
          UnregisterClassA(local_118.lpszClassName,local_118.hInstance);
          if (0xf < uStack_120) {
            if ((0xfff < uStack_120 + 1) &&
               ((LPCSTR)0x1f < (LPCSTR)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        else {
          DAT_1e5dd76bb40 = (undefined8 *)_calloc_base(0x77,8);
          lVar12 = 7;
          puVar13 = (undefined8 *)*local_res10;
          puVar4 = DAT_1e5dd76bb40;
          do {
            puVar14 = puVar4;
            puVar11 = puVar13;
            uVar9 = puVar11[1];
            *puVar14 = *puVar11;
            puVar14[1] = uVar9;
            uVar9 = puVar11[3];
            puVar14[2] = puVar11[2];
            puVar14[3] = uVar9;
            uVar9 = puVar11[5];
            puVar14[4] = puVar11[4];
            puVar14[5] = uVar9;
            uVar9 = puVar11[7];
            puVar14[6] = puVar11[6];
            puVar14[7] = uVar9;
            uVar9 = puVar11[9];
            puVar14[8] = puVar11[8];
            puVar14[9] = uVar9;
            uVar9 = puVar11[0xb];
            puVar14[10] = puVar11[10];
            puVar14[0xb] = uVar9;
            uVar9 = puVar11[0xd];
            puVar14[0xc] = puVar11[0xc];
            puVar14[0xd] = uVar9;
            uVar9 = puVar11[0xf];
            puVar14[0xe] = puVar11[0xe];
            puVar14[0xf] = uVar9;
            lVar12 = lVar12 + -1;
            puVar13 = puVar11 + 0x10;
            puVar4 = puVar14 + 0x10;
          } while (lVar12 != 0);
          uVar9 = puVar11[0x11];
          puVar14[0x10] = puVar11[0x10];
          puVar14[0x11] = uVar9;
          uVar9 = puVar11[0x13];
          puVar14[0x12] = puVar11[0x12];
          puVar14[0x13] = uVar9;
          uVar9 = puVar11[0x15];
          puVar14[0x14] = puVar11[0x14];
          puVar14[0x15] = uVar9;
          puVar14[0x16] = puVar11[0x16];
          FUN_1e5dcf00360();
          (**(code **)(*local_res10 + 0x10))();
          local_res10 = (longlong *)0x0;
          (**(code **)(*plVar8 + 0x10))(plVar8);
          DAT_1e5dd76bb48 = 1;
          DestroyWindow(hWnd);
          UnregisterClassA(local_118.lpszClassName,local_118.hInstance);
        }
      }
    }
  }
  else {
    DestroyWindow(hWnd);
    UnregisterClassA(local_118.lpszClassName,local_118.hInstance);
    uVar16 = 0xfffffffe;
  }
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) &&
       (0x1f < (CONCAT71(uStack_c7,local_c8) - *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = '\0';
  if (local_50 < 0x10) {
    return uVar16;
  }
  if ((0xfff < local_50 + 1) &&
     (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250();
  return uVar16;
}

