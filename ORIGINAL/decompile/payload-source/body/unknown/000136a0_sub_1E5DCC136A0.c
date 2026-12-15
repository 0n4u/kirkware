// RVA 0x136a0  size 148 B  kind function
// class -
// symbol sub_1E5DCC136A0  category unknown
// body is Hex-Rays output, unmodified: 000136a0.c
// RVA 0x136A0  EA 0x1E5DCC136A0  size 148
// name sub_1E5DCC136A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC136A0()
{
  unsigned int v0; // ebx
  __int64 v1; // rax
  __int64 v2; // rdi
  double (__fastcall *v3)(__int64, __int64); // rsi
  double v4; // xmm0_8

  v0 = *(_DWORD *)(qword_1E5DD3EA8B8 + 32) + 1;
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
  v2 = v1;
  if ( v1 )
  {
    v3 = *(double (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 72LL);
    v4 = v3(v1, 0);
    v0 += (int)((float)((float)v3(v2, 1) + *(float *)&v4) / *(double *)(qword_1E5DD3EA8B8 + 40) + 0.5);
  }
  return v0;
}

