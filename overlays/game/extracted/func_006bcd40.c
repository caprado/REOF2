void func_006bcd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006bcd40: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bcd44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bcd48: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0xbc8);                            // 0x006bcd4c: lhu $v0, 0xbc8($a0)
    if (v0 != 0) goto label_0x6bcd74;                           // 0x006bcd50: bnez $v0, 0x6bcd74
    s0 = a1;                                                    // 0x006bcd54: move $s0, $a1
    func_001c17d0();  // 1c17d0                                 // 0x006bcd58: jal 0x1c17d0
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006bcd5c: lbu $a0, 0xbb0($a0)
    a1 = v0;                                                    // 0x006bcd60: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcd64: jal 0x10ac68
    a0 = sp + 0xc0;                                             // 0x006bcd68: addiu $a0, $sp, 0xc0
    goto label_0x6bcda8;                                        // 0x006bcd6c: b 0x6bcda8
    v0 = s0 & 0xff;                                             // 0x006bcd70: andi $v0, $s0, 0xff
label_0x6bcd74:
    func_006babd0();  // 6babd0                                 // 0x006bcd74: jal 0x6babd0
    a0 = v0 + -1;                                               // 0x006bcd78: addiu $a0, $v0, -1
    if (v0 < 0) goto label_0x6bcda0;                            // 0x006bcd7c: bltz $v0, 0x6bcda0
    a0 = v0;                                                    // 0x006bcd80: move $a0, $v0
    func_001c1800();  // 1c1800                                 // 0x006bcd84: jal 0x1c1800
    /* nop */                                                   // 0x006bcd88: nop 
    a1 = v0;                                                    // 0x006bcd8c: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcd90: jal 0x10ac68
    a0 = sp + 0xc0;                                             // 0x006bcd94: addiu $a0, $sp, 0xc0
    goto label_0x6bcda4;                                        // 0x006bcd98: b 0x6bcda4
    /* nop */                                                   // 0x006bcd9c: nop 
label_0x6bcda0:
    *(uint8_t*)((sp) + 0xc0) = 0;                               // 0x006bcda0: sb $zero, 0xc0($sp)
label_0x6bcda4:
    v0 = s0 & 0xff;                                             // 0x006bcda4: andi $v0, $s0, 0xff
label_0x6bcda8:
    if (v0 != 0) goto label_0x6bcdcc;                           // 0x006bcda8: bnez $v0, 0x6bcdcc
    a0 = 0x16;                                                  // 0x006bcdac: addiu $a0, $zero, 0x16
    func_001c1710();  // 1c1710                                 // 0x006bcdb0: jal 0x1c1710
    a0 = 0x13;                                                  // 0x006bcdb4: addiu $a0, $zero, 0x13
    a1 = v0;                                                    // 0x006bcdb8: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcdbc: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x006bcdc0: addiu $a0, $sp, 0x40
    goto label_0x6bcde0;                                        // 0x006bcdc4: b 0x6bcde0
    /* nop */                                                   // 0x006bcdc8: nop 
label_0x6bcdcc:
    func_001c1710();  // 1c1710                                 // 0x006bcdcc: jal 0x1c1710
    /* nop */                                                   // 0x006bcdd0: nop 
    a1 = v0;                                                    // 0x006bcdd4: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bcdd8: jal 0x10ac68
    a0 = sp + 0x40;                                             // 0x006bcddc: addiu $a0, $sp, 0x40
label_0x6bcde0:
    a2 = 0x75 << 16;                                            // 0x006bcde0: lui $a2, 0x75
    a0 = sp + 0x40;                                             // 0x006bcde4: addiu $a0, $sp, 0x40
    a1 = sp + 0x20;                                             // 0x006bcde8: addiu $a1, $sp, 0x20
    func_006bc7b0();  // 6bc7b0                                 // 0x006bcdec: jal 0x6bc7b0
    a2 = 0x00755098;  // a2 + 0x5098                            // 0x006bcdf0: addiu $a2, $a2, 0x5098
    a0 = 0x76 << 16;                                            // 0x006bcdf4: lui $a0, 0x76
    a1 = 0x75 << 16;                                            // 0x006bcdf8: lui $a1, 0x75
    a0 = 0x00766f00;  // a0 + 0x6f00                            // 0x006bcdfc: addiu $a0, $a0, 0x6f00
    a1 = 0x007550a0;  // a1 + 0x50a0                            // 0x006bce00: addiu $a1, $a1, 0x50a0
    a2 = sp + 0x40;                                             // 0x006bce04: addiu $a2, $sp, 0x40
    a3 = sp + 0xc0;                                             // 0x006bce08: addiu $a3, $sp, 0xc0
    func_0010a4d8();  // 10a4d8                                 // 0x006bce0c: jal 0x10a4d8
    t0 = sp + 0x20;                                             // 0x006bce10: addiu $t0, $sp, 0x20
    a0 = 0x76 << 16;                                            // 0x006bce14: lui $a0, 0x76
    func_001b6150();  // 1b6150                                 // 0x006bce18: jal 0x1b6150
    a0 = 0x00766f00;  // a0 + 0x6f00                            // 0x006bce1c: addiu $a0, $a0, 0x6f00
    v1 = v0 << 2;                                               // 0x006bce20: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x006bce24: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x006bce28: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x006bce2c: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x006bce30: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x6bce44;                           // 0x006bce34: bgez $v0, 0x6bce44
    a1 = v0 >> 1;                                               // 0x006bce38: sra $a1, $v0, 1
    v0 = v0 + 1;                                                // 0x006bce3c: addiu $v0, $v0, 1
    a1 = v0 >> 1;                                               // 0x006bce40: sra $a1, $v0, 1
label_0x6bce44:
    t1 = 0x76 << 16;                                            // 0x006bce44: lui $t1, 0x76
    a0 = 7;                                                     // 0x006bce48: addiu $a0, $zero, 7
    a2 = 0x17c;                                                 // 0x006bce4c: addiu $a2, $zero, 0x17c
    a3 = 0x5a;                                                  // 0x006bce50: addiu $a3, $zero, 0x5a
    t0 = 0x14;                                                  // 0x006bce54: addiu $t0, $zero, 0x14
    func_001b42c0();  // 1b42c0                                 // 0x006bce58: jal 0x1b42c0
    t1 = 0x00766f00;  // t1 + 0x6f00                            // 0x006bce5c: addiu $t1, $t1, 0x6f00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bce60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bce64: lq $s0, 0($sp)
    return;                                                     // 0x006bce68: jr $ra
    sp = sp + 0xe0;                                             // 0x006bce6c: addiu $sp, $sp, 0xe0
}