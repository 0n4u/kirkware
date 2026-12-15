// RVA 0x4d86b0  size 363 B  kind function
// class -
// symbol sub_1E5DD0D86B0  category unclassified
// body is Hex-Rays output, unmodified: 004d86b0.c
// RVA 0x4D86B0  EA 0x1E5DD0D86B0  size 363
// name sub_1E5DD0D86B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D86B0(__int64 a1, __int64 a2)
{
  int v3; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  void (__fastcall *v9)(__int64); // r8
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx

  v3 = a1;
  v4 = (_QWORD *)sub_1E5DD0DE918(a1, a2);
  v5 = v4;
  if ( !v4 )
    return 0;
  v6 = *v4;
  v7 = *v4;
  while ( *(_DWORD *)v7 != v3 )
  {
    v7 += 16;
    if ( v7 == v6 + 192 )
      return 0;
  }
  if ( !v7 )
    return 0;
  v9 = *(void (__fastcall **)(__int64))(v7 + 8);
  if ( !v9 )
    return 0;
  if ( v9 == (void (__fastcall *)(__int64))5 )
  {
    *(_QWORD *)(v7 + 8) = 0;
    return 1;
  }
  if ( v9 != (void (__fastcall *)(__int64))1 )
  {
    v10 = v5[1];
    v5[1] = a2;
    if ( *(_DWORD *)(v7 + 4) != 8 )
    {
      v15 = *(unsigned int *)(v7 + 4);
      *(_QWORD *)(v7 + 8) = 0;
      v9(v15);
      goto LABEL_37;
    }
    v11 = v6 + 48;
    v12 = v11 + 144;
    while ( v11 != v12 )
    {
      *(_QWORD *)(v11 + 8) = 0;
      v11 += 16;
    }
    v13 = *((_DWORD *)v5 + 4);
    switch ( *(_DWORD *)v7 )
    {
      case 0xC000008D:
        v14 = 130;
        break;
      case 0xC000008E:
        v14 = 131;
        break;
      case 0xC000008F:
        v14 = 134;
        break;
      case 0xC0000090:
        v14 = 129;
        break;
      case 0xC0000091:
        v14 = 132;
        break;
      case 0xC0000092:
        v14 = 138;
        break;
      case 0xC0000093:
        v14 = 133;
        break;
      case 0xC00002B4:
        v14 = 142;
        break;
      default:
        v14 = v13;
        if ( *(_DWORD *)v7 != -1073741131 )
        {
LABEL_35:
          ((void (__fastcall *)(__int64, __int64, void (__fastcall *)(__int64), _QWORD))v9)(8, v14, v9, 0);
          *((_DWORD *)v5 + 4) = v13;
LABEL_37:
          v5[1] = v10;
          return 0xFFFFFFFFLL;
        }
        v14 = 141;
        break;
    }
    *((_DWORD *)v5 + 4) = v14;
    goto LABEL_35;
  }
  return 0xFFFFFFFFLL;
}

