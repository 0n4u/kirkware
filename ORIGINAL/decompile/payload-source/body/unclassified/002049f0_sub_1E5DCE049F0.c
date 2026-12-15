// RVA 0x2049f0  size 503 B  kind function
// class -
// symbol sub_1E5DCE049F0  category unclassified
// body is Hex-Rays output, unmodified: 002049f0.c
// RVA 0x2049F0  EA 0x1E5DCE049F0  size 503
// name sub_1E5DCE049F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE049F0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // r9d
  _DWORD *v9; // rax
  int v10; // ecx
  HMODULE LibraryA; // rax
  HMODULE v12; // rsi
  LPCSTR lpLibFileName[5]; // [rsp+28h] [rbp-40h]
  LARGE_INTEGER Frequency; // [rsp+80h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+88h] [rbp+20h] BYREF

  v1 = qword_1E5DD3EA8C8;
  if ( !QueryPerformanceFrequency(&Frequency) || !QueryPerformanceCounter(&PerformanceCount) )
    return 0;
  v3 = sub_1E5DD0CB000(80);
  v4 = qword_1E5DD3EA8C8;
  v5 = 0;
  v6 = v3;
  if ( qword_1E5DD3EA8C8 )
  {
    v7 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
    v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    v9 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v7);
    if ( *v9 != v8 )
    {
      v10 = ((int)v7 + 1) % 6;
      *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v10;
      v9 = (_DWORD *)(v4 + 8LL * (__int16)v10 + 24692);
      *v9 = v8;
      v9[1] = 0;
    }
    ++*((_WORD *)v9 + 2);
    ++*(_DWORD *)(v4 + 24680);
  }
  if ( v6 )
  {
    *(_OWORD *)v6 = 0;
    *(_OWORD *)(v6 + 16) = 0;
    *(_OWORD *)(v6 + 32) = 0;
    *(_OWORD *)(v6 + 48) = 0;
    *(_OWORD *)(v6 + 64) = 0;
  }
  else
  {
    v6 = 0;
  }
  *(_DWORD *)(v1 + 12) |= 6u;
  *(_QWORD *)(v1 + 128) = "imgui_impl_win32";
  *(_QWORD *)(v1 + 144) = v6;
  *(_QWORD *)v6 = a1;
  *(LARGE_INTEGER *)(v6 + 32) = Frequency;
  *(LARGE_INTEGER *)(v6 + 24) = PerformanceCount;
  *(_DWORD *)(v6 + 40) = 9;
  sub_1E5DCE049A0();
  *(_QWORD *)(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216) + 40LL) = a1;
  lpLibFileName[0] = "xinput1_4.dll";
  lpLibFileName[1] = "xinput1_3.dll";
  lpLibFileName[2] = "xinput9_1_0.dll";
  lpLibFileName[3] = "xinput1_2.dll";
  lpLibFileName[4] = "xinput1_1.dll";
  *(_BYTE *)(v6 + 49) = 1;
  while ( 1 )
  {
    LibraryA = LoadLibraryA(lpLibFileName[v5]);
    v12 = LibraryA;
    if ( LibraryA )
      break;
    if ( ++v5 >= 5 )
      return 1;
  }
  *(_QWORD *)(v6 + 56) = LibraryA;
  *(_QWORD *)(v6 + 64) = GetProcAddress(LibraryA, "XInputGetCapabilities");
  *(_QWORD *)(v6 + 72) = GetProcAddress(v12, "XInputGetState");
  return 1;
}

