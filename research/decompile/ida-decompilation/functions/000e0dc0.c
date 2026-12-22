// RVA 0xE0DC0  EA 0x1E5DCCE0DC0  size 92
// name sub_1E5DCCE0DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCCE0DC0(__int64 a1)
{
  __int64 v1; // rbx
  void **result; // rax
  __int64 v3; // rdx

  v1 = a1 + 136;
  result = *(void ***)(a1 + 144);
  if ( *(void ***)(a1 + 136) == result )
  {
    sub_1E5DCD03FF0(a1 + 136, 2);
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 == *(_QWORD *)(v1 + 16) )
    {
      return (void **)sub_1E5DCD09610(v1);
    }
    else
    {
      *(_DWORD *)v3 = 0;
      *(_QWORD *)(v3 + 8) = &restinio::impl::empty_buf_t::`vftable';
      *(_QWORD *)(v1 + 8) += 56LL;
      return &restinio::impl::empty_buf_t::`vftable';
    }
  }
  return result;
}

