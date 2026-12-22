// RVA 0x1045c0  size 123 B  kind function
// class -
// symbol sub_1E5DCD045C0  category unclassified
// body is Hex-Rays output, unmodified: 001045c0.c
// RVA 0x1045C0  EA 0x1E5DCD045C0  size 123
// name sub_1E5DCD045C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD045C0(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v7)(); // [rsp+28h] [rbp-10h]

  v2 = *a1;
  if ( v2 )
  {
    v3 = v2;
    do
    {
      v4 = *(_QWORD *)(v3 + 32);
      *a1 = v4;
      if ( !v4 )
        a1[1] = 0;
      *(_QWORD *)(v3 + 32) = 0;
      v6 = 0;
      v7 = &off_1E5DD2FAA68;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, _QWORD))(v2 + 40))(0, v2, &v6, 0);
      v2 = *a1;
      v3 = *a1;
    }
    while ( *a1 );
  }
  return result;
}

