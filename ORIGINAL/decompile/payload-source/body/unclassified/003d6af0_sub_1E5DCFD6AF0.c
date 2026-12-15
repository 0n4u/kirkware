// RVA 0x3d6af0  size 955 B  kind function
// class -
// symbol sub_1E5DCFD6AF0  category unclassified
// body is Hex-Rays output, unmodified: 003d6af0.c
// RVA 0x3D6AF0  EA 0x1E5DCFD6AF0  size 955
// name sub_1E5DCFD6AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD6AF0(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 *v2; // rdi
  __int64 v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // r13
  unsigned int v7; // r12d
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 *v11; // rdx
  int v12; // eax
  __int64 **i; // rcx
  __int64 **j; // rcx
  int v15; // ebp
  __int64 *v16; // rsi
  __int64 *k; // r14
  int v18; // r9d
  int v19; // r8d
  int v20; // r11d
  int v21; // r12d
  int v22; // r10d
  __int16 v23; // cx
  __int64 *v24; // rsi
  __int64 **m; // r14
  __int64 **v26; // rcx
  bool v27; // zf
  __int64 v28; // rcx
  __int64 **v29; // r8
  __int64 *v30; // rdx
  __int64 *v31; // rcx
  __int64 **v32; // rcx
  __int64 v33; // rcx
  __int64 **v34; // r8
  __int64 *v35; // rcx
  __int64 *v36; // [rsp+20h] [rbp-68h] BYREF
  __int64 v37; // [rsp+28h] [rbp-60h] BYREF
  __int64 v38; // [rsp+30h] [rbp-58h]
  unsigned int v39; // [rsp+90h] [rbp+8h]
  int v40; // [rsp+98h] [rbp+10h]
  int v41; // [rsp+A0h] [rbp+18h]
  __int64 *v42; // [rsp+A8h] [rbp+20h] BYREF

  v1 = *(unsigned int **)(a1 + 40);
  v2 = nullptr;
  v3 = *(int *)(a1 + 84);
  v4 = nullptr;
  v5 = *(_QWORD *)(a1 + 96);
  v38 = v5;
  v7 = *v1;
  v8 = v1[v3];
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 192);
  v37 = v5;
  v42 = nullptr;
  v36 = nullptr;
  v39 = v7;
  v41 = v8 - 1;
  for ( result = v9(a1, v7, v8 - 1); (int)v7 <= v41; v5 = v38 )
  {
    v11 = &v37;
    if ( v5 )
    {
      do
      {
        if ( *(_DWORD *)(v5 + 24) == v7 )
        {
          *v11 = *(_QWORD *)v5;
          v12 = *(_DWORD *)(v5 + 32);
          if ( (*(_BYTE *)(v5 + 28) & 8) != 0 )
          {
            for ( i = &v42; v2; v2 = (__int64 *)*v2 )
            {
              if ( *((_DWORD *)v2 + 8) >= v12 )
                break;
              i = (__int64 **)v2;
            }
            *(_QWORD *)v5 = v2;
            *i = (__int64 *)v5;
            v2 = v42;
          }
          else
          {
            for ( j = &v36; v4; v4 = (__int64 *)*v4 )
            {
              if ( *((_DWORD *)v4 + 8) >= v12 )
                break;
              j = (__int64 **)v4;
            }
            *(_QWORD *)v5 = v4;
            *j = (__int64 *)v5;
            v4 = v36;
          }
        }
        else
        {
          v11 = (__int64 *)v5;
        }
        v5 = *v11;
      }
      while ( *v11 );
      v38 = v37;
    }
    *(_QWORD *)(a1 + 40) += 4LL;
    v40 = **(_DWORD **)(a1 + 40);
    do
    {
      v15 = 0;
      v16 = v2;
      for ( k = v4; v16; k = (__int64 *)*k )
      {
        if ( !k )
          break;
        v18 = *((_DWORD *)v16 + 8);
        v19 = *((_DWORD *)k + 8);
        v20 = *(_DWORD *)(a1 + 4);
        if ( v18 <= v19 )
        {
          v18 = *((_DWORD *)k + 8);
          v19 = *((_DWORD *)v16 + 8);
        }
        v21 = -*(_DWORD *)(a1 + 4);
        v11 = (__int64 *)(v18 & (unsigned int)v21);
        v22 = v21 & (v19 + v20 - 1);
        if ( v22 > (int)v11 )
        {
          v23 = *((_WORD *)v16 + 14);
          if ( (v23 & 2) == 0
            && ((v23 & 1) == 0
             || (*((_DWORD *)v16 + 5) != 1
              || (__int64 *)v16[1] != k
              || (v23 & 0x10) != 0 && v18 - v19 >= *(_DWORD *)(a1 + 8))
             && (*((_DWORD *)v16 + 4) || (__int64 *)k[1] != v16 || (v23 & 0x20) != 0 && v18 - v19 >= *(_DWORD *)(a1 + 8))) )
          {
            if ( (v23 & 4) != 0 )
            {
              v11 = (__int64 *)(v21 & (unsigned int)((v18 + v19 + 63 * v20 / 64) >> 1));
              v22 = (_DWORD)v11 + v20;
              if ( v19 <= (int)v11 )
                v22 = (v21 & ((v18 + v19 + 63 * v20 / 64) >> 1)) - v20;
            }
            *((_DWORD *)v16 + 8) = (_DWORD)v11;
            *((_DWORD *)k + 8) = v22;
            *((_WORD *)v16 + 14) |= 0x40u;
            ++v15;
          }
          v7 = v39;
        }
        else
        {
          v7 = v39;
          (*(void (__fastcall **)(__int64, _QWORD))(a1 + 200))(a1, v39);
        }
        v16 = (__int64 *)*v16;
      }
      v24 = v2;
      for ( m = (__int64 **)v4; v15; m = (__int64 **)*m )
      {
        if ( (*((_BYTE *)v24 + 28) & 0x40) != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 208))(
            a1,
            v7,
            *((unsigned int *)v24 + 8),
            *((unsigned int *)m + 8));
          *((_WORD *)v24 + 14) &= ~0x40u;
          --v15;
        }
        v24 = (__int64 *)*v24;
      }
      result = (*(__int64 (__fastcall **)(__int64, __int64 *))(a1 + 216))(a1, v11);
      v26 = &v42;
      if ( v2 )
      {
        do
        {
          v27 = (*((_DWORD *)v2 + 5))-- == 1;
          if ( v27 )
          {
            v2 = (__int64 *)*v2;
            *v26 = v2;
          }
          else
          {
            v28 = *((int *)v2 + 4);
            result = (unsigned int)(v28 + 1);
            *((_DWORD *)v2 + 4) = result;
            *((_DWORD *)v2 + 8) = *((_DWORD *)v2 + v28 + 10);
            v26 = (__int64 **)v2;
            v2 = (__int64 *)*v2;
          }
        }
        while ( v2 );
        v2 = v42;
      }
      v29 = &v42;
      v30 = v2;
      if ( v2 )
      {
        v31 = (__int64 *)*v2;
        if ( *v2 )
        {
          do
          {
            result = *((unsigned int *)v31 + 8);
            if ( *((_DWORD *)v30 + 8) > (int)result )
            {
              *v29 = v31;
              v29 = &v42;
              result = *v31;
              v2 = v42;
              *v30 = *v31;
              *v31 = (__int64)v30;
              v30 = v2;
            }
            else
            {
              v29 = (__int64 **)v30;
              v30 = v31;
            }
            v31 = (__int64 *)*v30;
          }
          while ( *v30 );
        }
      }
      v32 = &v36;
      if ( v4 )
      {
        do
        {
          v27 = (*((_DWORD *)v4 + 5))-- == 1;
          if ( v27 )
          {
            v4 = (__int64 *)*v4;
            *v32 = v4;
          }
          else
          {
            v33 = *((int *)v4 + 4);
            result = (unsigned int)(v33 - 1);
            *((_DWORD *)v4 + 4) = result;
            *((_DWORD *)v4 + 8) = *((_DWORD *)v4 + v33 + 8);
            v32 = (__int64 **)v4;
            v4 = (__int64 *)*v4;
          }
        }
        while ( v4 );
        v4 = v36;
      }
      v34 = &v36;
      v11 = v4;
      if ( v4 )
      {
        v35 = (__int64 *)*v4;
        if ( *v4 )
        {
          do
          {
            result = *((unsigned int *)v35 + 8);
            if ( *((_DWORD *)v11 + 8) > (int)result )
            {
              *v34 = v35;
              v34 = &v36;
              result = *v35;
              v4 = v36;
              *v11 = *v35;
              *v35 = (__int64)v11;
              v11 = v4;
            }
            else
            {
              v34 = (__int64 **)v11;
              v11 = v35;
            }
            v35 = (__int64 *)*v11;
          }
          while ( *v11 );
        }
      }
      v39 = ++v7;
    }
    while ( (int)v7 < v40 );
  }
  return result;
}

