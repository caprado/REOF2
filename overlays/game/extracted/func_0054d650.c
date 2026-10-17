void func_0054d650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d650: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0054d654: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d658: sd $ra, 0x10($sp)
    v0 = 0xdc;                                                  // 0x0054d65c: addiu $v0, $zero, 0xdc
    *(vec128_t*)(sp) = s0;                                      // 0x0054d660: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0054d664: sb $v1, 8($a0)
    s0 = a0;                                                    // 0x0054d668: move $s0, $a0
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0054d66c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0054d670: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0054d674: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0054d678: sb $zero, 0xb($a0)
    a0 = s0;                                                    // 0x0054d67c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0054d680: jal 0x65d140
    a1 = 3;                                                     // 0x0054d684: addiu $a1, $zero, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d688: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d68c: lq $s0, 0($sp)
    return;                                                     // 0x0054d690: jr $ra
    sp = sp + 0x20;                                             // 0x0054d694: addiu $sp, $sp, 0x20
}