// RVA 0x492ec0  size 728 B  kind function
// class -
// symbol sub_1E5DD092EC0  category unclassified
// body is Hex-Rays output, unmodified: 00492ec0.c
// RVA 0x492EC0  EA 0x1E5DD092EC0  size 728
// name sub_1E5DD092EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD092EC0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, unsigned __int64 a5)
{
  __int64 v9; // rdi
  unsigned int v10; // ecx
  char *v11; // rdi
  char v12; // dl
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int8 v16; // dl
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // r8
  size_t v22; // rcx
  bool v23; // zf

  while ( 2 )
  {
    v9 = *a4;
    if ( *a4 >= a5 && *(_DWORD *)a1 != 6 )
      return 0;
    switch ( *(_DWORD *)a1 )
    {
      case 0:
        v10 = *(unsigned __int8 *)(v9 + a3);
        *a4 = v9 + 1;
        if ( !v10 )
          return 1;
        if ( v10 >= 0xE0 || v10 == 1 )
        {
          v11 = (char *)(a1 + 65);
          *(_BYTE *)(a1 + 64) = 1;
          *(_BYTE *)(a1 + 65) = 1;
          v12 = 1;
        }
        else
        {
          v11 = (char *)(a1 + 65);
          if ( *(_BYTE *)(a1 + 65) )
            return 9;
          v12 = 0;
        }
        if ( v10 < 0x80 )
        {
          if ( v10 > 2 )
            return 9;
          *(_DWORD *)a1 = 3;
          *(_DWORD *)(a1 + 4) = 7;
        }
        else
        {
          *(_DWORD *)a1 = 1;
          *(_QWORD *)(a1 + 48) = (unsigned __int8)(v10 & 0x1F) << 16;
          if ( v10 < 0xC0 )
          {
            if ( *(_BYTE *)(a1 + 64) )
              return 9;
            *(_DWORD *)(a1 + 4) = 6;
            if ( v10 >= 0xA0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 8), a1 + 72);
              v12 = *v11;
              v11 = (char *)(a1 + 65);
            }
          }
          else
          {
            *(_BYTE *)(a1 + 64) = 0;
            *(_DWORD *)(a1 + 4) = 5;
          }
        }
        if ( !v12 )
          continue;
        *v11 = 0;
        *(_BYTE *)(a2 + 41) = 1;
        return 0;
      case 1:
        *(_QWORD *)(a1 + 48) += (unsigned __int64)*(unsigned __int8 *)(v9 + a3) << 8;
        *a4 = v9 + 1;
        *(_DWORD *)a1 = 2;
        continue;
      case 2:
        v14 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 48) += *(unsigned __int8 *)(v9 + a3) + 1LL;
        v15 = *(_QWORD *)(a1 + 48);
        *a4 = v9 + 1;
        *(_DWORD *)a1 = 3;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(a1 + 32))(v14, v15, 0);
        continue;
      case 3:
        *(_QWORD *)(a1 + 56) = (unsigned __int64)*(unsigned __int8 *)(v9 + a3) << 8;
        *a4 = v9 + 1;
        *(_DWORD *)a1 = 4;
        continue;
      case 4:
        *(_QWORD *)(a1 + 56) += *(unsigned __int8 *)(v9 + a3) + 1LL;
        *a4 = v9 + 1;
        *(_DWORD *)a1 = *(_DWORD *)(a1 + 4);
        continue;
      case 5:
        v16 = *(_BYTE *)(v9 + a3);
        *a4 = v9 + 1;
        if ( sub_1E5DD090DA0((_DWORD *)(a1 + 72), v16) )
          return 9;
        (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 8), a1 + 72);
        *(_DWORD *)a1 = 6;
        continue;
      case 6:
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, unsigned __int64))(a1 + 16))(
                   *(_QWORD *)(a1 + 8),
                   a2,
                   a3,
                   a4,
                   a5);
        v17 = *(_QWORD *)(a1 + 56);
        v18 = *a4 - v9;
        if ( v18 > v17 )
          return 9;
        v19 = v17 - v18;
        *(_QWORD *)(a1 + 56) = v19;
        if ( (_DWORD)result != 1 )
          return result;
        if ( v19 )
          return 9;
LABEL_36:
        *(_DWORD *)a1 = 0;
        continue;
      case 7:
        v20 = *(_QWORD *)(a1 + 56);
        v21 = a5;
        if ( a5 - v9 > v20 )
          v21 = v20 + v9;
        v22 = *(_QWORD *)(a1 + 56)
            - sub_1E5DD087520(a3, a4, v21, *(_QWORD *)a2, (__int64 *)(a2 + 8), *(_QWORD *)(a2 + 24));
        v23 = *(_BYTE *)(a2 + 40) == 0;
        *(_QWORD *)(a1 + 56) = v22;
        if ( v23 )
          *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 8) - 576LL;
        if ( v22 )
          return 0;
        goto LABEL_36;
      default:
        return 11;
    }
  }
}

