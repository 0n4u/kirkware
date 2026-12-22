// RVA 0x133020  size 812 B  kind function
// class -
// symbol sub_1E5DCD33020  category unclassified
// body is Hex-Rays output, unmodified: 00133020.c
// RVA 0x133020  EA 0x1E5DCD33020  size 812
// name sub_1E5DCD33020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD33020(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rbx
  int v4; // esi
  unsigned __int8 *v5; // rcx
  unsigned __int8 v6; // dl
  unsigned __int8 *v7; // rax
  int v8; // ebp
  int *v9; // r14
  __int64 v10; // rbx
  unsigned __int8 *v11; // rax
  unsigned __int8 v12; // cl
  unsigned __int8 *v13; // rax
  __int64 v14; // rbx
  int v15; // esi
  unsigned __int8 *v16; // rax
  unsigned __int8 v17; // cl
  unsigned __int8 *v18; // rax
  int v19; // edx
  unsigned int v20; // r9d
  __int64 v21; // r8
  int v22; // ecx
  _DWORD *v23; // rax
  unsigned int v24; // r9d
  __int64 v25; // rbx
  unsigned __int8 *v26; // rax
  unsigned __int8 v27; // cl
  unsigned __int8 *v28; // rax
  __int64 v29; // rbx
  unsigned __int8 *v30; // rax
  unsigned __int8 v31; // cl
  unsigned __int8 *v32; // rax
  __int64 v33; // rbx
  unsigned __int8 *v34; // rax
  unsigned __int8 v35; // cl
  unsigned __int8 *v36; // rax
  int v37; // edx
  unsigned int v38; // eax
  unsigned int v39; // ecx
  bool v40; // zf
  int v41; // r8d

  v2 = sub_1E5DCD2F110(*(_QWORD *)a1);
  v3 = *(_QWORD *)a1;
  v4 = v2;
  v5 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
  if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
  {
    if ( *(_DWORD *)(v3 + 48) )
    {
      sub_1E5DCD2EF60(*(_QWORD *)a1);
      v7 = *(unsigned __int8 **)(v3 + 192);
      v6 = *v7;
      *(_QWORD *)(v3 + 192) = v7 + 1;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = *v5;
    *(_QWORD *)(v3 + 192) = v5 + 1;
  }
  *(_DWORD *)(a1 + 18516) = v6;
  if ( (unsigned int)v6 - 1 > 3 || v6 > *(int *)(*(_QWORD *)a1 + 8LL) || v4 != 2 * v6 + 6 )
    return 0;
  v8 = 0;
  if ( v6 )
  {
    v9 = (int *)(a1 + 18520);
    do
    {
      v10 = *(_QWORD *)a1;
      v11 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
      if ( (unsigned __int64)v11 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
      {
        if ( *(_DWORD *)(v10 + 48) )
        {
          sub_1E5DCD2EF60(*(_QWORD *)a1);
          v13 = *(unsigned __int8 **)(v10 + 192);
          v12 = *v13;
          *(_QWORD *)(v10 + 192) = v13 + 1;
        }
        else
        {
          v12 = 0;
        }
      }
      else
      {
        v12 = *v11;
        *(_QWORD *)(v10 + 192) = v11 + 1;
      }
      v14 = *(_QWORD *)a1;
      v15 = v12;
      v16 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
      if ( (unsigned __int64)v16 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
      {
        if ( *(_DWORD *)(v14 + 48) )
        {
          sub_1E5DCD2EF60(*(_QWORD *)a1);
          v18 = *(unsigned __int8 **)(v14 + 192);
          v17 = *v18;
          *(_QWORD *)(v14 + 192) = v18 + 1;
        }
        else
        {
          v17 = 0;
        }
      }
      else
      {
        v17 = *v16;
        *(_QWORD *)(v14 + 192) = v16 + 1;
      }
      v19 = 0;
      v20 = v17;
      v21 = 0;
      v22 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( v22 <= 0 )
      {
LABEL_25:
        if ( v19 == v22 )
          return 0;
      }
      else
      {
        v23 = (_DWORD *)(a1 + 18080);
        while ( *v23 != v15 )
        {
          ++v19;
          ++v21;
          v23 += 24;
          if ( v19 >= v22 )
            goto LABEL_25;
        }
      }
      *(_DWORD *)(96 * v21 + a1 + 18096) = v20 >> 4;
      if ( v20 >> 4 > 3 )
        return 0;
      v24 = v20 & 0xF;
      *(_DWORD *)(96 * v21 + a1 + 18100) = v24;
      if ( v24 > 3 )
        return 0;
      *v9 = v19;
      ++v8;
      ++v9;
    }
    while ( v8 < *(_DWORD *)(a1 + 18516) );
  }
  v25 = *(_QWORD *)a1;
  v26 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
  if ( (unsigned __int64)v26 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
  {
    if ( *(_DWORD *)(v25 + 48) )
    {
      sub_1E5DCD2EF60(*(_QWORD *)a1);
      v28 = *(unsigned __int8 **)(v25 + 192);
      v27 = *v28;
      *(_QWORD *)(v25 + 192) = v28 + 1;
    }
    else
    {
      v27 = 0;
    }
  }
  else
  {
    v27 = *v26;
    *(_QWORD *)(v25 + 192) = v26 + 1;
  }
  v29 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 18484) = v27;
  v30 = *(unsigned __int8 **)(v29 + 192);
  if ( (unsigned __int64)v30 >= *(_QWORD *)(v29 + 200) )
  {
    if ( *(_DWORD *)(v29 + 48) )
    {
      sub_1E5DCD2EF60(v29);
      v32 = *(unsigned __int8 **)(v29 + 192);
      v31 = *v32;
      *(_QWORD *)(v29 + 192) = v32 + 1;
    }
    else
    {
      v31 = 0;
    }
  }
  else
  {
    v31 = *v30;
    *(_QWORD *)(v29 + 192) = v30 + 1;
  }
  v33 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 18488) = v31;
  v34 = *(unsigned __int8 **)(v33 + 192);
  if ( (unsigned __int64)v34 >= *(_QWORD *)(v33 + 200) )
  {
    if ( *(_DWORD *)(v33 + 48) )
    {
      sub_1E5DCD2EF60(v33);
      v36 = *(unsigned __int8 **)(v33 + 192);
      v35 = *v36;
      *(_QWORD *)(v33 + 192) = v36 + 1;
    }
    else
    {
      v35 = 0;
    }
  }
  else
  {
    v35 = *v34;
    *(_QWORD *)(v33 + 192) = v34 + 1;
  }
  v37 = *(_DWORD *)(a1 + 18484);
  v38 = v35 & 0xF;
  v39 = v35 >> 4;
  v40 = *(_DWORD *)(a1 + 18480) == 0;
  *(_DWORD *)(a1 + 18492) = v39;
  *(_DWORD *)(a1 + 18496) = v38;
  if ( v40 )
  {
    if ( v37 || v39 || v38 )
      return 0;
    *(_DWORD *)(a1 + 18488) = 63;
  }
  else
  {
    if ( v37 > 63 )
      return 0;
    v41 = *(_DWORD *)(a1 + 18488);
    if ( v41 > 63 || v37 > v41 || v39 > 0xD || v38 > 0xD )
      return 0;
  }
  return 1;
}

