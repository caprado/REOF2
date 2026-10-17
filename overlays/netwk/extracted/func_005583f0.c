void func_005583f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005583f0: addiu $sp, $sp, -0x30
    v0 = a1 & 0xffff;                                           // 0x005583f4: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005583f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005583fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558400: sq $s0, 0($sp)
    a1 = *(uint8_t*)(a2);                                       // 0x00558404: lbu $a1, 0($a2)
    s0 = a2;                                                    // 0x00558408: move $s0, $a2
    v1 = *(uint8_t*)((a2) + 1);                                 // 0x0055840c: lbu $v1, 1($a2)
    a1 = a1 << 8;                                               // 0x00558410: sll $a1, $a1, 8
    a1 = a1 & 0xffff;                                           // 0x00558414: andi $a1, $a1, 0xffff
    v1 = a1 | v1;                                               // 0x00558418: or $v1, $a1, $v1
    v1 = v1 & 0xffff;                                           // 0x0055841c: andi $v1, $v1, 0xffff
    at = (v0 < v1) ? 1 : 0;                                     // 0x00558420: slt $at, $v0, $v1
    if (at == 0) goto label_0x558430;                           // 0x00558424: beqz $at, 0x558430
    s1 = v1;                                                    // 0x00558428: move $s1, $v1
    v1 = v0;                                                    // 0x0055842c: move $v1, $v0
label_0x558430:
    if (v1 == 0) goto label_0x558448;                           // 0x00558430: beqz $v1, 0x558448
    v0 = s1 + 2;                                                // 0x00558434: addiu $v0, $s1, 2
    a2 = v1 & 0xffff;                                           // 0x00558438: andi $a2, $v1, 0xffff
    func_00107ab8();  // 107ab8                                 // 0x0055843c: jal 0x107ab8
    a1 = s0 + 2;                                                // 0x00558440: addiu $a1, $s0, 2
    v0 = s1 + 2;                                                // 0x00558444: addiu $v0, $s1, 2
label_0x558448:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558448: ld $ra, 0x20($sp)
    v0 = s0 + v0;                                               // 0x0055844c: addu $v0, $s0, $v0
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558450: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558454: lq $s0, 0($sp)
    return;                                                     // 0x00558458: jr $ra
    sp = sp + 0x30;                                             // 0x0055845c: addiu $sp, $sp, 0x30
}