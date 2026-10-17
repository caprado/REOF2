void func_00685980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00685980: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00685984: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00685988: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068598c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00685990: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00685994: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00685998: move $s1, $a2
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0068599c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x006859a0: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x006859a4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006859a8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x006859ac: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006859b0: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x006859b4: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006859b8: sb $zero, 0xa($a0)
    func_00685af0();  // 685af0                                 // 0x006859bc: jal 0x685af0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006859c0: sb $zero, 0xb($a0)
    v1 = s2 & 0xff;                                             // 0x006859c4: andi $v1, $s2, 0xff
    v0 = 2;                                                     // 0x006859c8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6859fc;                          // 0x006859cc: bne $v1, $v0, 0x6859fc
    v1 = s1 & 0xff;                                             // 0x006859d0: andi $v1, $s1, 0xff
    at = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006859d4: sltiu $at, $v1, 3
    if (at != 0) goto label_0x6859ec;                           // 0x006859d8: bnez $at, 0x6859ec
    a0 = s0;                                                    // 0x006859dc: move $a0, $s0
    v0 = 8;                                                     // 0x006859e0: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x6859fc;                          // 0x006859e4: bne $v1, $v0, 0x6859fc
    /* nop */                                                   // 0x006859e8: nop 
label_0x6859ec:
    func_00687b10();  // 687b10                                 // 0x006859ec: jal 0x687b10
    a1 = 5;                                                     // 0x006859f0: addiu $a1, $zero, 5
    goto label_0x685a60;                                        // 0x006859f4: b 0x685a60
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006859f8: ld $ra, 0x30($sp)
label_0x6859fc:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x006859fc: lbu $v1, 0xbfc($s0)
    v0 = 4;                                                     // 0x00685a00: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x685a54;                          // 0x00685a04: bne $v1, $v0, 0x685a54
    a0 = s0;                                                    // 0x00685a08: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00685a0c: lbu $v1, 0xbfd($s0)
    v0 = 8;                                                     // 0x00685a10: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x685a34;                          // 0x00685a14: beq $v1, $v0, 0x685a34
    a0 = s0;                                                    // 0x00685a18: move $a0, $s0
    v0 = 0xa;                                                   // 0x00685a1c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x685a30;                          // 0x00685a20: beq $v1, $v0, 0x685a30
    v0 = 0xb;                                                   // 0x00685a24: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x685a44;                          // 0x00685a28: bne $v1, $v0, 0x685a44
    a0 = s0;                                                    // 0x00685a2c: move $a0, $s0
label_0x685a30:
    a0 = s0;                                                    // 0x00685a30: move $a0, $s0
label_0x685a34:
    func_00687b10();  // 687b10                                 // 0x00685a34: jal 0x687b10
    a1 = 4;                                                     // 0x00685a38: addiu $a1, $zero, 4
    goto label_0x685a5c;                                        // 0x00685a3c: b 0x685a5c
    /* nop */                                                   // 0x00685a40: nop 
label_0x685a44:
    func_00687b10();  // 687b10                                 // 0x00685a44: jal 0x687b10
    a1 = 3;                                                     // 0x00685a48: addiu $a1, $zero, 3
    goto label_0x685a5c;                                        // 0x00685a4c: b 0x685a5c
    /* nop */                                                   // 0x00685a50: nop 
label_0x685a54:
    func_00687b10();  // 687b10                                 // 0x00685a54: jal 0x687b10
    a1 = 0;                                                     // 0x00685a58: move $a1, $zero
label_0x685a5c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00685a5c: ld $ra, 0x30($sp)
label_0x685a60:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00685a60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00685a64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00685a68: lq $s0, 0($sp)
    return;                                                     // 0x00685a6c: jr $ra
    sp = sp + 0x40;                                             // 0x00685a70: addiu $sp, $sp, 0x40
}