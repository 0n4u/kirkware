// RVA 0x4cfb00  size 920 B  kind function
// class -
// symbol sub_1E5DD0CFB00  category unclassified
// body is Hex-Rays output, unmodified: 004cfb00.c
// RVA 0x4CFB00  EA 0x1E5DD0CFB00  size 920
// name sub_1E5DD0CFB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CFB00(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 (__fastcall *a4)(unsigned __int64, _BYTE *))
{
  unsigned __int64 v7; // r13
  __int64 v8; // rcx
  __int64 result; // rax
  unsigned __int8 *v10; // r15
  __int64 v11; // rcx
  _BYTE *v12; // rbx
  unsigned __int64 i; // rdi
  _BYTE *v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int8 *v16; // rdx
  __int64 v17; // rbx
  unsigned __int8 v18; // cl
  unsigned __int64 v19; // rbx
  unsigned __int8 *v20; // rdi
  _BYTE *v21; // r8
  unsigned __int64 v22; // r9
  char v23; // cl
  unsigned __int64 v24; // r8
  unsigned __int8 *v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int8 v27; // cl
  unsigned __int64 v28; // r8
  unsigned __int8 *v29; // rdx
  __int64 v30; // r9
  unsigned __int8 v31; // cl
  unsigned __int64 v32; // rbx
  unsigned __int8 *v33; // rsi
  unsigned __int8 *v34; // rbp
  unsigned __int8 *v35; // rdx
  unsigned __int64 v36; // r9
  unsigned __int8 v37; // cl
  unsigned __int8 *v38; // rax
  __int64 v39; // [rsp+20h] [rbp-448h]
  _QWORD v40[62]; // [rsp+30h] [rbp-438h] BYREF
  _QWORD v41[62]; // [rsp+220h] [rbp-248h] BYREF

  v7 = a1;
  if ( (a1 || !a2) && a3 && a4 )
  {
    sub_1E5DD0E5100(a4);
    memset(v40, 0, sizeof(v40));
    result = (__int64)memset(v41, 0, sizeof(v41));
    if ( a2 >= 2 )
    {
      v10 = (unsigned __int8 *)(v7 + a3 * (a2 - 1));
      v11 = 0;
      v39 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          result = (unsigned __int64)&v10[-v7] / a3;
          if ( (unsigned __int64)(result + 1) <= 8 )
          {
            if ( (unsigned __int64)v10 > v7 )
            {
              do
              {
                v12 = (_BYTE *)v7;
                for ( i = a3 + v7; i <= (unsigned __int64)v10; v12 = v14 )
                {
                  result = a4(i, v12);
                  v14 = (_BYTE *)i;
                  if ( (int)result <= 0 )
                    v14 = v12;
                  i += a3;
                }
                v15 = a3;
                v16 = v10;
                if ( v12 != v10 )
                {
                  v17 = v12 - v10;
                  do
                  {
                    result = *v16;
                    v18 = v16[v17];
                    v16[v17] = result;
                    *v16++ = v18;
                    --v15;
                  }
                  while ( v15 );
                }
                v10 -= a3;
              }
              while ( (unsigned __int64)v10 > v7 );
              v11 = v39;
            }
            goto LABEL_19;
          }
          v19 = a3 * ((unsigned __int64)(result + 1) >> 1);
          v20 = (unsigned __int8 *)(v19 + v7);
          if ( (int)a4(v7, (_BYTE *)(v19 + v7)) > 0 )
          {
            v22 = a3;
            v21 = (_BYTE *)(v19 + v7);
            if ( (unsigned __int8 *)v7 != v20 )
            {
              do
              {
                v23 = v21[-v19];
                v21[-v19] = *v21;
                *v21++ = v23;
                --v22;
              }
              while ( v22 );
            }
          }
          if ( ((int (__fastcall *)(unsigned __int64, unsigned __int8 *, _BYTE *, unsigned __int64))a4)(
                 v7,
                 v10,
                 v21,
                 v22) > 0 )
          {
            v24 = a3;
            v25 = v10;
            if ( (unsigned __int8 *)v7 != v10 )
            {
              v26 = v7 - (_QWORD)v10;
              do
              {
                v27 = v25[v26];
                v25[v26] = *v25;
                *v25++ = v27;
                --v24;
              }
              while ( v24 );
            }
          }
          if ( ((int (__fastcall *)(unsigned __int64, unsigned __int8 *, unsigned __int64))a4)(v19 + v7, v10, v24) > 0 )
          {
            v28 = a3;
            v29 = v10;
            if ( v20 != v10 )
            {
              v30 = v20 - v10;
              do
              {
                v31 = v29[v30];
                v29[v30] = *v29;
                *v29++ = v31;
                --v28;
              }
              while ( v28 );
            }
          }
          v32 = v7;
          v33 = v10;
          while ( 1 )
          {
            if ( (unsigned __int64)v20 > v32 )
            {
              while ( 1 )
              {
                v32 += a3;
                if ( v32 >= (unsigned __int64)v20 )
                  break;
                if ( ((int (__fastcall *)(unsigned __int64, unsigned __int8 *, unsigned __int64))a4)(v32, v20, v28) > 0 )
                  goto LABEL_39;
              }
            }
            do
              v32 += a3;
            while ( v32 <= (unsigned __int64)v10
                 && ((int (__fastcall *)(unsigned __int64, unsigned __int8 *, unsigned __int64))a4)(v32, v20, v28) <= 0 );
            do
            {
LABEL_39:
              v34 = v33;
              v33 -= a3;
            }
            while ( v33 > v20 && (int)a4((unsigned __int64)v33, v20) > 0 );
            if ( (unsigned __int64)v33 < v32 )
              break;
            v28 = a3;
            v35 = v33;
            if ( v33 != (unsigned __int8 *)v32 )
            {
              v36 = v32 - (_QWORD)v33;
              do
              {
                v37 = v35[v36];
                v35[v36] = *v35;
                *v35++ = v37;
                --v28;
              }
              while ( v28 );
            }
            v38 = (unsigned __int8 *)v32;
            if ( v20 != v33 )
              v38 = v20;
            v20 = v38;
          }
          if ( v20 < v34 )
          {
            while ( 1 )
            {
              v34 -= a3;
              if ( v34 <= v20 )
                break;
              if ( (unsigned int)a4((unsigned __int64)v34, v20) )
                goto LABEL_54;
            }
          }
          do
            v34 -= a3;
          while ( (unsigned __int64)v34 > v7 && !(unsigned int)a4((unsigned __int64)v34, v20) );
LABEL_54:
          result = (__int64)&v34[-v7];
          v11 = v39;
          if ( (__int64)&v34[-v7] >= (__int64)&v10[-v32] )
            break;
          if ( v32 < (unsigned __int64)v10 )
          {
            v40[v39] = v32;
            v41[v39] = v10;
            v11 = ++v39;
          }
          if ( v7 >= (unsigned __int64)v34 )
          {
LABEL_19:
            v39 = --v11;
            if ( v11 < 0 )
              return result;
            v7 = v40[v11];
            v10 = (unsigned __int8 *)v41[v11];
          }
          else
          {
            v10 = v34;
          }
        }
        if ( v7 < (unsigned __int64)v34 )
        {
          v40[v39] = v7;
          v41[v39] = v34;
          v11 = ++v39;
        }
        if ( v32 >= (unsigned __int64)v10 )
          goto LABEL_19;
        v7 = v32;
      }
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return sub_1E5DD0C1FD4(v8);
  }
  return result;
}

