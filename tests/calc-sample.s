    .section .rodata
.LC0:
    .string "%d\n"
    .text
    .global main
    .type main, @function
main:
    pushq %rbp
    movq %rsp, %rbp
    movq $2, %rax
    imul $3, %rax
    addq $1, %rax
    subq $2, %rax
    movl %eax, %esi
    leaq .LC0(%rip), %rdi
    movl $0, %eax
    call printf@PLT
    movl $0, %eax
    popq %rbp
    ret

    .section .note.GNU-stack,"",@progbits
