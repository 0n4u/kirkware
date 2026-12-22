// RVA 0x1AD8C0  EA 0x1E5DCDAD8C0  size 92
// name sub_1E5DCDAD8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD8C0(LPVOID *a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      j_j_j__free_base(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return j_j_j__free_base(*a1);
}

