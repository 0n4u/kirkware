// RVA 0x284470  EA 0x1E5DCE84470  size 900
// name sub_1E5DCE84470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE84470(_QWORD *a1, _QWORD *a2, int a3, __int64 a4)
{
  int v4; // esi
  _QWORD *v6; // rdi
  _QWORD *v7; // r15
  __int64 v8; // rax
  char *v9; // rbx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  char *v12; // rcx
  bool v13; // zf
  _QWORD *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rcx
  unsigned int v17; // eax
  unsigned __int64 v18; // rcx
  unsigned __int8 *v19; // rsi
  unsigned __int8 *v20; // r12
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // rdi
  char *v23; // r14
  __int64 v24; // r9
  unsigned __int8 *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  void *v29; // rcx
  unsigned __int64 v30; // [rsp+40h] [rbp-98h] BYREF
  __m128 v31; // [rsp+48h] [rbp-90h] BYREF
  __int128 v32; // [rsp+58h] [rbp-80h] BYREF
  __int128 v33; // [rsp+68h] [rbp-70h]
  __int64 v36; // [rsp+F8h] [rbp+20h]

  v4 = a3;
  v6 = a1;
  v7 = qword_1E5DD3D5FB8;
  v8 = qword_1E5DD3D5FC0;
  v36 = qword_1E5DD3D5FC0;
  if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
  {
    v9 = (char *)qword_1E5DD3D5FB8 + 88;
    do
    {
      v10 = a2;
      if ( a2[3] > 0xFu )
        v10 = (_QWORD *)*a2;
      v11 = *((_QWORD *)v9 - 5);
      v12 = v9 - 56;
      if ( *((_QWORD *)v9 - 4) > 0xFu )
        v12 = *(char **)v12;
      if ( v11 == a2[2] )
      {
        if ( !v11 || (v13 = (unsigned int)sub_1E5DD16BBF0(v12, v10, v11, a4) == 0, v8 = v36, v13) )
        {
          v14 = v6;
          if ( v6[3] > 0xFu )
            v14 = (_QWORD *)*v6;
          v15 = *((_QWORD *)v9 - 9);
          v16 = v7;
          if ( *((_QWORD *)v9 - 8) > 0xFu )
            v16 = (_QWORD *)*v7;
          if ( v15 == v6[2] )
          {
            if ( (!v15 || !(unsigned int)sub_1E5DD16BBF0(v16, v14, v15, a4))
              && *((_DWORD *)v9 + 44) == v4
              && *((_DWORD *)v9 + 2) == 4
              && *((_QWORD *)v9 - 1) )
            {
              v31 = 0;
              sub_1E5DCDC7920(5, &v31);
              v31 = *(__m128 *)(qword_1E5DD3EA8C8 + 14884);
              v31.m128_f32[3] = _mm_shuffle_ps(v31, v31, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
              v17 = sub_1E5DCDC7170(v31.m128_f32);
              sub_1E5DCDC77F0(11, v17);
              v31 = 0;
              sub_1E5DCDC7920(9, &v31);
              sub_1E5DCDD6AF0(-1.0);
              v18 = *((_QWORD *)v9 - 1);
              v31.m128_u64[0] = v18;
              if ( 0x7FFFFFFFFFFFFFFFLL - v18 < 0xB )
                sub_1E5DCC05CE0();
              v19 = (unsigned __int8 *)(v9 - 24);
              v20 = (unsigned __int8 *)(v9 - 24);
              if ( *(_QWORD *)v9 > 0xFu )
                v20 = *(unsigned __int8 **)v19;
              v32 = 0;
              v33 = 0;
              v21 = v18 + 11;
              v22 = 15;
              v23 = (char *)&v32;
              if ( v18 + 11 > 0xF )
              {
                v22 = v21 | 0xF;
                if ( (v21 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v22 < 0x16 )
                    v22 = 22;
                }
                else
                {
                  v22 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v23 = (char *)sub_1E5DCC108E0(v22 + 1);
                *(_QWORD *)&v32 = v23;
              }
              *(_QWORD *)&v33 = v21;
              *((_QWORD *)&v33 + 1) = v22;
              qmemcpy(v23, "##readonly_", 11);
              sub_1E5DD16B4D0(v23 + 11, v20, v31.m128_u64[0]);
              v23[v21] = 0;
              v24 = *((_QWORD *)v9 - 1) + 1LL;
              if ( *(_QWORD *)v9 > 0xFu )
                v19 = *(unsigned __int8 **)v19;
              v25 = (unsigned __int8 *)&v32;
              if ( *((_QWORD *)&v33 + 1) > 0xFu )
                v25 = (unsigned __int8 *)v32;
              v30 = 0;
              sub_1E5DCE150E0(v25, nullptr, v19, v24, &v30, 20480, nullptr, 0);
              v26 = qword_1E5DD3EA8C8;
              *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
              v27 = *(_QWORD *)(v26 + 16456);
              v28 = *(int *)(v27 + 456);
              *(_DWORD *)(v27 + 444) = *(_DWORD *)(*(_QWORD *)(v27 + 464) + 4 * v28 - 4);
              *(_DWORD *)(v27 + 456) = v28 - 1;
              sub_1E5DCDC79E0(4);
              if ( *((_QWORD *)&v33 + 1) > 0xFu )
              {
                v29 = (void *)v32;
                if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
                {
                  v29 = *(void **)(v32 - 8);
                  if ( (unsigned __int64)(v32 - (_QWORD)v29 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v29);
              }
              v4 = a3;
              v6 = a1;
            }
            v8 = v36;
          }
        }
      }
      v7 += 38;
      v9 += 304;
    }
    while ( v7 != (_QWORD *)v8 );
  }
  sub_1E5DCC10CE0((__int64)v6);
  sub_1E5DCC10CE0((__int64)a2);
}

