// RVA 0x2002c0  size 888 B  kind function
// class -
// symbol sub_1E5DCE002C0  category unknown
// body is Hex-Rays output, unmodified: 002002c0.c
// RVA 0x2002C0  EA 0x1E5DCE002C0  size 888
// name sub_1E5DCE002C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE002C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        float a5,
        __int64 a6,
        float a7,
        int a8)
{
  int v8; // edi
  float v11; // xmm3_4
  unsigned int v12; // eax
  int v13; // r11d
  int v14; // ebx
  float v15; // xmm4_4
  char v16; // si
  float v17; // xmm15_4
  float v18; // xmm13_4
  float v19; // xmm11_4
  float v20; // xmm7_4
  float v21; // xmm8_4
  float v22; // xmm9_4
  float v23; // xmm10_4
  float i; // xmm6_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  int v27; // eax
  __int16 v28; // ax
  __int64 v29; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  int v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  int v32[2]; // [rsp+48h] [rbp-C0h] BYREF

  v8 = 240;
  v29 = a3;
  if ( (a8 & 0x1F0) != 0 )
    v8 = a8;
  v30 = a2;
  if ( (a4 & 0xFF000000) >= 0xFF000000 )
  {
    sub_1E5DCDF9FB0(a1, (int *)&v30, (int *)&v29, a4, a7, v8);
  }
  else
  {
    sub_1E5DCDC70C0(-3355444, a4);
    v11 = *(float *)(qword_1E5DD3EA8C8 + 14576);
    v12 = sub_1E5DCDC70C0(-8355712, a4);
    v14 = v12;
    if ( v11 < v15 )
      v14 = v12 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v12) * v11) << 24);
    sub_1E5DCDF9FB0(a1, (int *)&v30, (int *)&v29, v13, a7, v8);
    v16 = 0;
    v17 = *((float *)&v30 + 1);
    v18 = *((float *)&v29 + 1);
    v19 = *((float *)&a6 + 1) + *((float *)&v30 + 1);
    if ( *((float *)&v29 + 1) > (float)(*((float *)&a6 + 1) + *((float *)&v30 + 1)) )
    {
      v20 = *(float *)&v29;
      v21 = *(float *)&v30;
      do
      {
        if ( v17 <= v19 )
          v22 = fminf(v18, v19);
        else
          v22 = v17;
        v19 = v19 + a5;
        v23 = fminf(v19, v18);
        if ( v22 < v23 )
        {
          for ( i = (float)((float)(v16 & 1) * a5) + (float)(*(float *)&a6 + v21); v20 > i; i = i + (float)(a5 + a5) )
          {
            if ( v21 <= i )
              v25 = fminf(v20, i);
            else
              v25 = v21;
            v26 = fminf(i + a5, v20);
            if ( v25 < v26 )
            {
              v27 = 256;
              if ( v17 >= v22 )
              {
                if ( v21 >= v25 )
                  v27 = 272;
                if ( v26 >= v20 )
                  v27 |= 0x20u;
              }
              if ( v23 >= v18 )
              {
                if ( v21 >= v25 )
                  v27 |= 0x40u;
                if ( v26 >= v20 )
                  v27 |= 0x80u;
              }
              if ( v8 == 256 || v27 == 256 )
                v28 = 256;
              else
                v28 = v8 & v27;
              *(float *)v31 = v26;
              *(float *)&v31[1] = v23;
              *(float *)v32 = v25;
              *(float *)&v32[1] = v22;
              sub_1E5DCDF9FB0(a1, v32, v31, v14, a7, v28);
            }
          }
        }
        ++v16;
      }
      while ( v18 > v19 );
    }
  }
}

