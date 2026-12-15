// RVA 0x218560  size 187 B  kind function
// class -
// symbol sub_1E5DCE18560  category unknown
// body is Hex-Rays output, unmodified: 00218560.c
// RVA 0x218560  EA 0x1E5DCE18560  size 187
// name sub_1E5DCE18560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE18560(float *a1)
{
  __int64 result; // rax
  float v2; // xmm1_4
  float *v3; // r8
  float *v4; // r9
  unsigned int *v5; // r10
  float *v6; // r11
  float v7[4]; // [rsp+20h] [rbp-28h] BYREF

  result = *(unsigned int *)(qword_1E5DD3EA8C8 + 24048);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 24052) == (_DWORD)result )
  {
    v2 = a1[1];
    v7[0] = *a1;
    v7[2] = a1[2];
    v7[1] = v2;
    v7[3] = 0.0;
    result = sub_1E5DCDC7170(v7);
    if ( v5[6016] == (_DWORD)result )
    {
      if ( *v3 == 0.0 || *v6 == 0.0 && *((float *)v5 + 6014) == 1.0 )
      {
        result = v5[6014];
        *(_DWORD *)v6 = result;
      }
      if ( *v4 == 0.0 )
      {
        result = v5[6015];
        *(_DWORD *)v3 = result;
      }
    }
  }
  return result;
}

