// RVA 0x284470  EA 0x1E5DCE84470  size 900
// name sub_1E5DCE84470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE84470(const void **a1, const void **a2, int a3)
{
  int v3; // esi
  const void **v5; // rdi
  const void **v6; // r15
  __int64 v7; // rax
  char *v8; // rbx
  const void *v9; // rdx
  size_t v10; // r8
  char *v11; // rcx
  bool v12; // zf
  const void *v13; // rdx
  size_t v14; // r8
  const void *v15; // rcx
  unsigned int v16; // eax
  size_t v17; // rcx
  char *v18; // rsi
  char *v19; // r12
  size_t v20; // rbp
  unsigned __int64 v21; // rdi
  __int128 *v22; // r14
  __int64 v23; // r9
  unsigned __int8 *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  void *v28; // rcx
  unsigned __int64 v29; // [rsp+40h] [rbp-98h] BYREF
  size_t Size[2]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v31; // [rsp+58h] [rbp-80h] BYREF
  __int128 v32; // [rsp+68h] [rbp-70h]
  __int64 v35; // [rsp+F8h] [rbp+20h]

  v3 = a3;
  v5 = a1;
  v6 = (const void **)qword_1E5DD3D5FB8;
  v7 = qword_1E5DD3D5FC0;
  v35 = qword_1E5DD3D5FC0;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    v8 = (char *)qword_1E5DD3D5FB8 + 88;
    do
    {
      v9 = a2;
      if ( (unsigned __int64)a2[3] > 0xF )
        v9 = *a2;
      v10 = *((_QWORD *)v8 - 5);
      v11 = v8 - 56;
      if ( *((_QWORD *)v8 - 4) > 0xFu )
        v11 = *(char **)v11;
      if ( (const void *)v10 == a2[2] )
      {
        if ( !v10 || (v12 = memcmp(v11, v9, v10) == 0, v7 = v35, v12) )
        {
          v13 = v5;
          if ( (unsigned __int64)v5[3] > 0xF )
            v13 = *v5;
          v14 = *((_QWORD *)v8 - 9);
          v15 = v6;
          if ( *((_QWORD *)v8 - 8) > 0xFu )
            v15 = *v6;
          if ( (const void *)v14 == v5[2] )
          {
            if ( (!v14 || !memcmp(v15, v13, v14))
              && *((_DWORD *)v8 + 44) == v3
              && *((_DWORD *)v8 + 2) == 4
              && *((_QWORD *)v8 - 1) )
            {
              *(_OWORD *)Size = 0;
              sub_1E5DCDC7920(5, Size);
              *(_OWORD *)Size = *(_OWORD *)(qword_1E5DD3EA8C8 + 14884);
              *((float *)&Size[1] + 1) = _mm_shuffle_ps(*(__m128 *)Size, *(__m128 *)Size, 255).m128_f32[0]
                                       * *(float *)(qword_1E5DD3EA8C8 + 14576);
              v16 = sub_1E5DCDC7170((float *)Size);
              sub_1E5DCDC77F0(11, v16);
              *(_OWORD *)Size = 0;
              sub_1E5DCDC7920(9, Size);
              sub_1E5DCDD6AF0(-1.0);
              v17 = *((_QWORD *)v8 - 1);
              Size[0] = v17;
              if ( 0x7FFFFFFFFFFFFFFFLL - v17 < 0xB )
                sub_1E5DCC05CE0();
              v18 = v8 - 24;
              v19 = v8 - 24;
              if ( *(_QWORD *)v8 > 0xFu )
                v19 = *(char **)v18;
              v31 = 0;
              v32 = 0;
              v20 = v17 + 11;
              v21 = 15;
              v22 = &v31;
              if ( v17 + 11 > 0xF )
              {
                v21 = v20 | 0xF;
                if ( (v20 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v21 < 0x16 )
                    v21 = 22;
                }
                else
                {
                  v21 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v22 = (__int128 *)sub_1E5DCC108E0(v21 + 1);
                *(_QWORD *)&v31 = v22;
              }
              *(_QWORD *)&v32 = v20;
              *((_QWORD *)&v32 + 1) = v21;
              qmemcpy(v22, "##readonly_", 11);
              memcpy((char *)v22 + 11, v19, Size[0]);
              *((_BYTE *)v22 + v20) = 0;
              v23 = *((_QWORD *)v8 - 1) + 1LL;
              if ( *(_QWORD *)v8 > 0xFu )
                v18 = *(char **)v18;
              v24 = (unsigned __int8 *)&v31;
              if ( *((_QWORD *)&v32 + 1) > 0xFu )
                v24 = (unsigned __int8 *)v31;
              v29 = 0;
              sub_1E5DCE150E0(v24, nullptr, v18, v23, &v29, 20480, nullptr, 0);
              v25 = qword_1E5DD3EA8C8;
              *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
              v26 = *(_QWORD *)(v25 + 16456);
              v27 = *(int *)(v26 + 456);
              *(_DWORD *)(v26 + 444) = *(_DWORD *)(*(_QWORD *)(v26 + 464) + 4 * v27 - 4);
              *(_DWORD *)(v26 + 456) = v27 - 1;
              sub_1E5DCDC79E0(4);
              if ( *((_QWORD *)&v32 + 1) > 0xFu )
              {
                v28 = (void *)v31;
                if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
                {
                  v28 = *(void **)(v31 - 8);
                  if ( (unsigned __int64)(v31 - (_QWORD)v28 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v28);
              }
              v3 = a3;
              v5 = a1;
            }
            v7 = v35;
          }
        }
      }
      v6 += 38;
      v8 += 304;
    }
    while ( v6 != (const void **)v7 );
  }
  sub_1E5DCC10CE0((__int64)v5);
  sub_1E5DCC10CE0((__int64)a2);
}

