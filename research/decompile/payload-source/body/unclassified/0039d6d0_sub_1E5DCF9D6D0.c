// RVA 0x39d6d0  size 701 B  kind function
// class -
// symbol sub_1E5DCF9D6D0  category unclassified
// body is Hex-Rays output, unmodified: 0039d6d0.c
// RVA 0x39D6D0  EA 0x1E5DCF9D6D0  size 701
// name sub_1E5DCF9D6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D6D0(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // esi
  __int64 *v6; // rcx
  __int64 (__fastcall **v7)(__int64); // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r13
  void (__fastcall *v11)(_QWORD, __int64, __int64, _QWORD, _DWORD); // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdi
  _QWORD *v15; // rcx
  int v16; // r15d
  int v17; // r14d
  unsigned int v18; // ebp
  __int64 v19; // rax
  __int64 v20; // rsi
  int v21; // edi
  __int64 v22; // r8
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 *v25; // rcx
  __int64 (__fastcall **v26)(__int64); // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r13
  void (__fastcall *v30)(_QWORD, __int64, __int64, _QWORD, _DWORD); // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rdi
  _QWORD *v34; // rcx
  int v35; // r15d
  int i; // r14d
  unsigned int v37; // esi
  __int64 v38; // rax
  __int64 v39; // rbp
  int v40; // edi
  __int64 v41; // r8
  unsigned int v43; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v44; // [rsp+80h] [rbp+18h]
  __int64 v45; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(v4 + 8) & 2) == 0 )
    goto LABEL_4;
  if ( (*(unsigned int (__fastcall **)(__int64, int *, unsigned int *))(*(_QWORD *)(v4 + 720) + 224LL))(v4, a2, &v43) )
  {
    *(_DWORD *)(a1 + 64) = -1;
LABEL_4:
    v43 = sub_1E5DCF795B0(*(_QWORD *)a1, a2);
    v5 = v43;
    if ( !v43 )
    {
      v6 = *(__int64 **)(*(_QWORD *)a1 + 1000LL);
      v7 = (__int64 (__fastcall **)(__int64))v6[539];
      v8 = sub_1E5DCF75B70(*v6, (__int64)"pshinter");
      if ( v8 )
      {
        if ( v7 )
        {
          if ( *v7 )
          {
            v9 = (*v7)(v8);
            v10 = v9;
            if ( v9 )
            {
              v11 = *(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _DWORD))(v9 + 8);
              v12 = *(unsigned int *)(a1 + 32);
              v13 = *(unsigned int *)(a1 + 28);
              v14 = *(_QWORD *)(*(_QWORD *)a1 + 1000LL);
              v15 = *(_QWORD **)(a1 + 56);
              v45 = v14;
              v16 = *(_DWORD *)(v14 + 1572);
              v44 = (_QWORD *)*v15;
              v11(*v44, v13, v12, 0, 0);
              v17 = *(_DWORD *)(v14 + 2224);
              if ( v17 )
              {
                do
                {
                  v18 = *(_DWORD *)(a1 + 28);
                  v19 = (unsigned int)(v17 - 1);
                  v17 = v19;
                  v20 = (unsigned int)v19;
                  v21 = *(_DWORD *)(*(_QWORD *)(v14 + 8 * v19 + 2232) + 68LL);
                  if ( v16 == v21 )
                  {
                    v22 = *(unsigned int *)(a1 + 32);
                  }
                  else
                  {
                    v18 = sub_1E5DCF77650(v18, v16, v21);
                    v22 = (unsigned int)sub_1E5DCF77650(*(_DWORD *)(a1 + 32), v16, v21);
                  }
                  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v10 + 8))(
                    v44[v20 + 1],
                    v18,
                    v22,
                    0,
                    0);
                  v14 = v45;
                }
                while ( v17 );
                return v43;
              }
            }
          }
        }
      }
    }
    return v5;
  }
  v23 = v43;
  v24 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 64) = v43;
  sub_1E5DCF79AE0(v24, v23);
  v25 = *(__int64 **)(*(_QWORD *)a1 + 1000LL);
  v26 = (__int64 (__fastcall **)(__int64))v25[539];
  v27 = sub_1E5DCF75B70(*v25, (__int64)"pshinter");
  if ( v27 )
  {
    if ( v26 )
    {
      if ( *v26 )
      {
        v28 = (*v26)(v27);
        v29 = v28;
        if ( v28 )
        {
          v30 = *(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _DWORD))(v28 + 8);
          v31 = *(unsigned int *)(a1 + 32);
          v32 = *(unsigned int *)(a1 + 28);
          v33 = *(_QWORD *)(*(_QWORD *)a1 + 1000LL);
          v34 = *(_QWORD **)(a1 + 56);
          v45 = v33;
          v35 = *(_DWORD *)(v33 + 1572);
          v44 = (_QWORD *)*v34;
          v30(*v44, v32, v31, 0, 0);
          for ( i = *(_DWORD *)(v33 + 2224); i; v33 = v45 )
          {
            v37 = *(_DWORD *)(a1 + 28);
            v38 = (unsigned int)(i - 1);
            i = v38;
            v39 = (unsigned int)v38;
            v40 = *(_DWORD *)(*(_QWORD *)(v33 + 8 * v38 + 2232) + 68LL);
            if ( v35 == v40 )
            {
              v41 = *(unsigned int *)(a1 + 32);
            }
            else
            {
              v37 = sub_1E5DCF77650(v37, v35, v40);
              v41 = (unsigned int)sub_1E5DCF77650(*(_DWORD *)(a1 + 32), v35, v40);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v29 + 8))(v44[v39 + 1], v37, v41, 0, 0);
          }
        }
      }
    }
  }
  return 0;
}

