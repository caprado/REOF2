void func_00683e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683e80: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00683e84: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683e88: sd $ra, 0x10($sp)
    a1 = 0x33;                                                  // 0x00683e8c: addiu $a1, $zero, 0x33
    *(vec128_t*)(sp) = s0;                                      // 0x00683e90: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x00683e94: move $a2, $zero
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x00683e98: sb $v0, 0xc9e($a0)
    s0 = a0;                                                    // 0x00683e9c: move $s0, $a0
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00683ea0: lbu $v0, 0xa($a0)
    v0 = v0 + 1;                                                // 0x00683ea4: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00683ea8: sb $v0, 0xa($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x00683eac: lbu $v0, 0x115($a0)
    v0 = v0 & 0xfe;                                             // 0x00683eb0: andi $v0, $v0, 0xfe
    func_00686670();  // 686670                                 // 0x00683eb4: jal 0x686670
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x00683eb8: sb $v0, 0x115($a0)
    func_0055efb0();  // 55efb0                                 // 0x00683ebc: jal 0x55efb0
    a0 = s0;                                                    // 0x00683ec0: move $a0, $s0
    v1 = 0x3c;                                                  // 0x00683ec4: addiu $v1, $zero, 0x3c
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00683ec8: sh $v1, 0x10($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683ecc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683ed0: lq $s0, 0($sp)
    return;                                                     // 0x00683ed4: jr $ra
    sp = sp + 0x20;                                             // 0x00683ed8: addiu $sp, $sp, 0x20
}