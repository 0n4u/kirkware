// RVA 0x1CA8D0  EA 0x1E5DCDCA8D0  size 59
// name sub_1E5DCDCA8D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCDCA8D0(size_t a1)
{
  void *result; // rax
  __int64 v3; // r8
  __int64 v4; // r11

  result = j__malloc_base(a1);
  if ( qword_1E5DD3EA8C8 )
  {
    sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(unsigned int *)(qword_1E5DD3EA8C8 + 16288), v3, a1);
    return (void *)v4;
  }
  return result;
}

