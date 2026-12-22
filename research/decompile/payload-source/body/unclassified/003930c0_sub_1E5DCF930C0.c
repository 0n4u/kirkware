// RVA 0x3930c0  size 710 B  kind function
// class -
// symbol sub_1E5DCF930C0  category unclassified
// body is Hex-Rays output, unmodified: 003930c0.c
// RVA 0x3930C0  EA 0x1E5DCF930C0  size 710
// name sub_1E5DCF930C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF930C0(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rcx
  unsigned int v8; // esi
  unsigned int *v9; // r15
  _DWORD *v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // r13
  int *v13; // r14
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // r8d
  __int64 result; // rax
  __int64 v19; // rax
  unsigned __int16 **v20; // r13
  unsigned __int16 *v21; // rsi
  int v22; // r9d
  unsigned int v23; // ebp
  unsigned int v24; // edx
  __int64 v25; // r11
  int v26; // r10d
  int v27; // r8d
  __int64 v28; // rbx
  __int64 v29; // rbp
  __int64 v30; // rsi
  __int64 v31; // r11
  unsigned int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r10
  unsigned __int16 *v36; // rdx
  unsigned int v37; // r9d
  unsigned int v38; // r8d
  __int64 v39; // r14
  int v40; // ebp
  unsigned int v41; // ecx
  __int64 v42; // rax
  int v43; // eax
  int v44; // ecx
  __int64 v45; // rax
  __int64 v46; // [rsp+30h] [rbp-58h]
  __int64 v47; // [rsp+40h] [rbp-48h]
  __int64 v48; // [rsp+40h] [rbp-48h]
  int v50; // [rsp+98h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 152);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 1040);
  v50 = 0;
  v46 = v4;
  v8 = 0;
  v47 = v6;
  v9 = *(unsigned int **)(v6 + 24);
  if ( a2 > *v9 )
    a2 = *v9;
  if ( a2 )
  {
    v10 = (_DWORD *)(*((_QWORD *)v9 + 2) + 16LL);
    v11 = a2;
    v12 = a3 - (_QWORD)a4;
    v13 = a4;
    v8 = a2;
    do
    {
      v14 = *(int *)((char *)v13 + v12);
      v15 = *(v10 - 1);
      if ( v14 <= v15 )
      {
        if ( v14 >= v15 )
        {
          v16 = 0;
        }
        else
        {
          v17 = *(v10 - 2);
          if ( v14 > v17 )
            v16 = sub_1E5DCF753E0(v14 - v15, v15 - v17);
          else
            v16 = -65536;
        }
      }
      else if ( v14 < *v10 )
      {
        v16 = sub_1E5DCF753E0(v14 - v15, *v10 - v15);
      }
      else
      {
        v16 = 0x10000;
      }
      *v13 = v16;
      v10 += 8;
      ++v13;
      --v11;
    }
    while ( v11 );
    v6 = v47;
  }
  for ( result = *v9; v8 < (unsigned int)result; result = *v9 )
  {
    v19 = v8++;
    a4[v19] = 0;
  }
  v20 = *(unsigned __int16 ***)(v6 + 56);
  if ( v20 )
  {
    v21 = *v20;
    v22 = result;
    if ( *v20 )
    {
      v23 = 0;
      if ( (_DWORD)result )
      {
        do
        {
          v24 = *v21;
          result = 1;
          if ( v24 > 1 )
          {
            v25 = *((_QWORD *)v21 + 1);
            v26 = a4[v23];
            while ( 1 )
            {
              v27 = *(_DWORD *)(v25 + 8LL * (unsigned int)result);
              if ( v26 < v27 )
                break;
              result = (unsigned int)(result + 1);
              if ( (unsigned int)result >= v24 )
                goto LABEL_27;
            }
            v28 = 8LL * (unsigned int)(result - 1);
            result = *(_DWORD *)(v28 + *((_QWORD *)v21 + 1) + 4)
                   + (unsigned int)sub_1E5DCF77650(
                                     v26 - *(_DWORD *)(v28 + v25),
                                     *(_DWORD *)(v25 + 8LL * (unsigned int)result + 4) - *(_DWORD *)(v28 + v25 + 4),
                                     v27 - *(_DWORD *)(v28 + v25));
            a4[v23] = result;
          }
LABEL_27:
          v22 = *v9;
          ++v23;
          v21 += 8;
        }
        while ( v23 < *v9 );
      }
    }
    if ( v20[2] )
    {
      v29 = v46;
      result = sub_1E5DCF7CD80(v46, 4, 0, v22, 0, &v50);
      v30 = result;
      if ( !v50 )
      {
        v31 = a1;
        v32 = 0;
        v33 = *(_QWORD *)(a1 + 1040);
        v34 = *(_QWORD *)(v33 + 16);
        *(_QWORD *)(v33 + 16) = a4;
        v48 = v34;
        if ( *v9 )
        {
          v35 = (__int64)(v20 + 1);
          do
          {
            v36 = v20[7];
            v37 = v32;
            v38 = 0;
            v39 = v32;
            v40 = a4[v39];
            if ( v36 )
            {
              v41 = *((_DWORD *)v20 + 10);
              v42 = v41 - 1;
              if ( v32 < v41 )
                v42 = v32;
              v37 = *(_DWORD *)&v36[2 * v42];
              v38 = *(_DWORD *)&v20[6][2 * v42];
            }
            v43 = sub_1E5DCF891F0(v31, v35, v38, v37);
            v31 = a1;
            v35 = (__int64)(v20 + 1);
            v44 = v40 + 4 * v43;
            if ( v44 >= 0x10000 )
              v44 = 0x10000;
            if ( v44 <= -65536 )
              v44 = -65536;
            ++v32;
            *(_DWORD *)(v30 + v39 * 4) = v44;
          }
          while ( v32 < *v9 );
          v34 = v48;
          v29 = v46;
          if ( *v9 )
          {
            do
            {
              v45 = v5++;
              a4[v45] = *(_DWORD *)(4 * v45 + v30);
            }
            while ( v5 < *v9 );
          }
        }
        *(_QWORD *)(*(_QWORD *)(v31 + 1040) + 16LL) = v34;
        return sub_1E5DCF7CD10(v29, v30);
      }
    }
  }
  return result;
}

