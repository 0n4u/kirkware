// RVA 0x498880  EA 0x1E5DD098880  size 910
// name sub_1E5DD098880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD098880(unsigned int *a1, __int64 a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // r9d
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned int v12; // r10d
  __int64 v13; // rsi
  __int16 v14; // cx
  unsigned int *v15; // r12
  unsigned int v16; // r15d
  unsigned int *v17; // r13
  unsigned int v18; // r14d
  unsigned int i; // r11d
  __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  unsigned int v24; // ecx
  bool v25; // zf
  unsigned int v26; // edi
  unsigned int j; // esi
  unsigned int v28; // edx
  unsigned int v29; // r8d
  bool v30; // cc
  unsigned int v31; // eax
  __int64 v32; // rbp
  unsigned int v33; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+24h] [rbp-44h]
  __int64 v35; // [rsp+28h] [rbp-40h]
  unsigned int v36; // [rsp+78h] [rbp+10h]

  v6 = *(_DWORD *)(a2 + 96);
  v34 = v6;
  if ( *(_DWORD *)(a2 + 28) )
  {
    v8 = a1[731];
    v9 = a1[732];
    v33 = v8;
  }
  else
  {
    v7 = sub_1E5DD09B700(a2, &v33, a1 + 183);
    v8 = v33;
    v9 = v7;
    v6 = v34;
  }
  v10 = *(unsigned int *)(a2 + 24);
  result = *(_QWORD *)a2;
  v12 = *(_DWORD *)(a2 + 36) - v10 + 1;
  v35 = v10 + *(_QWORD *)a2;
  v13 = v10 + result;
  if ( v12 >= 0x111 )
  {
    v12 = 273;
    goto LABEL_9;
  }
  if ( v12 >= 2 )
  {
LABEL_9:
    v14 = *(_WORD *)(v13 - 1);
    v15 = a1 + 179;
    v16 = 0;
    v17 = a1 + 179;
    v18 = 0;
    v36 = 0;
    for ( i = 0; i < 4; ++i )
    {
      result = *v17;
      v20 = v13 - 1 - result;
      if ( v14 != *(_WORD *)(v20 - 1) )
        goto LABEL_21;
      v21 = 2;
      if ( v12 <= 2 )
      {
LABEL_14:
        result = v12;
      }
      else
      {
        while ( 1 )
        {
          v22 = *(_QWORD *)(v21 + v13 - 1) - *(_QWORD *)(v21 + v20 - 1);
          if ( v22 )
            break;
          v21 += 8;
          if ( v21 >= v12 )
            goto LABEL_14;
        }
        _BitScanForward64(&v23, v22);
        v24 = ((unsigned int)v23 >> 3) + v21;
        result = v12;
        if ( v24 < v12 )
          result = v24;
      }
      v6 = v34;
      if ( (unsigned int)result >= v34 )
      {
        v26 = result - 1;
        *a3 = i;
        *a4 = result;
        goto LABEL_26;
      }
      v14 = *(_WORD *)(v13 - 1);
      if ( (unsigned int)result > v18 )
      {
        v20 = i;
        v36 = i;
        v18 = result;
      }
      else
      {
LABEL_21:
        v20 = v36;
      }
      ++v17;
    }
    if ( v9 < v6 )
    {
      j = 0;
      if ( v9 >= 2 )
      {
        result = v8 - 1;
        for ( j = a1[2 * result + 184]; v8 > 1; j = a1[2 * result + 184] )
        {
          result = a1[2 * v8 + 179] + 1;
          if ( v9 != (_DWORD)result )
            break;
          result = j >> 7;
          if ( (unsigned int)result <= a1[2 * v8 + 180] )
            break;
          v33 = --v8;
          result = v8 - 1;
          v9 = a1[2 * result + 183];
        }
        if ( v9 == 2 && j >= 0x80 )
          v9 = 1;
      }
      if ( v18 < 2
        || (result = v18 + 1, (unsigned int)result < v9)
        && ((result = v18 + 2, (unsigned int)result < v9) || j <= 0x200)
        && ((result = v18 + 3, (unsigned int)result < v9) || j <= 0x8000) )
      {
        if ( v9 >= 2 && v12 > 2 )
        {
          result = sub_1E5DD09B700(a2, a1 + 731, a1 + 183);
          a1[732] = result;
          v28 = result;
          if ( (unsigned int)result < 2 )
            goto LABEL_56;
          v29 = a1[2 * a1[731] + 182];
          if ( (unsigned int)result < v9 || v29 >= j )
          {
            v30 = (unsigned int)result <= v9 + 1;
            if ( (_DWORD)result == v9 + 1 )
            {
              result = v29 >> 7;
              if ( (unsigned int)result <= j )
                goto LABEL_6;
              v30 = v28 <= v9 + 1;
            }
            if ( v30 )
            {
              if ( v28 + 1 < v9 || v9 < 3 || (result = j >> 7, (unsigned int)result <= v29) )
              {
LABEL_56:
                v31 = v9 - 1;
                if ( v9 - 1 < 2 )
                  v31 = 2;
                v32 = v31;
                while ( 1 )
                {
                  result = sub_1E5DD16BBF0(v35, v35 - *v15 - 1, v32);
                  if ( !(_DWORD)result )
                    break;
                  ++v16;
                  ++v15;
                  if ( v16 >= 4 )
                  {
                    result = j + 4;
                    *a3 = result;
                    *a4 = v9;
                    v25 = v9 == 2;
                    v26 = v9 - 2;
                    goto LABEL_27;
                  }
                }
              }
            }
          }
        }
        goto LABEL_6;
      }
      v26 = v18 - 1;
      *a3 = v20;
      *a4 = v18;
LABEL_26:
      v25 = v26 == 0;
    }
    else
    {
      result = a1[2 * v8 + 182] + 4;
      *a3 = result;
      *a4 = v9;
      v26 = v9 - 1;
      v25 = v26 == 0;
    }
LABEL_27:
    if ( !v25 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a2 + 56))(a2, v26, v20);
      *(_DWORD *)(a2 + 28) += v26;
    }
    return result;
  }
LABEL_6:
  *a3 = -1;
  *a4 = 1;
  return result;
}

