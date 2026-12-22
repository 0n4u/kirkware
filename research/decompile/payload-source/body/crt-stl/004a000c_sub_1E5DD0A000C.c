// RVA 0x4a000c  size 58 B  kind function
// class -
// symbol sub_1E5DD0A000C  category crt-stl
// body is Hex-Rays output, unmodified: 004a000c.c
// RVA 0x4A000C  EA 0x1E5DD0A000C  size 58
// name sub_1E5DD0A000C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0A000C(__int64 *a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1);
  }
}

