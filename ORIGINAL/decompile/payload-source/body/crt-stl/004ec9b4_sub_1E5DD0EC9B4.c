// RVA 0x4ec9b4  size 205 B  kind function
// class -
// symbol sub_1E5DD0EC9B4  category crt-stl
// body is Hex-Rays output, unmodified: 004ec9b4.c
// RVA 0x4EC9B4  EA 0x1E5DD0EC9B4  size 205
// name sub_1E5DD0EC9B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0EC9B4(_DWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  bool v8; // zf
  int v9; // r8d
  __int16 *v10; // rcx
  int i; // r10d
  __int16 v12; // r9
  bool result; // al

  v3 = sub_1E5DD0DE8B8((__int64)a1, a2);
  v4 = -1;
  v5 = -1;
  v6 = v3 + 152;
  v7 = *(_QWORD *)(v3 + 152);
  do
    ++v5;
  while ( *(_WORD *)(v7 + 2 * v5) );
  *(_DWORD *)(v6 + 24) = v5 == 3;
  do
    ++v4;
  while ( *(_WORD *)(*(_QWORD *)(v6 + 8) + 2 * v4) );
  v8 = v4 == 3;
  v9 = 2;
  *(_DWORD *)(v6 + 28) = v8;
  a1[1] = 0;
  if ( !*(_DWORD *)(v6 + 24) )
  {
    v10 = *(__int16 **)v6;
    for ( i = 0; ; ++i )
    {
      v12 = *v10++;
      if ( (unsigned __int16)(v12 - 65) > 0x19u && (unsigned __int16)(v12 - 97) > 0x19u )
        break;
    }
    v9 = i;
  }
  *(_DWORD *)(v6 + 20) = v9;
  EnumSystemLocalesW(sub_1E5DD0ECB1C, 1u);
  result = (*a1 & 0x100) != 0;
  if ( (*a1 & 0x200) == 0 || (*a1 & 7) == 0 || !result )
    *a1 = 0;
  return result;
}

