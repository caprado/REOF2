void func_0067c100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c100: addiu $sp, $sp, -0x20
    a1 = 0x1b;                                                  // 0x0067c104: addiu $a1, $zero, 0x1b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c108: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x0067c10c: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0067c110: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0067c114: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x0067c118: move $s0, $a0
    v0 = v0 + 1;                                                // 0x0067c11c: addiu $v0, $v0, 1
    func_00686c00();  // 686c00                                 // 0x0067c120: jal 0x686c00
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0067c124: sb $v0, 0xa($a0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0067c128: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x0067c12c: andi $v1, $v1, 0xfe
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0067c130: sb $v1, 0x115($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c134: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c138: lq $s0, 0($sp)
    return;                                                     // 0x0067c13c: jr $ra
    sp = sp + 0x20;                                             // 0x0067c140: addiu $sp, $sp, 0x20
}