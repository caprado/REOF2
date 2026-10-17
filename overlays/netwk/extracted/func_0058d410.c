void func_0058d410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058d410: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058d414: sd $ra, 0($sp)
    v0 = g_0024acc0;  // Global at 0x0024acc0 (gp-0x6430)       // 0x0058d418: lw $v0, -0x6430($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x0058d41c: lw $v0, 0x10($v0)
    v0 = v0 & 0x10;                                             // 0x0058d420: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x58d438;                           // 0x0058d424: beqz $v0, 0x58d438
    v0 = 0;                                                     // 0x0058d428: move $v0, $zero
    func_0058d3a0();  // 58d3a0                                 // 0x0058d42c: jal 0x58d3a0
    /* nop */                                                   // 0x0058d430: nop 
    v0 = 1;                                                     // 0x0058d434: addiu $v0, $zero, 1
label_0x58d438:
    ra = *(int64_t*)(sp);                                       // 0x0058d438: ld $ra, 0($sp)
    return;                                                     // 0x0058d43c: jr $ra
    sp = sp + 0x10;                                             // 0x0058d440: addiu $sp, $sp, 0x10
}