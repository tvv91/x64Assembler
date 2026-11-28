extern g_Val1:dword; ;extern dword g_Val1
.code
IntegerLogicalAsm proc
	and ecx,edx			;ecx = a & b
	or ecx,r8d			;ecx = (a & b) | c
	xor ecx, r9d		;ecx = ((a & b) | c) ^ d
	add ecx, [g_Val1]	;ecx = (((a & b) | c) ^ d) + g_Val1
	mov eax, ecx		;return value in eax
	ret
IntegerLogicalAsm endp
end
