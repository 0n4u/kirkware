// RVA 0x3db970  size 736 B  kind function
// class -
// symbol sub_1E5DCFDB970  category unclassified
// body is Hex-Rays output, unmodified: 003db970.c
// RVA 0x3DB970  EA 0x1E5DCFDB970  size 736
// name sub_1E5DCFDB970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDB970(__int64 *a1)
{
  __int64 *v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // r13
  __int64 *v6; // rdi
  __int64 *v7; // r12
  __int64 result; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rbx
  int v14; // r11d
  int v15; // edx
  int v16; // ecx
  bool v17; // sf
  int v18; // r11d
  unsigned int v19; // r8d
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int128 v29; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-38h]
  unsigned int v33; // [rsp+A8h] [rbp+30h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+40h]

  v1 = a1;
  v35 = 0;
  v2 = 0;
  v3 = 0;
  if ( a1 )
  {
    v4 = *a1;
    if ( *a1 )
    {
      v5 = a1[1];
      if ( v5 )
      {
        do
        {
          v6 = *(__int64 **)(v5 + 8);
          v7 = (__int64 *)(v5 + 8);
          v34 = 0;
          if ( v6 )
          {
            while ( 1 )
            {
              if ( *((_DWORD *)v6 + 8) == 1 )
              {
                v33 = 0;
                v23 = sub_1E5DCF7CD20(v4, 48, (int *)&v33);
                v24 = v33;
                if ( v33 )
                  return v24;
                *(_OWORD *)v23 = xmmword_1E5DD1AD888;
                *(_OWORD *)(v23 + 16) = xmmword_1E5DD1AD898;
                *(_OWORD *)(v23 + 32) = xmmword_1E5DD1AD8A8;
                v24 = v33;
                if ( v33 )
                  return v24;
                *(_OWORD *)v23 = *(_OWORD *)v6;
                *(_OWORD *)(v23 + 16) = *((_OWORD *)v6 + 1);
                *(_OWORD *)(v23 + 32) = *((_OWORD *)v6 + 2);
                *(_QWORD *)(v23 + 40) = v34;
                v34 = v23;
              }
              else
              {
                if ( *((_DWORD *)v6 + 8) == 2 )
                {
                  v9 = v6[1];
                  v10 = *v6;
                  v11 = HIDWORD(v9);
                  v12 = HIDWORD(v6[2]);
                  v13 = HIDWORD(*v6);
                  *((_QWORD *)&v29 + 1) = v6[2];
                  v14 = v9 - 2 * DWORD2(v29);
                  v30 = v9;
                  *(_QWORD *)&v29 = v10;
                  v15 = 2 * DWORD2(v29) - v9 - v10;
                  v16 = 2 * v12;
                  v17 = (int)v10 + v14 < 0;
                  v18 = v10 + v14;
                  v19 = 1;
                  if ( v17 )
                    v18 = v15;
                  v20 = v13 - v16;
                  v21 = v16 - v11 - v13;
                  v22 = v11 + v20;
                  if ( v22 < 0 )
                    v22 = v21;
                  if ( v18 >= v22 )
                    v22 = v18;
                  if ( v22 > 8 )
                  {
                    do
                    {
                      v22 = (unsigned int)v22 >> 2;
                      v19 *= 2;
                    }
                    while ( (unsigned int)v22 > 8 );
                  }
                  result = sub_1E5DCFDB520(v4, (__int64 *)&v29, v19, &v34);
                }
                else
                {
                  if ( *((_DWORD *)v6 + 8) != 3 )
                    return 6;
                  *(_QWORD *)&v29 = *v6;
                  *((_QWORD *)&v29 + 1) = v6[2];
                  v30 = v6[3];
                  v31 = v6[1];
                  result = sub_1E5DCFDB700(v4, &v29, 0x20u, &v34);
                }
                if ( (_DWORD)result )
                  return result;
              }
              v6 = (__int64 *)v6[5];
              if ( !v6 )
              {
                v3 = v35;
                break;
              }
            }
          }
          v33 = 0;
          v25 = sub_1E5DCF7CD20(v4, 24, (int *)&v33);
          v2 = v33;
          if ( v33 )
            return v2;
          *(_OWORD *)v25 = xmmword_1E5DD1AD8B8;
          *(_QWORD *)(v25 + 16) = 0;
          v2 = v33;
          if ( v33 )
            return v2;
          *(_QWORD *)(v25 + 16) = v3;
          *(_QWORD *)(v25 + 8) = v34;
          v26 = v5;
          v34 = 0;
          v5 = *(_QWORD *)(v5 + 16);
          v35 = v25;
          v27 = *v7;
          while ( v27 )
          {
            v28 = v27;
            v27 = *(_QWORD *)(v27 + 40);
            sub_1E5DCF7CD10(v4, v28);
          }
          sub_1E5DCF7CD10(v4, v26);
          v3 = v35;
        }
        while ( v5 );
        v1 = a1;
      }
      v1[1] = v3;
      return v2;
    }
  }
  return 6;
}

