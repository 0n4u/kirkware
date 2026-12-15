// RVA 0x1cd6d0  size 530 B  kind function
// class -
// symbol sub_1E5DCDCD6D0  category unclassified
// body is Hex-Rays output, unmodified: 001cd6d0.c
// RVA 0x1CD6D0  EA 0x1E5DCDCD6D0  size 530
// name sub_1E5DCDCD6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDCD6D0()
{
  __int64 v0; // r8
  __int64 v1; // rdx
  __int64 v2; // r9
  __int64 v3; // rdi
  unsigned int *v4; // rax
  unsigned int v5; // xmm0_4
  unsigned int v6; // xmm1_4
  __int64 result; // rax
  __int64 v8; // r11
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // xmm1_8
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  unsigned __int64 v16; // [rsp+20h] [rbp+8h]
  __int64 v17; // [rsp+28h] [rbp+10h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = 0;
  v2 = 0;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16480);
  if ( v3 && (*(_DWORD *)(v3 + 20) & 0x200) == 0 )
    v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16480);
  v4 = (unsigned int *)(qword_1E5DD3EA8C8 + 16444);
  v17 = *(_QWORD *)(qword_1E5DD3EA8C8 + 14676);
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 94) )
    v4 = (unsigned int *)&v17;
  v5 = *v4;
  v6 = v4[1];
  result = (unsigned int)(*(_DWORD *)(qword_1E5DD3EA8C8 + 16360) - 1);
  v16 = __PAIR64__(v6, v5);
  if ( (int)result < 0 )
  {
    *(_QWORD *)(qword_1E5DD3EA8C8 + 16464) = v1;
    *(_QWORD *)(v0 + 16472) = 0;
  }
  else
  {
    v8 = (int)result;
    result = *(_QWORD *)(qword_1E5DD3EA8C8 + 16368);
    v9 = (__int64 *)(result + 8 * v8);
    do
    {
      v10 = *v9;
      if ( *(_BYTE *)(*v9 + 182) )
      {
        if ( !*(_BYTE *)(v10 + 189) )
        {
          result = *(unsigned int *)(v10 + 20);
          if ( (result & 0x200) == 0 )
          {
            v11 = (result & 0x1000042) != 0 ? *(_QWORD *)(qword_1E5DD3EA8C8 + 14676) : v16;
            v12 = *(float *)(qword_1E5DD3EA8C8 + 3656);
            if ( v12 >= (float)(*(float *)(v10 + 488) - *(float *)&v11) )
            {
              v13 = *(float *)(qword_1E5DD3EA8C8 + 3660);
              if ( v13 >= (float)(*(float *)(v10 + 492) - *((float *)&v11 + 1))
                && (float)(*(float *)&v11 + *(float *)(v10 + 496)) > v12
                && (float)(*((float *)&v11 + 1) + *(float *)(v10 + 500)) > v13 )
              {
                if ( !*(_WORD *)(v10 + 600)
                  || (result = (unsigned int)*(__int16 *)(v10 + 602),
                      v14 = (float)*(__int16 *)(v10 + 604) + *(float *)(v10 + 32),
                      v15 = (float)*(__int16 *)(v10 + 606) + *(float *)(v10 + 36),
                      v12 < v14)
                  || v13 < v15
                  || (float)((float)*(__int16 *)(v10 + 600) + v14) <= v12
                  || (float)((float)(int)result + v15) <= v13 )
                {
                  result = *v9;
                  if ( v1 )
                    result = v1;
                  v1 = result;
                  if ( !v2 )
                  {
                    if ( !v3 || (result = *(_QWORD *)(v3 + 888), *(_QWORD *)(v10 + 888) != result) )
                      v2 = *v9;
                  }
                  if ( v1 && v2 )
                    break;
                }
              }
            }
          }
        }
      }
      --v9;
      --v8;
    }
    while ( v8 >= 0 );
    *(_QWORD *)(qword_1E5DD3EA8C8 + 16464) = v1;
    *(_QWORD *)(v0 + 16472) = v2;
  }
  return result;
}

