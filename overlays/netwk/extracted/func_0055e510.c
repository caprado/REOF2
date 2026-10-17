void func_0055e510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055e510: addiu $sp, $sp, -0x30
    a1 = 0x6a;                                                  // 0x0055e514: addiu $a1, $zero, 0x6a
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055e518: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e51c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055e520: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055e524: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e528: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055e52c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e530: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055e534: andi $s0, $v0, 0xffff
    func_0010ae00();  // 10ae00                                 // 0x0055e538: jal 0x10ae00
    a0 = s1;                                                    // 0x0055e53c: move $a0, $s1
    a0 = 0x67 << 16;                                            // 0x0055e540: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x0055e544: andi $a2, $v0, 0xffff
    a1 = s1;                                                    // 0x0055e548: move $a1, $s1
    func_00558930();  // 558930                                 // 0x0055e54c: jal 0x558930
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e550: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e554: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e558: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e55c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e560: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e564: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e568: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e56c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055e570: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e574: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e578: lq $s0, 0($sp)
    return;                                                     // 0x0055e57c: jr $ra
    sp = sp + 0x30;                                             // 0x0055e580: addiu $sp, $sp, 0x30
}