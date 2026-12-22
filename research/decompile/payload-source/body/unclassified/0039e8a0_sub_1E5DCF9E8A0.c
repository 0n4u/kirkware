// RVA 0x39e8a0  size 243 B  kind function
// class -
// symbol sub_1E5DCF9E8A0  category unclassified
// body is Hex-Rays output, unmodified: 0039e8a0.c
// RVA 0x39E8A0  EA 0x1E5DCF9E8A0  size 243
// name sub_1E5DCF9E8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9E8A0(__int64 a1, unsigned int a2, _BYTE *a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 v7; // rdi
  _QWORD *v9; // rax
  __int64 (__fastcall **v10)(__int64, _QWORD, _BYTE *, _QWORD); // rax
  __int64 (__fastcall *v11)(__int64, _QWORD, _BYTE *, _QWORD); // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  _BYTE *v17; // rax

  v4 = *(_QWORD *)(a1 + 1000);
  v7 = a2;
  if ( *(_BYTE *)(v4 + 36) == 2 )
  {
    v9 = (_QWORD *)sub_1E5DCF75B70(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 8LL), (__int64)"sfnt");
    v10 = (__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))sub_1E5DCF7CFC0(v9, (__int64)"glyph-dict", 0);
    if ( v10 )
    {
      v11 = *v10;
      if ( v11 )
        return v11(a1, (unsigned int)v7, a3, a4);
    }
  }
  else
  {
    v14 = *(_QWORD *)(v4 + 4320);
    if ( v14 )
    {
      v13 = 0;
      v15 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 1240) + 2 * v7);
      if ( v15 != 0xFFFF )
      {
        if ( v15 <= 0x186 )
        {
          v17 = (_BYTE *)(*(__int64 (**)(void))(v14 + 40))();
        }
        else
        {
          v16 = v15 - 391;
          if ( (unsigned int)v16 >= *(_DWORD *)(v4 + 1472) )
            v17 = nullptr;
          else
            v17 = *(_BYTE **)(*(_QWORD *)(v4 + 1480) + 8 * v16);
        }
        if ( v17 )
          sub_1E5DCF7CEF0(a3, v17, a4);
      }
      return v13;
    }
  }
  return 11;
}

