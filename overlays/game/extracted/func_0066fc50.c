void func_0066fc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066fc50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066fc54: sd $ra, 0($sp)
    func_00550790();  // 550790                                 // 0x0066fc58: jal 0x550790
    a0 = *(uint8_t*)(a0);                                       // 0x0066fc5c: lbu $a0, 0($a0)
    v1 = v0 & 0xff;                                             // 0x0066fc60: andi $v1, $v0, 0xff
    v0 = 0x47 << 16;                                            // 0x0066fc64: lui $v0, 0x47
    v0 = 0x00475080;  // v0 + 0x5080                            // 0x0066fc68: addiu $v0, $v0, 0x5080
    a0 = v0 + v1;                                               // 0x0066fc6c: addu $a0, $v0, $v1
    v1 = *(uint8_t*)(a0);                                       // 0x0066fc70: lbu $v1, 0($a0)
    v0 = 0;                                                     // 0x0066fc74: move $v0, $zero
    v1 = v1 & 0x7f;                                             // 0x0066fc78: andi $v1, $v1, 0x7f
    *(uint8_t*)(a0) = v1;                                       // 0x0066fc7c: sb $v1, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0066fc80: ld $ra, 0($sp)
    return;                                                     // 0x0066fc84: jr $ra
    sp = sp + 0x10;                                             // 0x0066fc88: addiu $sp, $sp, 0x10
}