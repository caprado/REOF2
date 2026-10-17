void func_00557480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00557480: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00557484: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00557488: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055748c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00557490: move $s2, $a0
    s1 = a1;                                                    // 0x00557494: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x00557498: lui $a0, 0x67
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055749c: addiu $a0, $a0, 0x2260
    a1 = 0x21;                                                  // 0x005574a0: addiu $a1, $zero, 0x21
    func_00558650();  // 558650                                 // 0x005574a4: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x005574a8: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x005574ac: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x005574b0: andi $s0, $v0, 0xffff
    a1 = s2;                                                    // 0x005574b4: move $a1, $s2
    a2 = s1;                                                    // 0x005574b8: move $a2, $s1
    func_00558930();  // 558930                                 // 0x005574bc: jal 0x558930
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005574c0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005574c4: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005574c8: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005574cc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005574d0: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x005574d4: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005574d8: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x005574dc: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005574e0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005574e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005574e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005574ec: lq $s0, 0($sp)
    return;                                                     // 0x005574f0: jr $ra
    sp = sp + 0x40;                                             // 0x005574f4: addiu $sp, $sp, 0x40
}