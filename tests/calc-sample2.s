    .section .rodata
.LC0:
    .string "%d\n"
    .text
    .global main
    .type main, @function
main:
    pushq %rbp
    movq %rsp, %rbp
    movl $21, %esi
    leaq .LC0(%rip), %rdi
    movl $0, %eax
    call printf@PLT
    movl $0, %eax
    popq %rbp
    ret

    .section .note.GNU-stack,"",@progbits
