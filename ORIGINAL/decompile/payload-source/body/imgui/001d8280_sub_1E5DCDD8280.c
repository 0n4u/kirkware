// RVA 0x1d8280  size 239 B  kind function
// class -
// symbol sub_1E5DCDD8280  category imgui
// body is Hex-Rays output, unmodified: 001d8280.c
// RVA 0x1D8280  EA 0x1E5DCDD8280  size 239
// name sub_1E5DCDD8280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD8280(int a1, unsigned __int8 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx

  v2 = qword_1E5DD3EA8C8;
  v4 = a1;
  if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 4) != 0 )
    sub_1E5DCDDE510("[popup] ClosePopupToLevel(%d), restore_focus_to_window_under_popup=%d\n", a1, a2);
  v5 = *(_QWORD *)(v2 + 19160);
  v6 = *(_DWORD *)(v2 + 19156);
  v7 = *(_QWORD *)(56 * v4 + v5 + 8);
  v8 = *(_QWORD *)(56 * v4 + v5 + 16);
  if ( (int)v4 > v6 )
  {
    if ( v6 )
      v9 = v6 + v6 / 2;
    else
      v9 = 8;
    v10 = (unsigned int)v4;
    if ( v9 > (int)v4 )
      v10 = (unsigned int)v9;
    sub_1E5DCDDFA50(v2 + 19152, v10);
  }
  *(_DWORD *)(v2 + 19152) = v4;
  if ( a2 )
  {
    if ( v7 && (*(_DWORD *)(v7 + 20) & 0x10000000) != 0 )
      v8 = *(_QWORD *)(v7 + 872);
    if ( v8 && !*(_BYTE *)(v8 + 183) && v7 )
      sub_1E5DCDD2F30(v7);
    else
      sub_1E5DCDD2B30(v8, *(_DWORD *)(v2 + 19280) == 0);
  }
}

