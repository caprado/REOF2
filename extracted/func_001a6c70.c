void func_001a6c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001a6c70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001a6c74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001a6c78: sq $s0, 0($sp)
    func_001141d0();  // 1141d0                                 // 0x001a6c7c: jal 0x1141d0
    s0 = a0;                                                    // 0x001a6c80: move $s0, $a0
    a1 = 0x1a << 16;                                            // 0x001a6c84: lui $a1, 0x1a
    a0 = s0 & 0xffff;                                           // 0x001a6c88: andi $a0, $s0, 0xffff
    a1 = 0x001a6c40;  // a1 + 0x6c40                            // 0x001a6c8c: addiu $a1, $a1, 0x6c40
    func_00114060();  // 114060                                 // 0x001a6c90: jal 0x114060
    a2 = v0;                                                    // 0x001a6c94: move $a2, $v0
    if (v0 >= 0) goto label_0x1a6ca8;                           // 0x001a6c98: bgez $v0, 0x1a6ca8
    /* nop */                                                   // 0x001a6c9c: nop 
    goto label_0x1a6cb0;                                        // 0x001a6ca0: b 0x1a6cb0
    v0 = -2;                                                    // 0x001a6ca4: addiu $v0, $zero, -2
label_0x1a6ca8:
    func_00114200();  // 114200                                 // 0x001a6ca8: jal 0x114200
    /* nop */                                                   // 0x001a6cac: nop 
label_0x1a6cb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001a6cb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a6cb4: lq $s0, 0($sp)
    return;                                                     // 0x001a6cb8: jr $ra
    sp = sp + 0x20;                                             // 0x001a6cbc: addiu $sp, $sp, 0x20
}