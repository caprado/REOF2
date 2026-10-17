void func_00685070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00685070: addiu $sp, $sp, -0x50
    v0 = 0x42dc << 16;                                          // 0x00685074: lui $v0, 0x42dc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685078: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x0068507c: addiu $a1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x00685080: sq $s0, 0($sp)
    a3 = sp + 0x40;                                             // 0x00685084: addiu $a3, $sp, 0x40
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00685088: sw $v0, 0x24($sp)
    s0 = a0;                                                    // 0x0068508c: move $s0, $a0
    v0 = 0x42f0 << 16;                                          // 0x00685090: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00685094: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00685098: sw $v0, 0x28($sp)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x0068509c: lh $a2, 0x92($a0)
    func_005f3210();  // 5f3210                                 // 0x006850a0: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x006850a4: addiu $t0, $sp, 0x30
    a1 = 1;                                                     // 0x006850a8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6850c4;                          // 0x006850ac: bne $v0, $a1, 0x6850c4
    a0 = s0;                                                    // 0x006850b0: move $a0, $s0
    func_00685980();  // 685980                                 // 0x006850b4: jal 0x685980
    a2 = 0x12;                                                  // 0x006850b8: addiu $a2, $zero, 0x12
    goto label_0x68514c;                                        // 0x006850bc: b 0x68514c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006850c0: ld $ra, 0x10($sp)
label_0x6850c4:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x006850c4: lbu $v0, 0xbb2($s0)
    if (v0 == 0) goto label_0x6850fc;                           // 0x006850c8: beqz $v0, 0x6850fc
    a0 = a1;                                                    // 0x006850cc: move $a0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x006850d0: jal 0x1ae5c0
    a0 = a1;                                                    // 0x006850d4: move $a0, $a1
    v0 = v0 & 0xffff;                                           // 0x006850d8: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006850dc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6850f0;                           // 0x006850e0: beqz $v0, 0x6850f0
    /* nop */                                                   // 0x006850e4: nop 
    goto label_0x685124;                                        // 0x006850e8: b 0x685124
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x006850ec: sb $zero, 0xbb8($s0)
label_0x6850f0:
    v0 = 0x20;                                                  // 0x006850f0: addiu $v0, $zero, 0x20
    goto label_0x685124;                                        // 0x006850f4: b 0x685124
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x006850f8: sb $v0, 0xbb8($s0)
label_0x6850fc:
    func_001ae5c0();  // 1ae5c0                                 // 0x006850fc: jal 0x1ae5c0
    /* nop */                                                   // 0x00685100: nop 
    v0 = v0 & 0xffff;                                           // 0x00685104: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x00685108: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x685120;                           // 0x0068510c: beqz $v0, 0x685120
    /* nop */                                                   // 0x00685110: nop 
    v0 = 1;                                                     // 0x00685114: addiu $v0, $zero, 1
    goto label_0x685124;                                        // 0x00685118: b 0x685124
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x0068511c: sb $v0, 0xbb8($s0)
label_0x685120:
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x00685120: sb $zero, 0xbb8($s0)
label_0x685124:
    v0 = 1;                                                     // 0x00685124: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00685128: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0068512c: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x00685130: lbu $v0, 0xbb8($s0)
    func_00685af0();  // 685af0                                 // 0x00685134: jal 0x685af0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00685138: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x0068513c: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00685140: jal 0x687b10
    a1 = 0;                                                     // 0x00685144: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685148: ld $ra, 0x10($sp)
label_0x68514c:
    s0 = *(vec128_t*)(sp);                                      // 0x0068514c: lq $s0, 0($sp)
    return;                                                     // 0x00685150: jr $ra
    sp = sp + 0x50;                                             // 0x00685154: addiu $sp, $sp, 0x50
}