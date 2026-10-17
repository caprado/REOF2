void func_00557fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00557fd0: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00557fd4: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00557fd8: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557fdc: addiu $a0, $a0, 0x2260
    a1 = 2;                                                     // 0x00557fe0: addiu $a1, $zero, 2
    func_00558650();  // 558650                                 // 0x00557fe4: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x00557fe8: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x00557fec: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x00557ff0: andi $s0, $v0, 0xffff
    func_00558800();  // 558800                                 // 0x00557ff4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557ff8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00557ffc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558000: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558004: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x00558008: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055800c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558010: lq $s0, 0($sp)
    return;                                                     // 0x00558014: jr $ra
    sp = sp + 0x20;                                             // 0x00558018: addiu $sp, $sp, 0x20
}