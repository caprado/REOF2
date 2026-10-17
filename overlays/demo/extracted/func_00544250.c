void func_00544250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544250: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00544254: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544258: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054425c: move $s0, $a0
    func_001b45a0();  // 1b45a0                                 // 0x00544260: jal 0x1b45a0
    a0 = 6;                                                     // 0x00544264: addiu $a0, $zero, 6
    func_001dac60();  // 1dac60                                 // 0x00544268: jal 0x1dac60
    /* nop */                                                   // 0x0054426c: nop 
    a0 = 0x54 << 16;                                            // 0x00544270: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x00544274: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x00544278: addiu $a0, $a0, 0x42b0
    a0 = 0x54 << 16;                                            // 0x0054427c: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x00544280: jal 0x1af2f0
    a0 = 0x00543c40;  // a0 + 0x3c40                            // 0x00544284: addiu $a0, $a0, 0x3c40
    func_001bbab0();  // 1bbab0                                 // 0x00544288: jal 0x1bbab0
    /* nop */                                                   // 0x0054428c: nop 
    func_005433d0();  // 5433d0                                 // 0x00544290: jal 0x5433d0
    a0 = s0;                                                    // 0x00544294: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544298: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054429c: lq $s0, 0($sp)
    return;                                                     // 0x005442a0: jr $ra
    sp = sp + 0x20;                                             // 0x005442a4: addiu $sp, $sp, 0x20
}