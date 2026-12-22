// RVA 0x4c1978  size 70 B  kind function
// class -
// symbol sub_1E5DD0C1978  category unclassified
// body is Hex-Rays output, unmodified: 004c1978.c
// RVA 0x4C1978  EA 0x1E5DD0C1978  size 70
// name sub_1E5DD0C1978
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0C1978(DWORD a1)
{
  FARPROC v2; // rax

  v2 = sub_1E5DD0C17E0(1u, "FlsFree", (unsigned int *)&unk_1E5DD1F5040, (unsigned int *)"FlsFree");
  if ( v2 )
    return ((__int64 (__fastcall *)(_QWORD))v2)(a1);
  else
    return TlsFree(a1);
}

