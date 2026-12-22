// RVA 0x37780  EA 0x1E5DCC37780  size 86
// name sub_1E5DCC37780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC37780(_QWORD *a1)
{
  _QWORD *v1; // rbx
  void **result; // rax
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rax

  v1 = (_QWORD *)a1[12];
  result = &std::streambuf::`vftable';
  *a1 = &std::streambuf::`vftable';
  if ( v1 )
  {
    v3 = v1[1];
    if ( v3 )
    {
      v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      if ( v4 )
        (**v4)(v4, 1);
    }
    return (void **)j_j_j__free_base(v1);
  }
  return result;
}

