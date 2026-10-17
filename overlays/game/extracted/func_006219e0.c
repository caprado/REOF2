void func_006219e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006219e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006219e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006219e8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006219ec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x621a10;                           // 0x006219f0: bnez $v0, 0x621a10
    s0 = a0;                                                    // 0x006219f4: move $s0, $a0
    func_00623710();  // 623710                                 // 0x006219f8: jal 0x623710
    /* nop */                                                   // 0x006219fc: nop 
    if (v0 == 0) goto label_0x621a10;                           // 0x00621a00: beqz $v0, 0x621a10
    /* nop */                                                   // 0x00621a04: nop 
    goto label_0x621b84;                                        // 0x00621a08: b 0x621b84
    v0 = 1;                                                     // 0x00621a0c: addiu $v0, $zero, 1
label_0x621a10:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621a10: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621a34;                           // 0x00621a14: bnez $v0, 0x621a34
    a0 = s0;                                                    // 0x00621a18: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00621a1c: jal 0x623720
    /* nop */                                                   // 0x00621a20: nop 
    if (v0 == 0) goto label_0x621a34;                           // 0x00621a24: beqz $v0, 0x621a34
    /* nop */                                                   // 0x00621a28: nop 
    goto label_0x621b84;                                        // 0x00621a2c: b 0x621b84
    v0 = 1;                                                     // 0x00621a30: addiu $v0, $zero, 1
label_0x621a34:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621a34: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621a58;                           // 0x00621a38: bnez $v0, 0x621a58
    a0 = s0;                                                    // 0x00621a3c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00621a40: jal 0x624330
    /* nop */                                                   // 0x00621a44: nop 
    if (v0 == 0) goto label_0x621a58;                           // 0x00621a48: beqz $v0, 0x621a58
    /* nop */                                                   // 0x00621a4c: nop 
    goto label_0x621b84;                                        // 0x00621a50: b 0x621b84
    v0 = 1;                                                     // 0x00621a54: addiu $v0, $zero, 1
label_0x621a58:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621a58: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621a7c;                           // 0x00621a5c: bnez $v0, 0x621a7c
    a0 = s0;                                                    // 0x00621a60: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00621a64: jal 0x623e60
    /* nop */                                                   // 0x00621a68: nop 
    if (v0 == 0) goto label_0x621a7c;                           // 0x00621a6c: beqz $v0, 0x621a7c
    /* nop */                                                   // 0x00621a70: nop 
    goto label_0x621b84;                                        // 0x00621a74: b 0x621b84
    v0 = 1;                                                     // 0x00621a78: addiu $v0, $zero, 1
label_0x621a7c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00621a7c: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00621a80: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x621ac0;                           // 0x00621a84: bnez $v0, 0x621ac0
    /* nop */                                                   // 0x00621a88: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00621a8c: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00621a90: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x621ac0;                           // 0x00621a94: beqz $v0, 0x621ac0
    v1 = 1;                                                     // 0x00621a98: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x00621a9c: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621aa0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621aa4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621aa8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621aac: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621ab0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621ab4: sb $zero, 0xb($s0)
    goto label_0x621b84;                                        // 0x00621ab8: b 0x621b84
    v0 = 1;                                                     // 0x00621abc: addiu $v0, $zero, 1
label_0x621ac0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621ac0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621ae4;                           // 0x00621ac4: bnez $v0, 0x621ae4
    a0 = s0;                                                    // 0x00621ac8: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00621acc: jal 0x622a70
    a1 = 1;                                                     // 0x00621ad0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621ae4;                           // 0x00621ad4: beqz $v0, 0x621ae4
    /* nop */                                                   // 0x00621ad8: nop 
    goto label_0x621b84;                                        // 0x00621adc: b 0x621b84
    v0 = 1;                                                     // 0x00621ae0: addiu $v0, $zero, 1
label_0x621ae4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621ae4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621b08;                           // 0x00621ae8: bnez $v0, 0x621b08
    a0 = s0;                                                    // 0x00621aec: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x00621af0: jal 0x622a10
    a1 = 1;                                                     // 0x00621af4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621b08;                           // 0x00621af8: beqz $v0, 0x621b08
    /* nop */                                                   // 0x00621afc: nop 
    goto label_0x621b84;                                        // 0x00621b00: b 0x621b84
    v0 = 1;                                                     // 0x00621b04: addiu $v0, $zero, 1
label_0x621b08:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621b08: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621b2c;                           // 0x00621b0c: bnez $v0, 0x621b2c
    a0 = s0;                                                    // 0x00621b10: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00621b14: jal 0x622b10
    a1 = 1;                                                     // 0x00621b18: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621b2c;                           // 0x00621b1c: beqz $v0, 0x621b2c
    /* nop */                                                   // 0x00621b20: nop 
    goto label_0x621b84;                                        // 0x00621b24: b 0x621b84
    v0 = 1;                                                     // 0x00621b28: addiu $v0, $zero, 1
label_0x621b2c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621b2c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621b50;                           // 0x00621b30: bnez $v0, 0x621b50
    a0 = s0;                                                    // 0x00621b34: move $a0, $s0
    func_00623200();  // 623200                                 // 0x00621b38: jal 0x623200
    a1 = 1;                                                     // 0x00621b3c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621b50;                           // 0x00621b40: beqz $v0, 0x621b50
    /* nop */                                                   // 0x00621b44: nop 
    goto label_0x621b84;                                        // 0x00621b48: b 0x621b84
    v0 = 1;                                                     // 0x00621b4c: addiu $v0, $zero, 1
label_0x621b50:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621b50: lw $v0, 0xf90($s0)
    v0 = v0 & 0xc;                                              // 0x00621b54: andi $v0, $v0, 0xc
    if (v0 != 0) goto label_0x621b84;                           // 0x00621b58: bnez $v0, 0x621b84
    v0 = 0;                                                     // 0x00621b5c: move $v0, $zero
    v1 = 1;                                                     // 0x00621b60: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x00621b64: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621b68: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621b6c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621b70: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621b74: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621b78: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621b7c: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00621b80: addiu $v0, $zero, 1
label_0x621b84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621b84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00621b88: lq $s0, 0($sp)
    return;                                                     // 0x00621b8c: jr $ra
    sp = sp + 0x20;                                             // 0x00621b90: addiu $sp, $sp, 0x20
}