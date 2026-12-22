// RVA 0x33f7e0  size 3493 B  kind function
// class -
// symbol sub_1E5DCF3F7E0  category unclassified
// body is Hex-Rays output, unmodified: 0033f7e0.c
// RVA 0x33F7E0  EA 0x1E5DCF3F7E0  size 3493
// name sub_1E5DCF3F7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3F7E0(int a1)
{
  const CHAR *v3; // rax
  const CHAR *v4; // r8
  HWND Window; // rax
  HWND v6; // rsi
  HMODULE ModuleHandleA; // rax
  unsigned int v8; // edi
  FARPROC ProcAddress; // rax
  __int64 v10; // rax
  __int64 v11; // r14
  int v12; // ebx
  size_t v13; // r8
  _BYTE *v14; // r8
  unsigned int v15; // ebx
  void **v16; // rax
  __m128i *v17; // rax
  __int64 v18; // xmm0_8
  __m128i v19; // xmm1
  __m128 *v20; // rdx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  size_t v24; // r8
  size_t v25; // r8
  size_t v26; // r8
  size_t v27; // r8
  size_t v28; // r8
  CHAR *v29; // rdx
  void *v30; // rcx
  _OWORD *v31; // rdx
  _OWORD *v32; // rax
  __int64 v33; // rcx
  CHAR *v34; // rcx
  void *v35; // rcx
  __m128 v36; // [rsp+60h] [rbp-A0h] BYREF
  __m128 v37; // [rsp+70h] [rbp-90h] BYREF
  CHAR ProcName[16]; // [rsp+80h] [rbp-80h] BYREF
  __m128 v39; // [rsp+90h] [rbp-70h] BYREF
  __m128 si128; // [rsp+A0h] [rbp-60h]
  __m128 v41; // [rsp+B0h] [rbp-50h]
  __m128 v42; // [rsp+C0h] [rbp-40h]
  __m128 v43; // [rsp+D0h] [rbp-30h]
  __m128 v44; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v45; // [rsp+F0h] [rbp-10h] BYREF
  __m128 v46; // [rsp+100h] [rbp+0h] BYREF
  __m128 v47; // [rsp+110h] [rbp+10h] BYREF
  __m128 v48; // [rsp+120h] [rbp+20h] BYREF
  CHAR ModuleName[16]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v50; // [rsp+140h] [rbp+40h]
  WNDCLASSEXA hInstance; // [rsp+150h] [rbp+50h] BYREF
  LPCSTR lpWindowName[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v53; // [rsp+1B0h] [rbp+B0h]
  _QWORD v54[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v55[3]; // [rsp+200h] [rbp+100h] BYREF
  unsigned __int64 v56; // [rsp+218h] [rbp+118h]
  _BYTE v57[11]; // [rsp+235h] [rbp+135h] BYREF
  __int64 v58; // [rsp+278h] [rbp+178h] BYREF

  if ( dword_1E5DD76BB48 )
    return 4294967292LL;
  while ( 1 )
  {
    if ( !a1 )
      return 0;
    if ( a1 >= 1 && a1 <= 4 )
      break;
    if ( a1 != 7 )
      return 4294967294LL;
    if ( GetModuleHandleA("d3d9.dll") )
    {
      a1 = 1;
    }
    else if ( GetModuleHandleA("d3d10.dll") )
    {
      a1 = 2;
    }
    else if ( GetModuleHandleA("d3d11.dll") )
    {
      a1 = 3;
    }
    else if ( GetModuleHandleA("d3d12.dll") )
    {
      a1 = 4;
    }
    else if ( GetModuleHandleA("opengl32.dll") )
    {
      a1 = 5;
    }
    else
    {
      if ( !GetModuleHandleA("vulkan-1.dll") )
        return 4294967294LL;
      a1 = 6;
    }
    if ( dword_1E5DD76BB48 )
      return 4294967292LL;
  }
  sub_1E5DCF3F660((__int64)v55, (__int64)"cls");
  sub_1E5DCF3F660((__int64)lpWindowName, (__int64)"wnd");
  hInstance.cbSize = 80;
  hInstance.style = 3;
  hInstance.lpfnWndProc = DefWindowProcA;
  *(_QWORD *)&hInstance.cbClsExtra = 0;
  hInstance.hInstance = GetModuleHandleA(nullptr);
  memset(&hInstance.hIcon, 0, 32);
  v3 = (const CHAR *)v55;
  if ( v56 > 0xF )
    v3 = (const CHAR *)v55[0];
  hInstance.lpszClassName = v3;
  hInstance.hIconSm = nullptr;
  RegisterClassExA(&hInstance);
  v4 = (const CHAR *)lpWindowName;
  if ( v53.m128i_i64[1] > 0xFuLL )
    v4 = lpWindowName[0];
  Window = CreateWindowExA(
             0,
             hInstance.lpszClassName,
             v4,
             0xCF0000u,
             0,
             0,
             100,
             100,
             nullptr,
             nullptr,
             hInstance.hInstance,
             nullptr);
  v6 = Window;
  if ( a1 == 1 )
  {
    *(_QWORD *)ModuleName = 0x5FF94BD7DEB90DA9LL;
    *(_QWORD *)&ModuleName[8] = 0xFF2252284470B19AuLL;
    *(_QWORD *)ProcName = 0x33952FF9E7DD3ECDLL;
    *(_QWORD *)&ProcName[8] = 0xFF2252284470B19AuLL;
    *(__m128 *)ModuleName = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)ModuleName), *(__m128 *)ProcName);
    ModuleHandleA = GetModuleHandleA(ModuleName);
    if ( ModuleHandleA )
    {
      *(_QWORD *)ProcName = 0x77A65B9A82AF5789LL;
      *(_QWORD *)&ProcName[8] = 0xFF1B375C2515C3D9uLL;
      v36.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
      v36.m128_u64[1] = 0xFF2252284470B19AuLL;
      *(__m128 *)ProcName = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)ProcName), v36);
      ProcAddress = GetProcAddress(ModuleHandleA, ProcName);
      if ( ProcAddress && (v10 = ((__int64 (__fastcall *)(__int64))ProcAddress)(32), (v11 = v10) != 0) )
      {
        v54[3] = 1;
        memset(v54, 0, 24);
        v54[4] = v6;
        v54[5] = 1;
        v54[6] = 0;
        v54[7] = 0;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, HWND, int, _QWORD *, __int64 *))(*(_QWORD *)v10
                                                                                                  + 128LL))(
                v10,
                0,
                1,
                v6,
                292,
                v54,
                &v58);
        if ( v12 >= 0 )
        {
          v31 = (_OWORD *)sub_1E5DD0C5850(119);
          qword_1E5DD76BB40 = (__int64)v31;
          v32 = *(_OWORD **)v58;
          v33 = 7;
          do
          {
            *v31 = *v32;
            v31[1] = v32[1];
            v31[2] = v32[2];
            v31[3] = v32[3];
            v31[4] = v32[4];
            v31[5] = v32[5];
            v31[6] = v32[6];
            v31 += 8;
            *(v31 - 1) = v32[7];
            v32 += 8;
            --v33;
          }
          while ( v33 );
          *v31 = *v32;
          v31[1] = v32[1];
          v31[2] = v32[2];
          *((_QWORD *)v31 + 6) = *((_QWORD *)v32 + 6);
          sub_1E5DCF00360();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          v58 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          dword_1E5DD76BB48 = 1;
          DestroyWindow(v6);
          UnregisterClassA(hInstance.lpszClassName, hInstance.hInstance);
          v8 = 0;
        }
        else
        {
          v36.m128_u64[0] = 0x13EC4E9595B84882LL;
          v36.m128_u64[1] = 0x8B02364D2819D0FCuLL;
          v37.m128_u64[0] = 0xD5D20F42723632B0uLL;
          v37.m128_u64[1] = 0x8F9BCCD4EDAD4F40uLL;
          v39.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v39.m128_u64[1] = 0xFF2252284470B19AuLL;
          si128.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          si128.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v36 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v36), v39);
          v37 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v37), si128);
          *(_OWORD *)ModuleName = 0;
          v50 = 0;
          v8 = -1;
          v13 = -1;
          do
            ++v13;
          while ( v36.m128_i8[v13] );
          std::string::string(ModuleName, &v36, v13);
          v14 = v57;
          v15 = -v12;
          do
          {
            *--v14 = v15 % 0xA + 48;
            v15 /= 0xAu;
          }
          while ( v15 );
          *(v14 - 1) = 45;
          v39 = 0;
          si128 = 0;
          if ( v14 - 1 == v57 )
          {
            si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            v39.m128_i8[0] = 0;
          }
          else
          {
            std::string::string(&v39, v14 - 1, v57 - (v14 - 1));
          }
          *(_QWORD *)ProcName = 0x5CF60F8B88AF4C88LL;
          *(_QWORD *)&ProcName[8] = 0xFF225228644AD4FEuLL;
          v36.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v36.m128_u64[1] = 0xFF2252284470B19AuLL;
          *(__m128 *)ProcName = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)ProcName), v36);
          v16 = (void **)sub_1E5DCC6ABC0((__int64)&v44, ProcName, (const void **)&v39);
          v17 = (__m128i *)sub_1E5DCC2A7F0(v16, "\n", 1u);
          v36 = *(__m128 *)v17;
          v18 = v36.m128_u64[0];
          v37 = (__m128)v17[1];
          v19 = (__m128i)v37;
          v17->m128i_i8[0] = 0;
          v17[1].m128i_i64[0] = 0;
          v17[1].m128i_i64[1] = 15;
          v20 = &v36;
          if ( _mm_srli_si128(v19, 8).m128i_u64[0] > 0xF )
            v20 = (__m128 *)v18;
          sub_1E5DCC2A7F0((void **)ModuleName, v20, v19.m128i_u64[0]);
          if ( v37.m128_u64[1] > 0xF )
          {
            v21 = (void *)v36.m128_u64[0];
            if ( v37.m128_u64[1] + 1 >= 0x1000 )
            {
              v21 = *(void **)(v36.m128_u64[0] - 8);
              if ( v36.m128_u64[0] - (unsigned __int64)v21 - 8 > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v21);
          }
          if ( v45.m128i_i64[1] > 0xFuLL )
          {
            v22 = (void *)v44.m128_u64[0];
            if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
            {
              v22 = *(void **)(v44.m128_u64[0] - 8);
              if ( v44.m128_u64[0] - (unsigned __int64)v22 - 8 > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v22);
          }
          v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          v44.m128_i8[0] = 0;
          if ( si128.m128_u64[1] > 0xF )
          {
            v23 = (void *)v39.m128_u64[0];
            if ( si128.m128_u64[1] + 1 >= 0x1000 )
            {
              v23 = *(void **)(v39.m128_u64[0] - 8);
              if ( v39.m128_u64[0] - (unsigned __int64)v23 - 8 > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v23);
          }
          v44.m128_u64[0] = 0x47B54A8A86B8529DLL;
          v44.m128_u64[1] = 0x990237403050C8E8uLL;
          v45.m128i_i64[0] = 0xD3D5125C73337EB0uLL;
          v45.m128i_i64[1] = 0xFBBBB58AEDA3550CuLL;
          v46.m128_u64[0] = 0xE7744A4EB634C6AEuLL;
          v46.m128_u64[1] = 0x967EA9F994A3F60BuLL;
          v47.m128_u64[0] = 0x99C2F5B5039F3500uLL;
          v47.m128_u64[1] = 0x1B8A707E8D05CE10LL;
          v39.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v39.m128_u64[1] = 0xFF2252284470B19AuLL;
          si128.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          si128.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v41.m128_u64[0] = 0x9118253DD346E6C1uLL;
          v41.m128_u64[1] = 0xE517899CFCD7D66EuLL;
          v42.m128_u64[0] = 0x99C2F5BF39FA4073uLL;
          v42.m128_u64[1] = 0x1B8A707E8D05CE10LL;
          v44 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v44), v39);
          v45 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v45), si128);
          v46 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v46), v41);
          v47 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v47), v42);
          v24 = -1;
          do
            ++v24;
          while ( v44.m128_i8[v24] );
          sub_1E5DCC2A7F0((void **)ModuleName, &v44, v24);
          v44.m128_u64[0] = 0x54FB4E91A4FD10FCLL;
          v44.m128_u64[1] = 0x9802205D2B0991FFuLL;
          v45.m128i_i64[0] = 0xD1C95B583B3A7FBEuLL;
          v45.m128i_i64[1] = 0xE1F4AF8EFDBB495FuLL;
          v46.m128_u64[0] = 0xFD74505BF32992E1uLL;
          v46.m128_u64[1] = 0x9237E7F999A5B51DuLL;
          v47.m128_u64[0] = 0xB9A690C8569E2E1AuLL;
          v47.m128_u64[1] = 0x1B8A7A50E861A17DLL;
          v39.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v39.m128_u64[1] = 0xFF2252284470B19AuLL;
          si128.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          si128.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v41.m128_u64[0] = 0x9118253DD346E6C1uLL;
          v41.m128_u64[1] = 0xE517899CFCD7D66EuLL;
          v42.m128_u64[0] = 0x99C2F5BF39FA4073uLL;
          v42.m128_u64[1] = 0x1B8A707E8D05CE10LL;
          v44 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v44), v39);
          v45 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v45), si128);
          v46 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v46), v41);
          v47 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v47), v42);
          v25 = -1;
          do
            ++v25;
          while ( v44.m128_i8[v25] );
          sub_1E5DCC2A7F0((void **)ModuleName, &v44, v25);
          v36.m128_u64[0] = 0x56E64095A4FD10FFLL;
          v36.m128_u64[1] = 0x924335082118C5BAuLL;
          v37.m128_u64[0] = 0xD1D70B46733C32BAuLL;
          v37.m128_u64[1] = 0x8F9BCCD4F1BB4358uLL;
          v39.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v39.m128_u64[1] = 0xFF2252284470B19AuLL;
          si128.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          si128.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v36 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v36), v39);
          v37 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v37), si128);
          v26 = -1;
          do
            ++v26;
          while ( v36.m128_i8[v26] );
          sub_1E5DCC2A7F0((void **)ModuleName, &v36, v26);
          v36.m128_u64[0] = 0x59FB469CB5FD10FELL;
          v36.m128_u64[1] = 0xDF473A5C6404D2FFuLL;
          v37.m128_u64[0] = 0xB4B1555F7D3A7ABCuLL;
          v37.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v39.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v39.m128_u64[1] = 0xFF2252284470B19AuLL;
          si128.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          si128.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v36 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v36), v39);
          v37 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v37), si128);
          v27 = -1;
          do
            ++v27;
          while ( v36.m128_i8[v27] );
          sub_1E5DCC2A7F0((void **)ModuleName, &v36, v27);
          v44.m128_u64[0] = 0x13E6469193FD5884LL;
          v44.m128_u64[1] = 0xDF4F3744261FC3EAuLL;
          v45.m128i_i64[0] = 0xC7CF08426F2D77AFuLL;
          v45.m128i_i64[1] = 0xEAE8A79FE4A70600uLL;
          v46.m128_u64[0] = 0xE57B4449BD2985E1uLL;
          v46.m128_u64[1] = 0x9165E6EC8CA2A54EuLL;
          v47.m128_u64[0] = 0xEAB1949F4B952653uLL;
          v47.m128_u64[1] = 0x35EF1310EC71BD79LL;
          v48.m128_u64[0] = 0xE7889B714BD9D495uLL;
          v48.m128_u64[1] = 0x140C96002A3B5242LL;
          v39.m128_u64[0] = 0x33952FF9E7DD3ECDLL;
          v39.m128_u64[1] = 0xFF2252284470B19AuLL;
          si128.m128_u64[0] = 0xB4BB7B2B1C5F12DFuLL;
          si128.m128_u64[1] = 0x8F9BC6FA88D7262CuLL;
          v41.m128_u64[0] = 0x9118253DD346E6C1uLL;
          v41.m128_u64[1] = 0xE517899CFCD7D66EuLL;
          v42.m128_u64[0] = 0x99C2F5BF39FA4073uLL;
          v42.m128_u64[1] = 0x1B8A707E8D05CE10LL;
          v43.m128_u64[0] = 0xE7889B714BD9D495uLL;
          v43.m128_u64[1] = 0x140C96002A3B5242LL;
          v44 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v44), v39);
          v45 = (__m128i)_mm_xor_ps((__m128)_mm_load_si128(&v45), si128);
          v46 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v46), v41);
          v47 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v47), v42);
          v48 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v48), v43);
          v28 = -1;
          do
            ++v28;
          while ( v44.m128_i8[v28] );
          sub_1E5DCC2A7F0((void **)ModuleName, &v44, v28);
          v29 = ModuleName;
          if ( *((_QWORD *)&v50 + 1) > 0xFu )
            v29 = *(CHAR **)ModuleName;
          MessageBoxA(nullptr, v29, nullptr, 0);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          DestroyWindow(v6);
          UnregisterClassA(hInstance.lpszClassName, hInstance.hInstance);
          if ( *((_QWORD *)&v50 + 1) > 0xFu )
          {
            v30 = *(void **)ModuleName;
            if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) >= 0x1000 )
            {
              v30 = *(void **)(*(_QWORD *)ModuleName - 8LL);
              if ( (unsigned __int64)(*(_QWORD *)ModuleName - (_QWORD)v30 - 8LL) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v30);
          }
        }
      }
      else
      {
        DestroyWindow(v6);
        UnregisterClassA(hInstance.lpszClassName, hInstance.hInstance);
        v8 = -1;
      }
    }
    else
    {
      DestroyWindow(v6);
      UnregisterClassA(hInstance.lpszClassName, hInstance.hInstance);
      v8 = -3;
    }
  }
  else
  {
    DestroyWindow(Window);
    UnregisterClassA(hInstance.lpszClassName, hInstance.hInstance);
    v8 = -2;
  }
  if ( v53.m128i_i64[1] > 0xFuLL )
  {
    v34 = (CHAR *)lpWindowName[0];
    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
    {
      v34 = *((CHAR **)lpWindowName[0] - 1);
      if ( (unsigned __int64)(lpWindowName[0] - (LPCSTR)v34 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v34);
  }
  v53 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpWindowName[0]) = 0;
  if ( v56 > 0xF )
  {
    v35 = (void *)v55[0];
    if ( v56 + 1 >= 0x1000 )
    {
      v35 = *(void **)(v55[0] - 8LL);
      if ( (unsigned __int64)(v55[0] - (_QWORD)v35 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v35);
  }
  return v8;
}

