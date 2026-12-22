// RVA 0xd7da0  size 128 B  kind function
// class -
// symbol sub_1E5DCCD7DA0  category unclassified
// body is Hex-Rays output, unmodified: 000d7da0.c
// RVA 0xD7DA0  EA 0x1E5DCCD7DA0  size 128
// name sub_1E5DCCD7DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD7DA0(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rbx
  int v4; // eax
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 72) )
  {
    v2 = 300000000;
    v3 = *(_QWORD **)(a1 + 136);
    if ( v3 )
    {
      do
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v3 + 24LL))(v3, v2);
        v3 = (_QWORD *)v3[1];
        v2 = (unsigned int)v4;
      }
      while ( v3 );
      if ( v4 < 300000000 )
      {
        DueTime.QuadPart = 10LL * -v4;
        SetWaitableTimer(*(HANDLE *)(a1 + 80), &DueTime, 300000, nullptr, nullptr, 0);
      }
    }
  }
}

