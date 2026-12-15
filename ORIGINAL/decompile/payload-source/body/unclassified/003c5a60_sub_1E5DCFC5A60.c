// RVA 0x3c5a60  size 886 B  kind function
// class -
// symbol sub_1E5DCFC5A60  category unclassified
// body is Hex-Rays output, unmodified: 003c5a60.c
// RVA 0x3C5A60  EA 0x1E5DCFC5A60  size 886
// name sub_1E5DCFC5A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5A60(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  int v7; // r13d
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  int v10; // r9d
  unsigned __int16 *v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v15; // ecx
  int v16; // ebp
  int v17; // esi
  __int64 v18; // rbx
  int v19; // r8d
  unsigned int v20; // edx
  int v21; // eax
  unsigned int v22; // eax
  __int64 v24; // [rsp+30h] [rbp-58h]
  unsigned int v26; // [rsp+98h] [rbp+10h] BYREF
  int v27; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+20h]

  v2 = a2[6];
  v3 = a1 + 472;
  *(_QWORD *)(a1 + 512) = a2;
  v4 = 0;
  v28 = v2;
  v5 = 0;
  v26 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(a1 + 672))(a1, 1851878757, a2, &v27);
  if ( !v26 )
  {
    v7 = BaseFeature::vfunc2((__int64)a2);
    v26 = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD348, v3);
    if ( !v26 )
    {
      v8 = v7 + v27;
      v9 = v7 + 12 * *(_DWORD *)(v3 + 4) + 6;
      if ( v9 > v7 + v27 )
      {
        v26 = 145;
        goto LABEL_34;
      }
      if ( *(_WORD *)v3 == 1 )
      {
        v26 = sub_1E5DCF7AAD0((__int64)a2, v9);
        if ( v26 )
          goto LABEL_34;
        v10 = (unsigned __int16)sub_1E5DCF7A940((__int64)a2, &v26);
        *(_DWORD *)(v3 + 24) = v10;
        if ( v26 )
          goto LABEL_34;
        v9 += 4 * v10 + 2;
        v5 = sub_1E5DCF7CD80(v2, 16, 0, v10, 0, (int *)&v26);
        if ( v26 )
          goto LABEL_34;
        v26 = sub_1E5DCF79E20(a2, 4 * *(_DWORD *)(v3 + 24));
        if ( v26 )
          goto LABEL_34;
        v11 = (unsigned __int16 *)v5;
        if ( v5 )
        {
          v12 = v5 + 16LL * *(unsigned int *)(v3 + 24);
          if ( v5 < v12 )
          {
            do
            {
              v13 = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD380, (__int64)v11);
              v14 = *(_DWORD *)(v3 + 8);
              v26 = v13;
              v15 = v7 + *((_DWORD *)v11 + 1) + v14;
              *((_DWORD *)v11 + 1) = v15;
              if ( v15 < v9 || v15 + *v11 > v8 )
                *v11 = 0;
              *((_QWORD *)v11 + 1) = 0;
              v11 += 8;
            }
            while ( (unsigned __int64)v11 < v12 );
          }
          v2 = v28;
        }
        *(_QWORD *)(v3 + 32) = v5;
        sub_1E5DCF79F60(a2);
        v26 = sub_1E5DCF7AAD0((__int64)a2, (unsigned int)(v7 + 6));
      }
      v5 = 0;
      v4 = sub_1E5DCF7CD80(v2, 24, 0, *(_DWORD *)(v3 + 4), 0, (int *)&v26);
      v24 = v4;
      if ( !v26 )
      {
        v26 = sub_1E5DCF79E20(a2, 12 * *(_DWORD *)(v3 + 4));
        if ( !v26 )
        {
          v16 = *(_DWORD *)(v3 + 4);
          v17 = 0;
          if ( v16 )
          {
            v18 = v4 + 12;
            do
            {
              v26 = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD360, v18 - 12);
              if ( !v26 )
              {
                v19 = *(unsigned __int16 *)(v18 - 4);
                if ( (_WORD)v19 )
                {
                  v20 = *(_DWORD *)v18 + v7 + *(_DWORD *)(v3 + 8);
                  *(_DWORD *)v18 = v20;
                  if ( v20 >= v9 && v20 + v19 <= v8 )
                  {
                    if ( *(_WORD *)v3 != 1
                      || (v21 = *(unsigned __int16 *)(v18 - 8), (unsigned __int16)v21 < 0x8000u)
                      || (v22 = v21 - 0x8000, v22 < *(_DWORD *)(v3 + 24))
                      && *(_WORD *)(*(_QWORD *)(v3 + 32) + 16LL * v22) )
                    {
                      ++v17;
                      *(_QWORD *)(v18 + 4) = 0;
                      v18 += 24;
                    }
                  }
                }
              }
              --v16;
            }
            while ( v16 );
            v4 = v24;
          }
          v5 = 0;
          *(_QWORD *)(v3 + 16) = sub_1E5DCF7CD80(v28, 24, *(_DWORD *)(v3 + 4), v17, v4, (int *)&v26);
          *(_DWORD *)(v3 + 4) = v17;
          v4 = 0;
          sub_1E5DCF79F60(a2);
          v2 = v28;
          *(_WORD *)(a1 + 464) = *(_WORD *)(v3 + 4);
        }
      }
    }
  }
LABEL_34:
  sub_1E5DCF7CD10(v2, v4);
  sub_1E5DCF7CD10(v2, v5);
  return v26;
}

