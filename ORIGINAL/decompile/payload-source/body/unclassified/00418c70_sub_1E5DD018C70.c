// RVA 0x418c70  size 77 B  kind function
// class -
// symbol sub_1E5DD018C70  category unclassified
// body is Hex-Rays output, unmodified: 00418c70.c
// RVA 0x418C70  EA 0x1E5DD018C70  size 77
// name sub_1E5DD018C70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD018C70(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  sub_1E5DCFE9190(*(_QWORD *)(a1 + 16), "%s", "Connected for receive");
  *(_DWORD *)a1 = 1;
  result = sub_1E5DD019AA0(a1);
  if ( !(_DWORD)result )
    return sub_1E5DD0191D0(a1, a2);
  return result;
}

