// RVA 0x3b6610  size 1170 B  kind function
// class -
// symbol sub_1E5DCFB6610  category unclassified
// body is Hex-Rays output, unmodified: 003b6610.c
// RVA 0x3B6610  EA 0x1E5DCFB6610  size 1170
// name sub_1E5DCFB6610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFB6610(int *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rsi
  int v5; // r14d
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r12
  int v12; // edx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  unsigned __int64 result; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rbp
  __int64 v20; // r8
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  int *v26; // r9
  int v27; // r8d
  int v28; // ebx
  unsigned __int64 v29; // r15
  int *v30; // r11
  int v31; // r9d
  int v32; // r8d
  unsigned __int64 i; // rcx
  int v34; // edx
  int v35; // eax
  int v36; // ecx
  int v37; // eax
  unsigned __int64 v38; // rdx
  int v39; // r10d
  int v40; // r8d
  int v41; // eax
  int v42; // r8d
  int v43; // edx
  int *v44; // rbx
  int v45; // edx
  int v46; // ecx
  int v47; // eax
  __int64 v48; // [rsp+60h] [rbp+8h]
  unsigned __int64 v49; // [rsp+68h] [rbp+10h]

  v2 = *(_QWORD *)(a2 + 240);
  v4 = 0;
  v5 = 0;
  memset(a1, 0, 0x150u);
  *a1 = *(_DWORD *)(a2 + 56);
  a1[3] = sub_1E5DCF753E0(*(_DWORD *)(*(_QWORD *)(v2 + 808) + 388LL), 65536000);
  a1[4] = *(_DWORD *)(*(_QWORD *)(v2 + 808) + 392LL) << 16;
  a1[5] = *(_DWORD *)(*(_QWORD *)(v2 + 808) + 396LL) << 16;
  v7 = *(_QWORD *)(v2 + 808);
  v48 = v7;
  v8 = *(unsigned __int8 *)(v7 + 194);
  v9 = *(unsigned __int8 *)(v7 + 192);
  v10 = *(unsigned __int8 *)(v7 + 193);
  v11 = *(unsigned __int8 *)(v7 + 195);
  v49 = v8;
  if ( *(_DWORD *)(v7 + 528) == 1
    && (!*(_BYTE *)(v7 + 192)
     || v9 == 4
     && *(int *)(v7 + 196) < -7864320
     && *(int *)(v7 + 200) < -7864320
     && *(int *)(v7 + 204) > 57671680
     && *(int *)(v7 + 208) > 57671680) )
  {
    v12 = *a1;
    a1[20] = -7864321;
    v13 = sub_1E5DCF77760(-7864321, v12);
    v14 = *a1;
    a1[22] = *a1;
    a1[16] = 49;
    a1[21] = ((v13 + 0x8000) & 0xFFFF0000) - 0x8000;
    v15 = 2 * *(_DWORD *)(a2 + 304) + 57671681;
    a1[12] = v15;
    v16 = sub_1E5DCF77760(v15, v14);
    a1[8] = 50;
    *((_BYTE *)a1 + 9) = 1;
    a1[13] = ((v16 + 0x8000) & 0xFFFF0000) + 0x8000;
    result = (unsigned int)*a1;
    a1[14] = result;
  }
  else
  {
    v18 = 0;
    if ( *(_BYTE *)(v7 + 192) )
    {
      v19 = v7;
      do
      {
        a1[5 * a1[1] + 24] = *(_DWORD *)(v19 + 4 * v18 + 196);
        a1[5 * a1[1] + 25] = *(_DWORD *)(v19 + 4 * v18 + 200);
        v20 = (unsigned int)a1[1];
        v21 = a1[5 * v20 + 25] - a1[5 * v20 + 24];
        if ( v21 >= 0 )
        {
          if ( v21 <= v5 )
            v21 = v5;
          v5 = v21;
          if ( v18 )
          {
            a1[5 * v20 + 25] += 2 * *(_DWORD *)(a2 + 304);
            a1[5 * a1[1] + 24] += 2 * *(_DWORD *)(a2 + 304);
            LOBYTE(a1[5 * a1[1] + 28]) = 0;
            v22 = 5LL * (unsigned int)a1[1];
            v23 = a1[5 * a1[1] + 24];
          }
          else
          {
            LOBYTE(a1[5 * v20 + 28]) = 1;
            v24 = (unsigned int)a1[1];
            v23 = a1[5 * v24 + 25];
            v22 = 5 * v24;
          }
          a1[v22 + 26] = v23;
          ++a1[1];
        }
        v18 += 2LL;
      }
      while ( v18 < v9 );
      v8 = v49;
    }
    v25 = 0;
    if ( v10 )
    {
      do
      {
        a1[5 * a1[1] + 24] = *(_DWORD *)(v48 + 4 * v25 + 252);
        a1[5 * a1[1] + 25] = *(_DWORD *)(v48 + 4 * v25 + 256);
        v26 = &a1[5 * a1[1]];
        v27 = v26[25] - v26[24];
        if ( v27 >= 0 )
        {
          *((_BYTE *)v26 + 112) = 1;
          a1[5 * a1[1] + 26] = a1[5 * a1[1] + 25];
          ++a1[1];
          if ( v27 <= v5 )
            v27 = v5;
          v5 = v27;
        }
        v25 += 2LL;
      }
      while ( v25 < v10 );
      v8 = v49;
    }
    result = sub_1E5DCF753E0(0x10000, *a1);
    v28 = result;
    v29 = 0;
    if ( a1[1] )
    {
      v30 = a1 + 26;
      do
      {
        v31 = *v30;
        if ( *((_BYTE *)v30 + 8) )
        {
          v32 = 0x7FFFFFFF;
          for ( i = 0; i < v11; i += 2LL )
          {
            v34 = *(_DWORD *)(v48 + 4 * i + 352);
            v35 = v31 - v34;
            if ( v31 - v34 < 0 )
              v35 = v34 - v31;
            if ( v35 < v32 && v35 < v28 )
            {
              *v30 = v34;
              v32 = v35;
              if ( !v35 )
                break;
            }
          }
          if ( v8 >= 2 )
          {
            v36 = *(_DWORD *)(v48 + 296);
            v37 = v31 - v36;
            if ( v31 - v36 < 0 )
              v37 = v36 - v31;
            if ( v37 < v32 && v37 < v28 )
              *v30 = v36;
          }
        }
        else
        {
          v38 = 2;
          v39 = 0x7FFFFFFF;
          if ( v8 > 2 )
          {
            do
            {
              v40 = *(_DWORD *)(v48 + 4 * v38 + 292) + 2 * *(_DWORD *)(a2 + 304);
              v41 = v31 - v40;
              if ( v31 - v40 < 0 )
                v41 = v40 - v31;
              if ( v41 < v39 && v41 < v28 )
              {
                *v30 = v40;
                v39 = v41;
                if ( !v41 )
                  break;
              }
              v38 += 2LL;
            }
            while ( v38 < v8 );
            v4 = 0;
          }
        }
        result = (unsigned int)a1[1];
        ++v29;
        v30 += 5;
      }
      while ( v29 < result );
    }
    if ( v5 > 0 )
    {
      result = sub_1E5DCF753E0(0x10000, v5);
      if ( a1[3] > (int)result )
      {
        result = sub_1E5DCF753E0(0x10000, v5);
        a1[3] = result;
      }
    }
    v42 = a1[3];
    v43 = *a1;
    if ( *a1 < v42 )
    {
      *((_BYTE *)a1 + 8) = 1;
      result = sub_1E5DCF77650(39322, v43, v42);
      a1[6] = 39322 - result;
      if ( 39322 - (int)result > 0x7FFF )
        a1[6] = 0x7FFF;
    }
    if ( *(_BYTE *)(a2 + 258) )
      a1[6] = 0;
    if ( a1[1] )
    {
      v44 = a1 + 26;
      do
      {
        v45 = *a1;
        v46 = *v44;
        if ( *((_BYTE *)v44 + 8) )
          v47 = sub_1E5DCF77760(v46, v45) - a1[6] + 0x8000;
        else
          v47 = a1[6] + 0x8000 + sub_1E5DCF77760(v46, v45);
        ++v4;
        v44[1] = v47 & 0xFFFF0000;
        v44 += 5;
        result = (unsigned int)a1[1];
      }
      while ( v4 < result );
    }
  }
  return result;
}

