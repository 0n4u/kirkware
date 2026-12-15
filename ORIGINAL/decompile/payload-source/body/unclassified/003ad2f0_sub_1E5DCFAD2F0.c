// RVA 0x3ad2f0  size 570 B  kind function
// class -
// symbol sub_1E5DCFAD2F0  category unclassified
// body is Hex-Rays output, unmodified: 003ad2f0.c
// RVA 0x3AD2F0  EA 0x1E5DCFAD2F0  size 570
// name sub_1E5DCFAD2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAD2F0(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned int v4; // edx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  _DWORD *i; // r8
  unsigned int v10; // ecx
  __int64 v11; // rdi
  unsigned int v12; // edx
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r14d
  unsigned int v16; // edi
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // edx
  int v20; // r9d
  __int64 v21; // rax
  unsigned int v22; // edi
  __int64 v23; // rbx
  unsigned int v24; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 152);
  v4 = *(_DWORD *)(a2 + 316);
  v6 = 3;
  v7 = 0;
  if ( !v4 )
    return v6;
  for ( i = *(_DWORD **)(a2 + 320); *i != 4; i += 4 )
  {
    if ( ++v7 >= v4 )
      return v6;
  }
  v10 = *(_DWORD *)(a1 + 12);
  v11 = *(_QWORD *)(a2 + 320) + 16LL * v7;
  v12 = *(_DWORD *)(v11 + 12);
  if ( v10 > v12 || (unsigned int)sub_1E5DCF7AB30(a1, v12 - v10) )
    return 83;
  v13 = *(_DWORD *)(v11 + 8);
  v24 = 0;
  v14 = sub_1E5DCF7A800(a1, &v24);
  v15 = v14;
  if ( v24 )
    return v24;
  v16 = v14 & 0xFFFFFF00;
  if ( (v14 & 0xFFFFFF00) == 0 )
  {
    if ( (v14 & 4) != 0 )
      v18 = sub_1E5DCF7A760(a1, &v24);
    else
      v18 = sub_1E5DCF7A800(a1, &v24);
    v17 = v18;
    goto LABEL_19;
  }
  if ( v16 == 256 )
  {
    if ( (v14 & 4) != 0 )
      v17 = (unsigned __int16)sub_1E5DCF7A940(a1, &v24);
    else
      v17 = (unsigned __int16)sub_1E5DCF7A9E0(a1, &v24);
LABEL_19:
    if ( v24 )
      return 3;
    if ( v16 )
      v19 = v13 / 5;
    else
      v19 = v13 / 0xC;
    if ( v17 > v19 || !v17 )
      return 8;
    if ( v17 > 0xFFFE )
      v17 = 65534;
    v20 = v17 + 1;
    *(_DWORD *)(a2 + 424) = v20;
    v21 = sub_1E5DCF7CD80(v2, 16, 0, v20, 0, (int *)&v24);
    *(_QWORD *)(a2 + 432) = v21;
    if ( !v24 )
    {
      v22 = 1;
      v23 = v21 + 16;
      if ( *(_DWORD *)(a2 + 424) > 1u )
      {
        while ( 1 )
        {
          v24 = sub_1E5DCFAD250((__int64 *)a1, v15, (_WORD *)v23);
          *(_DWORD *)(v23 + 12) = 0;
          if ( v24 )
            break;
          if ( *(_WORD *)(v23 + 2) < *(_WORD *)v23 || *(__int16 *)(v23 + 6) < -*(__int16 *)(v23 + 8) )
          {
            *(_QWORD *)(v23 + 2) = 0;
            *(_WORD *)v23 = 0;
          }
          ++v22;
          v23 += 16;
          if ( v22 >= *(_DWORD *)(a2 + 424) )
          {
            if ( !v24 )
              return v24;
            break;
          }
        }
        sub_1E5DCF7CD10(v2, *(_QWORD *)(a2 + 432));
        *(_QWORD *)(a2 + 432) = 0;
      }
    }
    return v24;
  }
  return 3;
}

