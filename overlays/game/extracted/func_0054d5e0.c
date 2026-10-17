void func_0054d5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d5e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0054d5e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d5e8: sd $ra, 0x10($sp)
    v0 = 0xda;                                                  // 0x0054d5ec: addiu $v0, $zero, 0xda
    *(vec128_t*)(sp) = s0;                                      // 0x0054d5f0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0054d5f4: sb $v1, 8($a0)
    s0 = a0;                                                    // 0x0054d5f8: move $s0, $a0
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0054d5fc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0054d600: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0054d604: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0054d608: sb $zero, 0xb($a0)
    a0 = s0;                                                    // 0x0054d60c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0054d610: jal 0x65d140
    a1 = 3;                                                     // 0x0054d614: addiu $a1, $zero, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d618: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d61c: lq $s0, 0($sp)
    return;                                                     // 0x0054d620: jr $ra
    sp = sp + 0x20;                                             // 0x0054d624: addiu $sp, $sp, 0x20
}