// RVA 0x3DCF00  EA 0x1E5DCFDCF00  size 716
// name sub_1E5DCFDCF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDCF00(__int64 a1, int *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  int v6; // ebx
  int v8; // r14d
  int v9; // ecx
  int v10; // r12d
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  int v16; // ecx
  _BYTE *v17; // rbx
  unsigned int v18; // ebp
  unsigned __int64 v19; // rdi
  __int64 result; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  __int64 *v23; // r14
  unsigned int v24; // r12d
  unsigned int v25; // eax
  unsigned __int64 v26; // r13
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // r14
  __int64 v32; // r12
  __int64 v33; // rbp
  __int64 v34; // rbx
  bool v35; // sf
  unsigned int v36; // [rsp+30h] [rbp-48h]
  __int64 v37; // [rsp+38h] [rbp-40h]
  unsigned int v39; // [rsp+88h] [rbp+10h] BYREF
  int v40; // [rsp+98h] [rbp+20h]

  v40 = a4;
  v4 = a2[2];
  v6 = a2[1];
  v8 = *a2;
  if ( (v4 & 0x80000000) != 0 )
    v4 = -v4;
  switch ( *((_BYTE *)a2 + 26) )
  {
    case 1:
      v9 = v6 + a3;
      v10 = 1;
      v11 = (unsigned int)(v6 + a3 + 7) >> 3;
      goto LABEL_8;
    case 2:
    case 5:
    case 6:
      v9 = v6 + a3;
      v10 = 8;
      v11 = v6 + a3;
      goto LABEL_8;
    case 3:
      v9 = v6 + a3;
      v10 = 2;
      v11 = (unsigned int)(v6 + a3 + 3) >> 2;
      goto LABEL_8;
    case 4:
      v9 = v6 + a3;
      v10 = 4;
      v11 = (unsigned int)(v6 + a3 + 1) >> 1;
LABEL_8:
      if ( !a4 && v11 <= v4 )
      {
        v12 = v10 * v9;
        if ( v12 < 8 * v4 )
        {
          v13 = *((_QWORD *)a2 + 2);
          v14 = v4;
          v15 = v12;
          v16 = v12 & 7;
          v17 = (_BYTE *)(v13 + (v15 >> 3));
          v18 = 0xFF00u >> v16;
          v19 = v14 + v13;
          if ( v8 )
          {
            if ( v16 )
            {
              do
              {
                *v17 &= v18;
                if ( (unsigned __int64)(v17 + 1) < v19 )
                  sub_1E5DD16B110(v17 + 1, 0, v19 - (_QWORD)(v17 + 1));
                v17 += v14;
                v19 += v14;
                --v8;
              }
              while ( v8 );
            }
            else
            {
              do
              {
                if ( (unsigned __int64)v17 < v19 )
                  sub_1E5DD16B110(v17, 0, v19 - (_QWORD)v17);
                v17 += v14;
                v19 += v14;
                --v8;
              }
              while ( v8 );
            }
          }
        }
        return 0;
      }
      v21 = sub_1E5DCF7CD80(a1, v11, 0, v8 + a4, 0, (int *)&v39);
      v37 = v21;
      result = v39;
      if ( !v39 )
      {
        v22 = *((_QWORD *)a2 + 2);
        v23 = (__int64 *)(a2 + 4);
        v24 = (unsigned int)(v6 * v10 + 7) >> 3;
        v25 = v11 - v24;
        v26 = v22 + *a2 * v4;
        v36 = v11 - v24;
        if ( a2[2] <= 0 )
        {
          v30 = v21;
          if ( v22 < v26 )
          {
            v31 = v24;
            v32 = v4;
            v33 = v25;
            do
            {
              sub_1E5DD16B4D0(v30, v22, v31);
              v34 = v31 + v30;
              v22 += v32;
              sub_1E5DD16B110(v34, 0, v33);
              v30 = v33 + v34;
            }
            while ( v22 < v26 );
            v23 = (__int64 *)(a2 + 4);
          }
          sub_1E5DD16B110(v30, 0, v40 * v11);
        }
        else
        {
          v27 = v40 * v11;
          sub_1E5DD16B110(v21, 0, v27);
          v28 = v37 + v27;
          if ( v22 < v26 )
          {
            do
            {
              sub_1E5DD16B4D0(v28, v22, v24);
              v29 = v24 + v28;
              v22 += v4;
              sub_1E5DD16B110(v29, 0, v36);
              v28 = v36 + v29;
            }
            while ( v22 < v26 );
            v23 = (__int64 *)(a2 + 4);
          }
        }
        sub_1E5DCF7CD10(a1, *v23);
        v35 = a2[2] < 0;
        *v23 = 0;
        *v23 = v37;
        if ( v35 )
          v11 = -v11;
        a2[2] = v11;
        return 0;
      }
      return result;
    default:
      return 18;
  }
}

