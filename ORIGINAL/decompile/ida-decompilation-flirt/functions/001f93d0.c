// RVA 0x1F93D0  EA 0x1E5DCDF93D0  size 873
// name sub_1E5DCDF93D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF93D0(__int64 a1, __int64 a2, float a3, float a4, float a5, int a6)
{
  float v8; // xmm6_4
  float v9; // xmm1_4
  int v10; // eax
  signed int v11; // r15d
  int v12; // r14d
  bool v13; // sf
  int v14; // eax
  int v15; // eax
  int v16; // esi
  bool v17; // bl
  bool v18; // r13
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23[2]; // [rsp+30h] [rbp-88h] BYREF

  if ( a3 >= 0.5 )
  {
    if ( a6 <= 0 )
    {
      if ( *(float *)(*(_QWORD *)(a1 + 56) + 448LL) < a3 )
      {
        v19 = (int)(float)(6.2831855 / fabs(a5 - a4));
        sub_1E5DCDF75C0(a1, a3);
        v22 = (int)_vdecl_acoshf4(v21, v20);
        if ( v22 >= v19 )
          v19 = v22;
        sub_1E5DCDF9250(a1, a2, a3, a4, a5, v19);
      }
      else
      {
        v8 = (float)(a5 * 48.0) / 6.2831855;
        v9 = (float)(a4 * 48.0) / 6.2831855;
        if ( a4 <= a5 )
        {
          v11 = (int)_vdecl_acoshf4(a1, a2);
          if ( v8 >= 0.0 || (float)(int)v8 == v8 )
            v15 = (int)v8;
          else
            v15 = (int)v8 - 1;
          v12 = (int)(float)v15;
          v13 = v12 - v11 < 0;
          v14 = v12 - v11;
        }
        else
        {
          v10 = (int)v9;
          if ( v9 < 0.0 && (float)v10 != v9 )
            --v10;
          v11 = (int)(float)v10;
          v12 = (int)_vdecl_acoshf4(a1, a2);
          v13 = v11 - v12 < 0;
          v14 = v11 - v12;
        }
        v16 = 0;
        if ( !v13 )
          v16 = v14;
        v17 = fabs((float)((float)((float)((float)v11 * 3.1415927) + (float)((float)v11 * 3.1415927)) / 48.0) - a4) >= 0.0000099999997;
        v18 = fabs(a5 - (float)((float)((float)((float)v12 * 3.1415927) + (float)((float)v12 * 3.1415927)) / 48.0)) >= 0.0000099999997;
        sub_1E5DCDDF040((int *)(a1 + 120), v16 + *(_DWORD *)(a1 + 120) + v17 + 1 + v18);
        if ( v17 )
        {
          *(float *)v23 = (float)(cosf(a4) * a3) + *(float *)a2;
          *((float *)v23 + 1) = (float)(sinf(a4) * a3) + *(float *)(a2 + 4);
          sub_1E5DCDDF1A0(a1 + 120, v23);
        }
        if ( v16 > 0 )
          sub_1E5DCDF8FB0(a1, a2, a3, v11, v12);
        if ( v18 )
        {
          *(float *)v23 = (float)(cosf(a5) * a3) + *(float *)a2;
          *((float *)v23 + 1) = (float)(sinf(a5) * a3) + *(float *)(a2 + 4);
          sub_1E5DCDDF1A0(a1 + 120, v23);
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

