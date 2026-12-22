// RVA 0x375870  size 463 B  kind function
// class -
// symbol sub_1E5DCF75870  category unclassified
// body is Hex-Rays output, unmodified: 00375870.c
// RVA 0x375870  EA 0x1E5DCF75870  size 463
// name sub_1E5DCF75870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75870(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  unsigned int v6; // ebp
  __int64 result; // rax
  __int64 (__fastcall *v9)(__int64, __int64, __int64, _QWORD, _DWORD *); // r10
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, _QWORD, _DWORD *); // r10
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // ebx
  int v16; // r15d
  int v17; // esi

  v4 = a4;
  v6 = a2;
  if ( !a1 )
    return 35;
  if ( !a4 )
    return 6;
  if ( (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
    return 16;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL)
                                                                             + 144LL);
  if ( !v9 || (a3 & 3) == 0 && (a3 & 0xF0000) != 0x10000 )
    goto LABEL_13;
  result = v9(a1, a2, 1, a3, a4);
  if ( !(_DWORD)result )
    return sub_1E5DCF7BD90(a1, v4, 1, a3);
  if ( (_BYTE)result == 7 )
  {
LABEL_13:
    v10 = *(_DWORD *)(a1 + 16);
    v11 = v6 + 1;
    if ( v6 >= v10 || v11 < v6 || v11 > v10 )
      return 16;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL)
                                                                               + 144LL);
    if ( v12 && ((a3 & 3) != 0 || (a3 & 0xF0000) == 0x10000) )
    {
      v13 = v12(a1, v6, 1, a3, v4);
      v14 = v13;
      if ( !v13 )
        return (unsigned int)sub_1E5DCF7BD90(a1, v4, 1, a3);
      if ( (_BYTE)v13 != 7 )
        return v14;
    }
    if ( (a3 & 0x20000000) != 0 )
    {
      return 7;
    }
    else
    {
      v15 = a3 | 0x100;
      v16 = 1024;
      if ( (v15 & 1) != 0 )
        v16 = 1;
      v17 = 0;
      do
      {
        v14 = sub_1E5DCF767A0(a1, v17 + v6, v15);
        if ( v14 )
          break;
        ++v17;
        *v4++ = *(_DWORD *)(*(_QWORD *)(a1 + 120) + (((unsigned __int64)(unsigned __int8)v15 >> 2) & 4 | 0x58)) * v16;
      }
      while ( !v17 );
    }
    return v14;
  }
  return result;
}

