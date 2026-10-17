void func_006d3fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3fc0: addiu $sp, $sp, -0x10
    if (a2 != 0) goto label_0x6d3fdc;                           // 0x006d3fc4: bnez $a2, 0x6d3fdc
    *(uint64_t*)(sp) = ra;                                      // 0x006d3fc8: sd $ra, 0($sp)
    v0 = 0x7c << 16;                                            // 0x006d3fcc: lui $v0, 0x7c
    v1 = g_007c0db0;  // Global at 0x007c0db0                   // 0x006d3fd0: lb $v1, 0xdb0($v0)
    a2 = 0x007c0db0;  // v0 + 0xdb0                             // 0x006d3fd4: addiu $a2, $v0, 0xdb0
    if (v1 == 0) a2 = 0;                                        // 0x006d3fd8: movz $a2, $zero, $v1
label_0x6d3fdc:
    func_006cecd0();  // 6cecd0                                 // 0x006d3fdc: jal 0x6cecd0
    /* nop */                                                   // 0x006d3fe0: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d3fe4: ld $ra, 0($sp)
    return;                                                     // 0x006d3fe8: jr $ra
    sp = sp + 0x10;                                             // 0x006d3fec: addiu $sp, $sp, 0x10
}