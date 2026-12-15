// RVA 0x213510  size 399 B  kind function
// class -
// symbol sub_1E5DCE13510  category unknown
// body is Hex-Rays output, unmodified: 00213510.c
// RVA 0x213510  EA 0x1E5DCE13510  size 399
// name sub_1E5DCE13510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE13510(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbp
  int v5; // r15d
  int v6; // ebx
  __int64 result; // rax
  float v11; // xmm0_4
  int v12; // ecx
  int v13; // edx
  float v14; // xmm0_4
  float v15; // xmm1_4
  __int64 v16; // r8
  __int64 v17; // rcx
  float v18; // xmm0_4
  __int64 v19; // rdx
  float v20; // xmm2_4
  _DWORD v21[3]; // [rsp+20h] [rbp-38h] BYREF
  float v22; // [rsp+2Ch] [rbp-2Ch]
  float v23; // [rsp+30h] [rbp-28h]
  int v24; // [rsp+34h] [rbp-24h]

  v4 = *(int *)(a2 + 12);
  v5 = 0;
  v6 = 0;
  if ( a3 == (_DWORD)v4 && a4 )
  {
    result = sub_1E5DCE12C70((__int64)v21, a2, 0);
    v11 = v23 - v22;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 16) = v4;
    *(float *)(a1 + 8) = v11;
    *(_DWORD *)a1 = v21[1];
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 0;
    result = sub_1E5DCE12C70((__int64)v21, a2, 0);
    v12 = v24;
    if ( a3 >= v24 )
    {
      do
      {
        v13 = v12 + v6;
        if ( v12 + v6 == (_DWORD)v4 && (int)v4 > 0 )
        {
          result = *(_QWORD *)(a2 + 32);
          if ( *(_WORD *)(result + 2 * v4 - 2) != 10 )
            break;
        }
        v5 = v6;
        v6 += v12;
        *(float *)(a1 + 4) = *(float *)&v21[2] + *(float *)(a1 + 4);
        if ( v13 == (_DWORD)v4 )
        {
          v12 = 0;
          break;
        }
        sub_1E5DCE12C70((__int64)v21, a2, v13);
        v12 = v24;
        result = (unsigned int)(v24 + v6);
      }
      while ( a3 >= (int)result );
    }
    v14 = v23;
    v15 = *(float *)v21;
    *(_DWORD *)a1 = v21[0];
    *(_DWORD *)(a1 + 12) = v6;
    *(_DWORD *)(a1 + 16) = v12;
    *(_DWORD *)(a1 + 20) = v5;
    *(float *)(a1 + 8) = v14 - v22;
    if ( v6 < a3 )
    {
      v16 = 2LL * v6;
      do
      {
        result = *(_QWORD *)(a2 + 32);
        v17 = *(unsigned __int16 *)(v16 + result);
        if ( (_DWORD)v17 == 10 )
        {
          v18 = -1.0;
        }
        else
        {
          v19 = *(_QWORD *)(*(_QWORD *)a2 + 15736LL);
          if ( (int)v17 >= *(_DWORD *)v19 )
          {
            v20 = *(float *)(v19 + 16);
          }
          else
          {
            result = *(_QWORD *)(v19 + 8);
            v20 = *(float *)(result + 4 * v17);
          }
          v18 = (float)(*(float *)(*(_QWORD *)a2 + 15744LL) / *(float *)(v19 + 20)) * v20;
        }
        v15 = v15 + v18;
        ++v6;
        v16 += 2;
        *(float *)a1 = v15;
      }
      while ( v6 < a3 );
    }
  }
  return result;
}

