void func_005cc7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cc7e0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005cc7e4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cc7e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc7ec: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x443) = v0;                             // 0x005cc7f0: sb $v0, 0x443($a0)
    v0 = *(int16_t*)((a1) + 0xe);                               // 0x005cc7f4: lh $v0, 0xe($a1)
    if (v0 != 0) goto label_0x5cc838;                           // 0x005cc7f8: bnez $v0, 0x5cc838
    s0 = a0;                                                    // 0x005cc7fc: move $s0, $a0
    v0 = 6;                                                     // 0x005cc800: addiu $v0, $zero, 6
    *(uint8_t*)(a1) = v0;                                       // 0x005cc804: sb $v0, 0($a1)
    func_005ce740();  // 5ce740                                 // 0x005cc808: jal 0x5ce740
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005cc80c: sb $zero, 1($a1)
    a0 = s0 + 0xfed;                                            // 0x005cc810: addiu $a0, $s0, 0xfed
    a1 = s0 + 0xeb3;                                            // 0x005cc814: addiu $a1, $s0, 0xeb3
    func_0010b2a0();  // 10b2a0                                 // 0x005cc818: jal 0x10b2a0
    a2 = 8;                                                     // 0x005cc81c: addiu $a2, $zero, 8
    a0 = s0 + 0xff5;                                            // 0x005cc820: addiu $a0, $s0, 0xff5
    a1 = s0 + 0xebb;                                            // 0x005cc824: addiu $a1, $s0, 0xebb
    func_0010b2a0();  // 10b2a0                                 // 0x005cc828: jal 0x10b2a0
    a2 = 0x10;                                                  // 0x005cc82c: addiu $a2, $zero, 0x10
    goto label_0x5cc86c;                                        // 0x005cc830: b 0x5cc86c
    a0 = s0 + 0x1009;                                           // 0x005cc834: addiu $a0, $s0, 0x1009
label_0x5cc838:
    v0 = 5;                                                     // 0x005cc838: addiu $v0, $zero, 5
    *(uint8_t*)(a1) = v0;                                       // 0x005cc83c: sb $v0, 0($a1)
    func_005cfab0();  // 5cfab0                                 // 0x005cc840: jal 0x5cfab0
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005cc844: sb $zero, 1($a1)
    a0 = s0 + 0xfed;                                            // 0x005cc848: addiu $a0, $s0, 0xfed
    a1 = s0 + 0xeb3;                                            // 0x005cc84c: addiu $a1, $s0, 0xeb3
    func_0010b2a0();  // 10b2a0                                 // 0x005cc850: jal 0x10b2a0
    a2 = 8;                                                     // 0x005cc854: addiu $a2, $zero, 8
    a0 = s0 + 0xff5;                                            // 0x005cc858: addiu $a0, $s0, 0xff5
    a1 = s0 + 0xebb;                                            // 0x005cc85c: addiu $a1, $s0, 0xebb
    func_0010b2a0();  // 10b2a0                                 // 0x005cc860: jal 0x10b2a0
    a2 = 0x10;                                                  // 0x005cc864: addiu $a2, $zero, 0x10
    a0 = s0 + 0x1009;                                           // 0x005cc868: addiu $a0, $s0, 0x1009
label_0x5cc86c:
    a1 = 0;                                                     // 0x005cc86c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cc870: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005cc874: addiu $a2, $zero, 0x1d
    a0 = s0 + 0x1026;                                           // 0x005cc878: addiu $a0, $s0, 0x1026
    a1 = 0;                                                     // 0x005cc87c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cc880: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005cc884: addiu $a2, $zero, 0x1d
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cc888: ld $ra, 0x10($sp)
    v0 = -1;                                                    // 0x005cc88c: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005cc890: lq $s0, 0($sp)
    return;                                                     // 0x005cc894: jr $ra
    sp = sp + 0x20;                                             // 0x005cc898: addiu $sp, $sp, 0x20
}