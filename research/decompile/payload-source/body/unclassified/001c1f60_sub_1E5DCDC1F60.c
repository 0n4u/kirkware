// RVA 0x1c1f60  size 89 B  kind function
// class -
// symbol sub_1E5DCDC1F60  category unclassified
// body is Hex-Rays output, unmodified: 001c1f60.c
// RVA 0x1C1F60  EA 0x1E5DCDC1F60  size 89
// name sub_1E5DCDC1F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC1F60()
{
  __int64 v0; // rax
  __int64 result; // rax
  __int64 v2; // rax

  if ( *(_QWORD *)(sub_1E5DCDC1FC0() + 72) )
  {
    v0 = sub_1E5DCDC1FC0();
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v0 + 72) + 16LL))(*(_QWORD *)(v0 + 72));
    *(_QWORD *)(sub_1E5DCDC1FC0() + 72) = 0;
  }
  result = sub_1E5DCDC1FC0();
  if ( *(_QWORD *)(result + 80) )
  {
    v2 = sub_1E5DCDC1FC0();
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 80) + 16LL))(*(_QWORD *)(v2 + 80));
    result = sub_1E5DCDC1FC0();
    *(_QWORD *)(result + 80) = 0;
  }
  return result;
}

