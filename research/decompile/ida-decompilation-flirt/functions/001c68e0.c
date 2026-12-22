// RVA 0x1C68E0  EA 0x1E5DCDC68E0  size 288
// name sub_1E5DCDC68E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

FILE *__fastcall sub_1E5DCDC68E0(const CHAR *a1, __int64 a2, size_t *a3)
{
  FILE *result; // rax
  FILE *v5; // rbx
  int v6; // esi
  int v7; // eax
  size_t v8; // rdi
  void *v9; // rsi
  __int64 v10; // r8

  if ( a3 )
    *a3 = 0;
  result = sub_1E5DCDC67F0(a1);
  v5 = result;
  if ( result )
  {
    v6 = close_1((int)result);
    if ( v6 == -1 )
      goto LABEL_17;
    if ( fseek_nolock(v5, 0, 2) )
      goto LABEL_17;
    v7 = close_1((int)v5);
    v8 = v7;
    if ( v7 == -1 || fseek_nolock(v5, v6, 0) || v8 == -1 )
      goto LABEL_17;
    v9 = j__malloc_base(v8);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(unsigned int *)(qword_1E5DD3EA8C8 + 16288), v10, v8);
    if ( !v9 )
    {
LABEL_17:
      close_0((int)v5);
      return nullptr;
    }
    if ( fread_nolock(v9, 1u, v8, v5) != v8 )
    {
      close_0((int)v5);
      sub_1E5DCDCA910(v9);
      return nullptr;
    }
    close_0((int)v5);
    if ( a3 )
      *a3 = v8;
    return (FILE *)v9;
  }
  return result;
}

