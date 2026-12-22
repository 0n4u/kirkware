// RVA 0x37a180  size 377 B  kind function
// class -
// symbol sub_1E5DCF7A180  category unclassified
// body is Hex-Rays output, unmodified: 0037a180.c
// RVA 0x37A180  EA 0x1E5DCF7A180  size 377
// name sub_1E5DCF7A180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A180(__int64 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  void (*v14)(void); // rax

  v3 = 0;
  *a3 = 0;
  if ( !a1 )
    return 33;
  if ( !a2 )
    return 6;
  v7 = *a1;
  v8 = *(_DWORD *)a2 & 7;
  if ( v8 != 1 )
  {
    if ( v8 == 4 )
    {
      v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(v7 + 8))(v7, 72);
      v12 = v11;
      if ( !v11 )
        return 64;
      *v11 = 0;
      v11[1] = 0;
      v11[2] = 0;
      v11[3] = 0;
      v11[4] = 0;
      v11[5] = 0;
      v11[7] = 0;
      v11[8] = 0;
      v11[6] = v7;
      v3 = sub_1E5DCFDC0C0(v11, *(_QWORD *)(a2 + 24));
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64, _QWORD *))(v7 + 16))(v7, v12);
        return v3;
      }
    }
    else
    {
      if ( v8 != 2 || (v12 = *(_QWORD **)(a2 + 32)) == nullptr )
      {
        v3 = 6;
        if ( (*(_DWORD *)a2 & 2) != 0 )
        {
          v13 = *(_QWORD *)(a2 + 32);
          if ( v13 )
          {
            v14 = *(void (**)(void))(v13 + 40);
            if ( v14 )
              v14();
          }
        }
        return v3;
      }
      v12[6] = v7;
    }
    *a3 = (__int64)v12;
    return v3;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(v7 + 8))(v7, 72);
  if ( !v9 )
    return 64;
  *(_OWORD *)v9 = 0;
  *(_OWORD *)(v9 + 16) = 0;
  *(_OWORD *)(v9 + 32) = 0;
  *(_OWORD *)(v9 + 48) = 0;
  *(_QWORD *)(v9 + 64) = 0;
  v10 = *(_DWORD *)(a2 + 16);
  *(_QWORD *)v9 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v9 + 8) = v10;
  *(_QWORD *)(v9 + 56) = 0;
  *(_QWORD *)(v9 + 32) = 0;
  *(_QWORD *)(v9 + 40) = 0;
  *(_QWORD *)(v9 + 48) = v7;
  *a3 = v9;
  return v3;
}

