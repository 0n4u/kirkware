// RVA 0xD7510  EA 0x1E5DCCD7510  size 79
// name sub_1E5DCCD7510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD7510(void **a1)
{
  void **v2; // rbx
  __int64 v3; // rdi

  v2 = a1;
  v3 = 12;
  do
  {
    if ( *v2 )
      aligned_free(*v2);
    ++v2;
    --v3;
  }
  while ( v3 );
  __ExceptionPtrDestroy(a1 + 13);
}

