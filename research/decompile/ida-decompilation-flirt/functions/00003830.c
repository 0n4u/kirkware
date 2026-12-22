// RVA 0x3830  EA 0x1E5DCC03830  size 143
// name sub_1E5DCC03830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _Mtx_internal_imp_t *sub_1E5DCC03830()
{
  char *v1; // [rsp+20h] [rbp-38h]
  struct _Mtx_internal_imp_t *v2; // [rsp+28h] [rbp-30h]

  v1 = (char *)operator new(0x78u);
  if ( v1 )
  {
    memset(v1, 0, 0x78u);
    sub_1E5DCC077B0(v1);
    sub_1E5DCC12F10(v1 + 80);
    v2 = (struct _Mtx_internal_imp_t *)v1;
  }
  else
  {
    v2 = nullptr;
  }
  qword_1E5DD769870 = v2;
  return v2;
}

