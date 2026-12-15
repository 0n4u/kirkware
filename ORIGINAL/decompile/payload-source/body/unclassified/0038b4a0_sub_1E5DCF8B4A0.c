// RVA 0x38b4a0  size 698 B  kind function
// class -
// symbol sub_1E5DCF8B4A0  category unclassified
// body is Hex-Rays output, unmodified: 0038b4a0.c
// RVA 0x38B4A0  EA 0x1E5DCF8B4A0  size 698
// name sub_1E5DCF8B4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8B4A0(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // r15
  int v4; // ebp
  int v5; // esi
  int v6; // edx
  int v7; // eax
  bool v8; // sf
  _WORD *v9; // r14
  __int64 v10; // rbx
  _WORD *v11; // r13
  _DWORD *v12; // r9
  int v13; // r12d
  _DWORD *v14; // r9
  int v15; // edx
  _BYTE *v16; // rbx
  _BYTE *v17; // rdx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // esi
  int v23; // eax
  int v24; // eax
  bool v25; // zf
  __int64 result; // rax
  int v27; // [rsp+50h] [rbp+8h]

  v2 = *a2;
  if ( (unsigned __int16)v2 >= *(_WORD *)(a1 + 132)
    || *((_DWORD *)a2 + 1) + 1 >= (unsigned int)(*(_DWORD *)(a1 + 556) + 1)
    || *(_WORD *)(a1 + 448) >= *(_WORD *)(a1 + 68) )
  {
    if ( *(_BYTE *)(a1 + 829) )
      *(_DWORD *)(a1 + 24) = 134;
  }
  else
  {
    v4 = 0;
    if ( *((_DWORD *)a2 + 1) == -1 )
      v5 = 0;
    else
      v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 896))(a1);
    v6 = *(_DWORD *)(a1 + 492);
    v7 = v6 - v5;
    if ( v5 - v6 >= 0 )
      v7 = v5 - v6;
    if ( v7 < *(_DWORD *)(a1 + 488) )
    {
      v8 = v5 < 0;
      v5 = *(_DWORD *)(a1 + 492);
      if ( v8 )
        v5 = -v6;
    }
    v9 = (_WORD *)(a1 + 510);
    if ( *(_WORD *)(a1 + 510) )
    {
      v11 = (_WORD *)(a1 + 510);
    }
    else
    {
      v10 = 8 * v2;
      *(_DWORD *)(v10 + *(_QWORD *)(a1 + 136)) = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL
                                                                                  * *(unsigned __int16 *)(a1 + 448))
                                               + sub_1E5DCF8DE30((unsigned int)v5, (unsigned int)*(__int16 *)(a1 + 462));
      v11 = (_WORD *)(a1 + 510);
      *(_DWORD *)(v10 + *(_QWORD *)(a1 + 136) + 4) = *(_DWORD *)(*(_QWORD *)(a1 + 72)
                                                               + 8LL * *(unsigned __int16 *)(a1 + 448)
                                                               + 4)
                                                   + sub_1E5DCF8DE30(
                                                       (unsigned int)v5,
                                                       (unsigned int)*(__int16 *)(a1 + 464));
      *(_QWORD *)(v10 + *(_QWORD *)(a1 + 144)) = *(_QWORD *)(v10 + *(_QWORD *)(a1 + 136));
    }
    v12 = (_DWORD *)(*(_QWORD *)(a1 + 72) + 8LL * *(unsigned __int16 *)(a1 + 448));
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
            a1,
            (unsigned int)(*(_DWORD *)(8 * v2 + *(_QWORD *)(a1 + 136)) - *v12),
            (unsigned int)(*(_DWORD *)(8 * v2 + *(_QWORD *)(a1 + 136) + 4) - v12[1]));
    v14 = (_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL * *(unsigned __int16 *)(a1 + 448));
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
            a1,
            (unsigned int)(*(_DWORD *)(8 * v2 + *(_QWORD *)(a1 + 144)) - *v14),
            (unsigned int)(*(_DWORD *)(8 * v2 + *(_QWORD *)(a1 + 144) + 4) - v14[1]));
    v27 = v15;
    if ( *(_BYTE *)(a1 + 480) && (v5 ^ v13) < 0 )
    {
      v5 = -v5;
      v9 = v11;
    }
    v16 = (_BYTE *)(a1 + 544);
    if ( (*(_BYTE *)(a1 + 544) & 4) != 0 )
    {
      if ( *(_WORD *)(a1 + 508) == *v9 )
      {
        v17 = (_BYTE *)(a1 + 544);
        v18 = v5 - v13;
        if ( v5 - v13 < 0 )
        {
          v17 = (_BYTE *)(a1 + 544);
          v18 = v13 - v5;
        }
        if ( v18 > *(_DWORD *)(a1 + 484) )
        {
          v5 = v13;
          v16 = v17;
        }
      }
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 840))(
              a1,
              (unsigned int)v5,
              *(_BYTE *)(a1 + 544) & 3);
      v15 = v27;
      v4 = v19;
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 4LL * (*(_BYTE *)(a1 + 544) & 3) + 428);
      if ( v5 < 0 )
      {
        v22 = v5 - v20;
        if ( v22 > 0 )
          v22 = 0;
        v4 = v22;
      }
      else
      {
        v21 = v5 + v20;
        if ( v21 >= 0 )
          v4 = v21;
      }
    }
    if ( (*v16 & 8) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 472);
      if ( v13 < 0 )
      {
        v24 = -v23;
        if ( v4 > v24 )
          v4 = v24;
      }
      else if ( v4 < v23 )
      {
        v4 = *(_DWORD *)(a1 + 472);
      }
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
      a1,
      a1 + 120,
      (unsigned __int16)v2,
      (unsigned int)(v4 - v15));
  }
  v25 = (*(_BYTE *)(a1 + 544) & 0x10) == 0;
  result = *(unsigned __int16 *)(a1 + 448);
  *(_WORD *)(a1 + 450) = result;
  *(_WORD *)(a1 + 452) = v2;
  if ( !v25 )
    *(_WORD *)(a1 + 448) = v2;
  return result;
}

