// RVA 0x4a07c4  size 117 B  kind function
// class -
// symbol sub_1E5DD0A07C4  category crt-stl
// body is Hex-Rays output, unmodified: 004a07c4.c
// RVA 0x4A07C4  EA 0x1E5DD0A07C4  size 117
// name sub_1E5DD0A07C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A07C4(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rax

  result = *(_QWORD *)(a1 + 8);
  if ( !result || (--byte_1E5DD3E4D00[result], (char)byte_1E5DD3E4D00[result] <= 0) )
  {
    result = sub_1E5DD0A083C(a1);
    v3 = *(_QWORD **)(a1 + 64);
    if ( v3 )
    {
      v4 = v3[1];
      if ( v4 )
      {
        v5 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        if ( v5 )
          (**v5)(v5, 1);
      }
      return operator_delete(v3);
    }
  }
  return result;
}

