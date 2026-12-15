// RVA 0x4ab010  size 65 B  kind function
// class -
// symbol sub_1E5DD0AB010  category unclassified
// body is Hex-Rays output, unmodified: 004ab010.c
// RVA 0x4AB010  EA 0x1E5DD0AB010  size 65
// name sub_1E5DD0AB010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AB010(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(16 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
      sub_1E5DD0C1FF4(v4, a2);
    v3 = *((void **)a2 - 1);
  }
  return operator_delete(v3);
}

