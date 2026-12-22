// RVA 0x85FB0  EA 0x1E5DCC85FB0  size 898
// name sub_1E5DCC85FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC85FB0(__int64 a1)
{
  unsigned __int64 v2; // rcx
  int *v3; // rdx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  unsigned __int8 *v6; // rdx
  _QWORD *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  FILE *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  char v15; // r12
  size_t v16; // rsi
  unsigned __int64 v17; // r14
  LPVOID *v18; // rax
  _QWORD *v19; // rdi
  size_t v20; // rbx
  size_t v21; // rcx
  _QWORD *v22; // rbx
  LPVOID *v23; // rdx
  LPVOID *v24; // r8
  int v25; // eax
  int v26; // eax
  LPVOID *v27; // rax
  size_t v28; // r9
  LPVOID *v29; // rcx
  size_t v30; // rbx
  LPVOID *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rbx
  void *v34; // rcx
  unsigned __int8 v35; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v36[7]; // [rsp+41h] [rbp-2Fh] BYREF
  LPVOID lpMem[2]; // [rsp+48h] [rbp-28h] BYREF
  size_t Size; // [rsp+58h] [rbp-18h]
  size_t v39; // [rsp+60h] [rbp-10h]
  __int64 v40; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int8 *v41; // [rsp+B8h] [rbp+48h] BYREF

  v2 = **(_QWORD **)(a1 + 56);
  if ( v2 && (v3 = *(int **)(a1 + 80), v4 = *v3, v2 < v2 + v4) )
  {
    *v3 = v4 - 1;
    v5 = *(_QWORD **)(a1 + 56);
    v6 = (unsigned __int8 *)(*v5)++;
    return *v6;
  }
  else if ( *(_QWORD *)(a1 + 128) )
  {
    v8 = *(_QWORD **)(a1 + 24);
    if ( *v8 == a1 + 112 )
    {
      v9 = *(_QWORD *)(a1 + 144);
      v10 = *(_QWORD *)(a1 + 136);
      *v8 = v10;
      **(_QWORD **)(a1 + 56) = v10;
      **(_DWORD **)(a1 + 80) = v9 - v10;
    }
    v11 = *(FILE **)(a1 + 128);
    if ( *(_QWORD *)(a1 + 104) )
    {
      *(_OWORD *)lpMem = 0;
      Size = 0;
      v39 = 15;
      LOBYTE(lpMem[0]) = 0;
      while ( 1 )
      {
        v14 = fgetc(v11);
        v15 = v14;
        if ( v14 == -1 )
          goto LABEL_55;
        v16 = Size;
        v17 = v39;
        if ( Size >= v39 )
        {
          if ( Size == 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          v20 = (Size + 1) | 0xF;
          if ( v20 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v21 = v39 >> 1;
            if ( v39 <= 0x7FFFFFFFFFFFFFFFLL - (v39 >> 1) )
            {
              if ( v20 < v21 + v39 )
                v20 = v21 + v39;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v19 = sub_1E5DCC108E0(v20 + 1);
          Size = v16 + 1;
          v39 = v20;
          if ( v17 <= 0xF )
          {
            memcpy(v19, lpMem, v16);
            *((_BYTE *)v19 + v16) = v15;
            *((_BYTE *)v19 + v16 + 1) = 0;
          }
          else
          {
            v22 = lpMem[0];
            memcpy(v19, lpMem[0], v16);
            *((_BYTE *)v19 + v16) = v15;
            *((_BYTE *)v19 + v16 + 1) = 0;
            if ( v17 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              v22 = (_QWORD *)*(v22 - 1);
            }
            j_j_j__free_base(v22);
          }
          lpMem[0] = v19;
        }
        else
        {
          ++Size;
          v18 = lpMem;
          if ( v39 > 0xF )
            v18 = (LPVOID *)lpMem[0];
          *((_BYTE *)v18 + v16) = v15;
          *((_BYTE *)v18 + v16 + 1) = 0;
          v19 = lpMem[0];
        }
        v23 = lpMem;
        if ( v39 > 0xF )
          v23 = (LPVOID *)v19;
        v24 = lpMem;
        if ( v39 > 0xF )
          v24 = (LPVOID *)v19;
        v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, size_t, __int64 *, unsigned __int8 *, _BYTE *, unsigned __int8 **))(**(_QWORD **)(a1 + 104) + 48LL))(
                *(_QWORD *)(a1 + 104),
                a1 + 116,
                v24,
                (size_t)v23 + Size,
                &v40,
                &v35,
                v36,
                &v41);
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
            break;
        }
        v27 = lpMem;
        if ( v41 != &v35 )
        {
          if ( v39 > 0xF )
            v27 = (LPVOID *)lpMem[0];
          v32 = v40;
          v33 = (__int64)v27 + Size - v40;
          if ( v33 > 0 )
          {
            while ( 1 )
            {
              ungetc(*(char *)(--v33 + v32), *(FILE **)(a1 + 128));
              if ( v33 <= 0 )
                break;
              v32 = v40;
            }
          }
          v13 = v35;
          goto LABEL_56;
        }
        if ( v39 > 0xF )
          v27 = (LPVOID *)lpMem[0];
        v28 = v40 - (_QWORD)v27;
        if ( Size < v40 - (__int64)v27 )
          v28 = Size;
        v29 = lpMem;
        if ( v39 > 0xF )
          v29 = (LPVOID *)lpMem[0];
        v30 = Size - v28;
        memcpy(v29, (char *)v29 + v28, Size - v28 + 1);
        Size = v30;
        v11 = *(FILE **)(a1 + 128);
      }
      if ( v26 != 2 )
      {
LABEL_55:
        v13 = -1;
        goto LABEL_56;
      }
      v31 = lpMem;
      if ( v39 > 0xF )
        v31 = (LPVOID *)lpMem[0];
      v13 = *(char *)v31;
LABEL_56:
      if ( v39 > 0xF )
      {
        v34 = lpMem[0];
        if ( v39 + 1 >= 0x1000 )
        {
          v34 = *((void **)lpMem[0] - 1);
          if ( (unsigned __int64)((char *)lpMem[0] - (char *)v34 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v34);
      }
    }
    else
    {
      v12 = fgetc(v11);
      v13 = -1;
      if ( v12 != -1 )
        return (unsigned __int8)v12;
    }
    return v13;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

