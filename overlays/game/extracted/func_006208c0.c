void func_006208c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006208c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006208c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006208c8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006208cc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6208f0;                           // 0x006208d0: bnez $v0, 0x6208f0
    s0 = a0;                                                    // 0x006208d4: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x006208d8: jal 0x6235c0
    /* nop */                                                   // 0x006208dc: nop 
    if (v0 == 0) goto label_0x6208f4;                           // 0x006208e0: beqz $v0, 0x6208f4
    a0 = s0;                                                    // 0x006208e4: move $a0, $s0
    goto label_0x620ac0;                                        // 0x006208e8: b 0x620ac0
    v0 = 1;                                                     // 0x006208ec: addiu $v0, $zero, 1
label_0x6208f0:
    a0 = s0;                                                    // 0x006208f0: move $a0, $s0
label_0x6208f4:
    func_006243d0();  // 6243d0                                 // 0x006208f4: jal 0x6243d0
    /* nop */                                                   // 0x006208f8: nop 
    if (v0 == 0) goto label_0x62090c;                           // 0x006208fc: beqz $v0, 0x62090c
    /* nop */                                                   // 0x00620900: nop 
    goto label_0x620ac0;                                        // 0x00620904: b 0x620ac0
    v0 = 1;                                                     // 0x00620908: addiu $v0, $zero, 1
label_0x62090c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062090c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620930;                           // 0x00620910: bnez $v0, 0x620930
    a0 = s0;                                                    // 0x00620914: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00620918: jal 0x623710
    /* nop */                                                   // 0x0062091c: nop 
    if (v0 == 0) goto label_0x620930;                           // 0x00620920: beqz $v0, 0x620930
    /* nop */                                                   // 0x00620924: nop 
    goto label_0x620ac0;                                        // 0x00620928: b 0x620ac0
    v0 = 1;                                                     // 0x0062092c: addiu $v0, $zero, 1
label_0x620930:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620930: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620954;                           // 0x00620934: bnez $v0, 0x620954
    a0 = s0;                                                    // 0x00620938: move $a0, $s0
    func_00623720();  // 623720                                 // 0x0062093c: jal 0x623720
    /* nop */                                                   // 0x00620940: nop 
    if (v0 == 0) goto label_0x620954;                           // 0x00620944: beqz $v0, 0x620954
    /* nop */                                                   // 0x00620948: nop 
    goto label_0x620ac0;                                        // 0x0062094c: b 0x620ac0
    v0 = 1;                                                     // 0x00620950: addiu $v0, $zero, 1
label_0x620954:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620954: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620978;                           // 0x00620958: bnez $v0, 0x620978
    a0 = s0;                                                    // 0x0062095c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00620960: jal 0x624330
    /* nop */                                                   // 0x00620964: nop 
    if (v0 == 0) goto label_0x620978;                           // 0x00620968: beqz $v0, 0x620978
    /* nop */                                                   // 0x0062096c: nop 
    goto label_0x620ac0;                                        // 0x00620970: b 0x620ac0
    v0 = 1;                                                     // 0x00620974: addiu $v0, $zero, 1
label_0x620978:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620978: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62099c;                           // 0x0062097c: bnez $v0, 0x62099c
    a0 = s0;                                                    // 0x00620980: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620984: jal 0x623e60
    /* nop */                                                   // 0x00620988: nop 
    if (v0 == 0) goto label_0x62099c;                           // 0x0062098c: beqz $v0, 0x62099c
    /* nop */                                                   // 0x00620990: nop 
    goto label_0x620ac0;                                        // 0x00620994: b 0x620ac0
    v0 = 1;                                                     // 0x00620998: addiu $v0, $zero, 1
label_0x62099c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062099c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6209c0;                           // 0x006209a0: bnez $v0, 0x6209c0
    a0 = s0;                                                    // 0x006209a4: move $a0, $s0
    func_00623380();  // 623380                                 // 0x006209a8: jal 0x623380
    /* nop */                                                   // 0x006209ac: nop 
    if (v0 == 0) goto label_0x6209c0;                           // 0x006209b0: beqz $v0, 0x6209c0
    /* nop */                                                   // 0x006209b4: nop 
    goto label_0x620ac0;                                        // 0x006209b8: b 0x620ac0
    v0 = 1;                                                     // 0x006209bc: addiu $v0, $zero, 1
