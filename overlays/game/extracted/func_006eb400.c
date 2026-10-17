void func_006eb400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb400: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb404: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eb408: sq $s0, 0($sp)
    func_006efe00();  // 6efe00                                 // 0x006eb40c: jal 0x6efe00
    s0 = a1;                                                    // 0x006eb410: move $s0, $a1
    if (v0 != 0) goto label_0x6eb424;                           // 0x006eb414: bnez $v0, 0x6eb424
    v1 = 1;                                                     // 0x006eb418: addiu $v1, $zero, 1
    goto label_0x6eb448;                                        // 0x006eb41c: b 0x6eb448
    v0 = 0;                                                     // 0x006eb420: move $v0, $zero
label_0x6eb424:
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006eb424: sb $v1, 8($v0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006eb428: lbu $v1, 2($s0)
    *(uint8_t*)((v0) + 9) = v1;                                 // 0x006eb42c: sb $v1, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006eb430: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006eb434: sb $zero, 0xb($v0)
    v1 = *(int16_t*)(s0);                                       // 0x006eb438: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0xe) = v1;                              // 0x006eb43c: sh $v1, 0xe($v0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006eb440: lbu $v1, 3($s0)
    *(uint8_t*)((v0) + 0xcff) = v1;                             // 0x006eb444: sb $v1, 0xcff($v0)
label_0x6eb448:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb448: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb44c: lq $s0, 0($sp)
    return;                                                     // 0x006eb450: jr $ra
    sp = sp + 0x20;                                             // 0x006eb454: addiu $sp, $sp, 0x20
}