// RVA 0x4ec8cc  size 232 B  kind function
// class -
// symbol sub_1E5DD0EC8CC  category crt-stl
// body is Hex-Rays output, unmodified: 004ec8cc.c
// RVA 0x4EC8CC  EA 0x1E5DD0EC8CC  size 232
// name sub_1E5DD0EC8CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC8CC(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  LCID v7; // esi
  int v8; // ebx
  _WORD *i; // rax
  WCHAR LCData[120]; // [rsp+20h] [rbp-108h] BYREF

  v3 = sub_1E5DD0DE8B8(a1, a2);
  v6 = *(_DWORD **)(sub_1E5DD0DE8B8(v5, v4) + 928);
  v7 = sub_1E5DD0ECE68(a1);
  v8 = 0;
  if ( GetLocaleInfoW(v7, *(_DWORD *)(v3 + 180) != 0 ? 7 : 4098, LCData, 120) )
  {
    if ( !(unsigned int)sub_1E5DD0E6C50(*(_QWORD *)(v3 + 160), (__int64)LCData) )
    {
      for ( i = &unk_1E5DD1FB798; (_WORD)v7 != *i; ++i )
      {
        if ( (unsigned int)++v8 >= 0xA )
        {
          *v6 |= 4u;
          v6[2] = v7;
          v6[1] = v7;
          return (*v6 & 4) == 0;
        }
      }
    }
    return (*v6 & 4) == 0;
  }
  else
  {
    *v6 = 0;
    return 1;
  }
}

