; Mejia, Alexander

section .data
DBINT dq 255.0
	  
section .text
bits 64
default rel
global imgCvtGrayIntToDouble

imgCvtGrayIntToDouble:
    imul ecx, edx ;height, width -> ecx = total
    movsd xmm1, [DBINT]
    xor eax, eax
    
    .loop:
        cmp eax, ecx
        je .done
        
        movzx edx, BYTE[r8+rax]
        cvtsi2sd xmm0, edx
        divsd xmm0, xmm1
        movsd [r9+rax*8], xmm0

        inc eax
        jmp .loop
    .done:
        ret


