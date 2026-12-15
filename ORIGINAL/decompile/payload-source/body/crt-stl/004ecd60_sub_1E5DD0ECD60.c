// RVA 0x4ecd60  size 264 B  kind function
// class -
// symbol sub_1E5DD0ECD60  category crt-stl
// body is Hex-Rays output, unmodified: 004ecd60.c
// RVA 0x4ECD60  EA 0x1E5DD0ECD60  size 264
// name sub_1E5DD0ECD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ECD60(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  LCID v7; // ebx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdx
  WCHAR LCData[120]; // [rsp+20h] [rbp-108h] BYREF

  v3 = sub_1E5DD0DE8B8(a1, a2);
  v6 = *(_DWORD **)(sub_1E5DD0DE8B8(v5, v4) + 928);
  v7 = sub_1E5DD0ECE68(a1);
  if ( !GetLocaleInfoW(v7, *(_DWORD *)(v3 + 176) != 0 ? 3 : 4097, LCData, 120) )
  {
    *v6 = 0;
    return 1;
  }
  v9 = sub_1E5DD0E6C50(*(_QWORD *)(v3 + 152), (__int64)LCData);
  v10 = *(_DWORD *)(v3 + 176);
  if ( v9 )
  {
    if ( v10 || !*(_DWORD *)(v3 + 172) || (unsigned int)sub_1E5DD0E6C50(*(_QWORD *)(v3 + 152), (__int64)LCData) )
      return (*v6 & 4) == 0;
    v11 = 0;
  }
  else
  {
    if ( v10 )
    {
LABEL_11:
      *v6 |= 4u;
      v6[1] = v7;
      v6[2] = v7;
      return (*v6 & 4) == 0;
    }
    v11 = 1;
  }
  if ( (unsigned int)sub_1E5DD0ECF6C(v7, v11, v6) )
    goto LABEL_11;
  return (*v6 & 4) == 0;
}

