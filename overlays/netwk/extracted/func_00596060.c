void func_00596060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00596060: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00596064: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00596068: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059606c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00596070: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00596074: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00596078: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059607c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00596080: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00596084: sq $s0, 0($sp)
    s1 = 0x68 << 16;                                            // 0x00596088: lui $s1, 0x68
    s0 = 0x68 << 16;                                            // 0x0059608c: lui $s0, 0x68
    s1 = 0x0067ab60;  // s1 + -0x54a0                           // 0x00596090: addiu $s1, $s1, -0x54a0
    if (a3 != 0) goto label_0x5960b8;                           // 0x00596094: bnez $a3, 0x5960b8
    s0 = 0x0067abb0;  // s0 + -0x5450                           // 0x00596098: addiu $s0, $s0, -0x5450
    func_0010ae00();  // 10ae00                                 // 0x0059609c: jal 0x10ae00
    a0 = s1;                                                    // 0x005960a0: move $a0, $s1
    s1 = s1 + v0;                                               // 0x005960a4: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005960a8: jal 0x10ae00
    a0 = s0;                                                    // 0x005960ac: move $a0, $s0
    s3 = *(uint8_t*)((s2) + 6);                                 // 0x005960b0: lbu $s3, 6($s2)
    s0 = s0 + v0;                                               // 0x005960b4: addu $s0, $s0, $v0
label_0x5960b8:
    v0 = 0x69 << 16;                                            // 0x005960b8: lui $v0, 0x69
    a0 = s1;                                                    // 0x005960bc: move $a0, $s1
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x005960c0: addiu $v0, $v0, 0x51d0
    a2 = s3;                                                    // 0x005960c4: move $a2, $s3
    func_0010b2a0();  // 10b2a0                                 // 0x005960c8: jal 0x10b2a0
    a1 = v0 + s4;                                               // 0x005960cc: addu $a1, $v0, $s4
    v0 = s1 + s3;                                               // 0x005960d0: addu $v0, $s1, $s3
    a0 = s1;                                                    // 0x005960d4: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x005960d8: jal 0x10ae00
    *(uint8_t*)(v0) = 0;                                        // 0x005960dc: sb $zero, 0($v0)
    if (s3 == v0) goto label_0x5960f8;                          // 0x005960e0: beq $s3, $v0, 0x5960f8
    a3 = 0x69 << 16;                                            // 0x005960e4: lui $a3, 0x69
    func_00596050();  // 596050                                 // 0x005960e8: jal 0x596050
    /* nop */                                                   // 0x005960ec: nop 
    goto label_0x596124;                                        // 0x005960f0: b 0x596124
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005960f4: ld $ra, 0x50($sp)
label_0x5960f8:
    a0 = s4;                                                    // 0x005960f8: move $a0, $s4
    a1 = s3;                                                    // 0x005960fc: move $a1, $s3
    a2 = s2;                                                    // 0x00596100: move $a2, $s2
    func_0059cc80();  // 59cc80                                 // 0x00596104: jal 0x59cc80
    a3 = 0x006950a0;  // a3 + 0x50a0                            // 0x00596108: addiu $a3, $a3, 0x50a0
    a0 = 0x69 << 16;                                            // 0x0059610c: lui $a0, 0x69
    a1 = s0;                                                    // 0x00596110: move $a1, $s0
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x00596114: addiu $a0, $a0, 0x50a0
    func_0059d4a0();  // 59d4a0                                 // 0x00596118: jal 0x59d4a0
    a2 = v0;                                                    // 0x0059611c: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00596120: ld $ra, 0x50($sp)
label_0x596124:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00596124: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00596128: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059612c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596130: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596134: lq $s0, 0($sp)
    return;                                                     // 0x00596138: jr $ra
    sp = sp + 0x60;                                             // 0x0059613c: addiu $sp, $sp, 0x60
}