label_0x6209c0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006209c0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6209e4;                           // 0x006209c4: bnez $v0, 0x6209e4
    a0 = s0;                                                    // 0x006209c8: move $a0, $s0
    func_00623470();  // 623470                                 // 0x006209cc: jal 0x623470
    /* nop */                                                   // 0x006209d0: nop 
    if (v0 == 0) goto label_0x6209e4;                           // 0x006209d4: beqz $v0, 0x6209e4
    /* nop */                                                   // 0x006209d8: nop 
    goto label_0x620ac0;                                        // 0x006209dc: b 0x620ac0
    v0 = 1;                                                     // 0x006209e0: addiu $v0, $zero, 1
label_0x6209e4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006209e4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620a08;                           // 0x006209e8: bnez $v0, 0x620a08
    a0 = s0;                                                    // 0x006209ec: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x006209f0: jal 0x622a70
    a1 = 0;                                                     // 0x006209f4: move $a1, $zero
    if (v0 == 0) goto label_0x620a08;                           // 0x006209f8: beqz $v0, 0x620a08
    /* nop */                                                   // 0x006209fc: nop 
    goto label_0x620ac0;                                        // 0x00620a00: b 0x620ac0
    v0 = 1;                                                     // 0x00620a04: addiu $v0, $zero, 1
label_0x620a08:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620a08: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620a2c;                           // 0x00620a0c: bnez $v0, 0x620a2c
    a0 = s0;                                                    // 0x00620a10: move $a0, $s0
    func_00622b00();  // 622b00                                 // 0x00620a14: jal 0x622b00
    a1 = 0;                                                     // 0x00620a18: move $a1, $zero
    if (v0 == 0) goto label_0x620a2c;                           // 0x00620a1c: beqz $v0, 0x620a2c
    /* nop */                                                   // 0x00620a20: nop 
    goto label_0x620ac0;                                        // 0x00620a24: b 0x620ac0
    v0 = 1;                                                     // 0x00620a28: addiu $v0, $zero, 1
label_0x620a2c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620a2c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620a50;                           // 0x00620a30: bnez $v0, 0x620a50
    a0 = s0;                                                    // 0x00620a34: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00620a38: jal 0x622b10
    a1 = 0;                                                     // 0x00620a3c: move $a1, $zero
    if (v0 == 0) goto label_0x620a50;                           // 0x00620a40: beqz $v0, 0x620a50
    /* nop */                                                   // 0x00620a44: nop 
    goto label_0x620ac0;                                        // 0x00620a48: b 0x620ac0
    v0 = 1;                                                     // 0x00620a4c: addiu $v0, $zero, 1
label_0x620a50:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620a50: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620a74;                           // 0x00620a54: bnez $v0, 0x620a74
    a0 = s0;                                                    // 0x00620a58: move $a0, $s0
    func_00624d90();  // 624d90                                 // 0x00620a5c: jal 0x624d90
    /* nop */                                                   // 0x00620a60: nop 
    if (v0 == 0) goto label_0x620a74;                           // 0x00620a64: beqz $v0, 0x620a74
    /* nop */                                                   // 0x00620a68: nop 
    goto label_0x620ac0;                                        // 0x00620a6c: b 0x620ac0
    v0 = 1;                                                     // 0x00620a70: addiu $v0, $zero, 1
label_0x620a74:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620a74: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620a98;                           // 0x00620a78: bnez $v0, 0x620a98
    a0 = s0;                                                    // 0x00620a7c: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00620a80: jal 0x622be0
    a1 = 0;                                                     // 0x00620a84: move $a1, $zero
    if (v0 == 0) goto label_0x620a98;                           // 0x00620a88: beqz $v0, 0x620a98
    /* nop */                                                   // 0x00620a8c: nop 
    goto label_0x620ac0;                                        // 0x00620a90: b 0x620ac0
    v0 = 1;                                                     // 0x00620a94: addiu $v0, $zero, 1
label_0x620a98:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620a98: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620ac0;                           // 0x00620a9c: bnez $v0, 0x620ac0
    v0 = 0;                                                     // 0x00620aa0: move $v0, $zero
    func_00625200();  // 625200                                 // 0x00620aa4: jal 0x625200
    a0 = s0;                                                    // 0x00620aa8: move $a0, $s0
    if (v0 == 0) goto label_0x620abc;                           // 0x00620aac: beqz $v0, 0x620abc
    /* nop */                                                   // 0x00620ab0: nop 
    goto label_0x620ac0;                                        // 0x00620ab4: b 0x620ac0
    v0 = 1;                                                     // 0x00620ab8: addiu $v0, $zero, 1
label_0x620abc:
    v0 = 0;                                                     // 0x00620abc: move $v0, $zero
label_0x620ac0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00620ac0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00620ac4: lq $s0, 0($sp)
    return;                                                     // 0x00620ac8: jr $ra
    sp = sp + 0x20;                                             // 0x00620acc: addiu $sp, $sp, 0x20
}