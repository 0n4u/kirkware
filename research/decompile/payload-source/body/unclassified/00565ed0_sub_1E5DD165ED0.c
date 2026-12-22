// RVA 0x565ed0  size 357 B  kind function
// class -
// symbol sub_1E5DD165ED0  category unclassified
// body is Hex-Rays output, unmodified: 00565ed0.c
// RVA 0x565ED0  EA 0x1E5DD165ED0  size 357
// name sub_1E5DD165ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165ED0(_QWORD *a1, int a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // r13
  __int64 v9; // rbx
  _DWORD *v11; // rdi
  __int64 v12; // r14
  char *v13; // rcx
  int v14; // edx
  int *v15; // rax
  __int64 v16; // r9
  _QWORD v17[4]; // [rsp+30h] [rbp-48h] BYREF
  PVOID BaseOfImage; // [rsp+80h] [rbp+8h] BYREF

  v7 = a2;
  v9 = 0;
  if ( !a1 )
    return 0;
  v11 = *(_DWORD **)(*a1 - 8LL);
  v12 = (__int64)a1 - (v11[2] != 0 ? *(_DWORD *)((char *)a1 - (unsigned int)v11[2]) : 0) - (unsigned int)v11[1];
  if ( *v11 )
  {
    v13 = (char *)v11 - (int)v11[5];
  }
  else
  {
    v13 = (char *)RtlPcToFileHeader(v11, &BaseOfImage);
    BaseOfImage = v13;
  }
  v14 = *(_DWORD *)&v13[v11[4] + 4];
  if ( (v14 & 1) != 0 )
  {
    v16 = (__int64)a1 - v7 - v12;
    if ( (v14 & 2) != 0 )
      v15 = (int *)sub_1E5DD165C50(v12, (__int64)v11, a3, v16, a4, (__int64)v13);
    else
      v15 = sub_1E5DD1659AC(v12, (__int64)v11, a3, v16, a4, (__int64)v13);
  }
  else
  {
    v15 = sub_1E5DD165B1C((__int64)v11, a3, a4, (__int64)v13);
  }
  if ( v15 )
  {
    if ( v15[3] >= 0 )
      v9 = v15[3] + (__int64)*(int *)(*(_QWORD *)(v15[3] + v12) + v15[4]);
    return v12 + v9 + v15[2];
  }
  else
  {
    if ( a5 )
    {
      sub_1E5DD165EB4(v17, (__int64)"Bad dynamic_cast!");
      sub_1E5DD0BE040(v17, &_TI2_AVbad_cast_std__);
      __debugbreak();
      JUMPOUT(0x1E5DD166035LL);
    }
    return 0;
  }
}

