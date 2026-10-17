void func_00166998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2;                                                     // 0x00166998: addiu $v0, $zero, 2
    /* nop */                                                   // 0x0016699c: nop 
label_0x1669a0:
    v0 = v0 + -1;                                               // 0x001669a0: addiu $v0, $v0, -1
    *(uint32_t*)(a0) = 0;                                       // 0x001669a4: sw $zero, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x001669a8: sw $zero, 4($a0)
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x001669ac: sw $zero, 8($a0)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x001669b0: sw $zero, 0xc($a0)
    if (v0 >= 0) goto label_0x1669a0;                           // 0x001669b4: bgez $v0, 0x1669a0
    a0 = a0 + 0x10;                                             // 0x001669b8: addiu $a0, $a0, 0x10
    return;                                                     // 0x001669bc: jr $ra
}