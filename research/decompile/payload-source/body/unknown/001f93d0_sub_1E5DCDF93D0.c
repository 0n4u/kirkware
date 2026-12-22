// RVA 0x1f93d0  size 873 B  kind function
// class -
// symbol sub_1E5DCDF93D0  category unknown
// body is Hex-Rays output, unmodified: 001f93d0.c
// RVA 0x1F93D0  EA 0x1E5DCDF93D0  size 873
// name sub_1E5DCDF93D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF93D0(__int64 a1, __int64 a2, float a3, __int64 a4, int a5, int a6)
{
  float v6; // xmm3_4
  float v9; // xmm6_4
  float v10; // xmm1_4
  int v11; // eax
  signed int v12; // r15d
  int v13; // r14d
  bool v14; // sf
  int v15; // eax
  int v16; // eax
  int v17; // esi
  bool v18; // bl
  bool v19; // r13
  __int64 v20; // rcx
  double v21; // xmm0_8
  __int64 v22; // rcx
  double v23; // xmm0_8
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r9
  __int64 v29[2]; // [rsp+30h] [rbp-88h] BYREF

  if ( a3 >= 0.5 )
  {
    if ( a6 <= 0 )
    {
      if ( *(float *)(*(_QWORD *)(a1 + 56) + 448LL) < a3 )
      {
        v24 = (int)(float)(6.2831855 / fabs(*(float *)&a5 - v6));
        sub_1E5DCDF75C0(a1, a3);
        v27 = (int)sub_1E5DD0D37F0(v26, v25);
        if ( v27 >= v24 )
          v24 = v27;
        sub_1E5DCDF9250(a1, a2, a3, v28, a5, v24);
      }
      else
      {
        v9 = (float)(*(float *)&a5 * 48.0) / 6.2831855;
        v10 = (float)(v6 * 48.0) / 6.2831855;
        if ( v6 <= *(float *)&a5 )
        {
          v12 = (int)sub_1E5DD0D37F0(a1, a2);
          if ( v9 >= 0.0 || (float)(int)v9 == v9 )
            v16 = (int)v9;
          else
            v16 = (int)v9 - 1;
          v13 = (int)(float)v16;
          v14 = v13 - v12 < 0;
          v15 = v13 - v12;
        }
        else
        {
          v11 = (int)v10;
          if ( v10 < 0.0 && (float)v11 != v10 )
            --v11;
          v12 = (int)(float)v11;
          v13 = (int)sub_1E5DD0D37F0(a1, a2);
          v14 = v12 - v13 < 0;
          v15 = v12 - v13;
        }
        v17 = 0;
        if ( !v14 )
          v17 = v15;
        v18 = fabs((float)((float)((float)((float)v12 * 3.1415927) + (float)((float)v12 * 3.1415927)) / 48.0) - v6) >= 0.0000099999997;
        v19 = fabs(
                *(float *)&a5
              - (float)((float)((float)((float)v13 * 3.1415927) + (float)((float)v13 * 3.1415927)) / 48.0)) >= 0.0000099999997;
        sub_1E5DCDDF040((int *)(a1 + 120), v17 + *(_DWORD *)(a1 + 120) + v18 + 1 + v19);
        if ( v18 )
        {
          *(float *)v29 = (float)(sub_1E5DD166ED0() * a3) + *(float *)a2;
          v21 = sub_1E5DD169290(v20);
          *((float *)v29 + 1) = (float)(*(float *)&v21 * a3) + *(float *)(a2 + 4);
          sub_1E5DCDDF1A0(a1 + 120, v29);
        }
        if ( v17 > 0 )
          sub_1E5DCDF8FB0(a1, a2, a3, v12, v13);
        if ( v19 )
        {
          *(float *)v29 = (float)(sub_1E5DD166ED0() * a3) + *(float *)a2;
          v23 = sub_1E5DD169290(v22);
          *((float *)v29 + 1) = (float)(*(float *)&v23 * a3) + *(float *)(a2 + 4);
          sub_1E5DCDDF1A0(a1 + 120, v29);
        }
      }
    }
    else
    {
      sub_1E5DCDF9250(a1, a2, a3, a4, a5, a6);
    }
  }
  else
  {
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)a2);
  }
}

