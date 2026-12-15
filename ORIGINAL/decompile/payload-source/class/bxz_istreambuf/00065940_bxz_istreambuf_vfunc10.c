// RVA 0x65940  size 210 B  kind method
// class bxz::istreambuf  vtable slot 10
// symbol bxz::istreambuf::vfunc10  category unclassified
// body is Hex-Rays output, unmodified: 00065940.c
// RVA 0x65940  EA 0x1E5DCC65940  size 210
// name bxz::istreambuf::vfunc10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall bxz::istreambuf::vfunc10(__int64 *a1, _QWORD *a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v10; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 == 1 )
  {
    v7 = a3 + a1[21] + a1[22] - *(int *)a1[10];
  }
  else
  {
    if ( a4 == 2 )
    {
      sub_1E5DCC17240(
        (__int64)v11,
        (__int64)"Cannot seek from the end position on a compressed stream (the size is not known in advance).");
      sub_1E5DD0BE040(v11, &_TI2_AVruntime_error_std__);
      JUMPOUT(0x1E5DCC65A11LL);
    }
    v7 = 0;
    if ( !a4 )
      v7 = a3;
  }
  v8 = a1[22] - *(int *)a1[10] + a1[21];
  if ( v7 == v8 )
  {
    *a2 = v8;
    a2[1] = 0;
    a2[2] = 0;
  }
  else
  {
    v10 = *a1;
    v11[0] = v7;
    v11[1] = 0;
    v11[2] = 0;
    (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD *, _QWORD))(v10 + 88))(a1, a2, v11, a5);
  }
  return a2;
}

