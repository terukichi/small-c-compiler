    .section .rodata
.LC0:
    .text
    .global main
    .type main, @function
main:
    pushq %rbp
    movq %rsp, %rbp
    movl $0, %eax
    popq %rbp
    ret

    .section .note.GNU-stack,"",@progbits
