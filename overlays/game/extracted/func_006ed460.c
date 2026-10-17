void func_006ed460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ed460: addiu $sp, $sp, -0x90
    a2 = 0;                                                     // 0x006ed464: move $a2, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ed468: sd $ra, 0x30($sp)
    a3 = sp + 0x8f;                                             // 0x006ed46c: addiu $a3, $sp, 0x8f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ed470: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ed474: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ed478: move $s2, $a1
    s1 = a0;                                                    // 0x006ed47c: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006ed480: sq $s0, 0($sp)
    a0 = sp + 0x80;                                             // 0x006ed484: addiu $a0, $sp, 0x80
    a1 = s2 + 8;                                                // 0x006ed488: addiu $a1, $s2, 8
    func_006f0260();  // 6f0260                                 // 0x006ed48c: jal 0x6f0260
    *(uint8_t*)((sp) + 0x8f) = 0;                               // 0x006ed490: sb $zero, 0x8f($sp)
    s0 = v0;                                                    // 0x006ed494: move $s0, $v0
    a0 = s1;                                                    // 0x006ed498: move $a0, $s1
    v0 = *(uint8_t*)((s2) + 0x11);                              // 0x006ed49c: lbu $v0, 0x11($s2)
    func_006efe00();  // 6efe00                                 // 0x006ed4a0: jal 0x6efe00
    *(uint8_t*)((s1) + 7) = v0;                                 // 0x006ed4a4: sb $v0, 7($s1)
    if (v0 != 0) goto label_0x6ed4b8;                           // 0x006ed4a8: bnez $v0, 0x6ed4b8
    s1 = v0;                                                    // 0x006ed4ac: move $s1, $v0
    goto label_0x6ed550;                                        // 0x006ed4b0: b 0x6ed550
    v0 = 0;                                                     // 0x006ed4b4: move $v0, $zero
label_0x6ed4b8:
    v0 = *(uint8_t*)((s2) + 0x10);                              // 0x006ed4b8: lbu $v0, 0x10($s2)
    a1 = 0;                                                     // 0x006ed4bc: move $a1, $zero
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x006ed4c0: sb $v0, 0xb36($s1)
label_0x6ed4c4:
    v1 = a1 & 0xffff;                                           // 0x006ed4c4: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ed4c8: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006ed4cc: andi $a1, $v0, 0xffff
    v0 = s2 + v1;                                               // 0x006ed4d0: addu $v0, $s2, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006ed4d4: lbu $a0, 0($v0)
    v1 = s1 + v1;                                               // 0x006ed4d8: addu $v1, $s1, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ed4dc: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ed4c4;                           // 0x006ed4e0: bnez $v0, 0x6ed4c4
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006ed4e4: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006ed4e8: move $a1, $zero
label_0x6ed4ec:
    v1 = a1 & 0xffff;                                           // 0x006ed4ec: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ed4f0: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ed4f4: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ed4f8: andi $a1, $v0, 0xffff
    v0 = s2 + v1;                                               // 0x006ed4fc: addu $v0, $s2, $v1
    a0 = *(int16_t*)((v0) + 2);                                 // 0x006ed500: lh $a0, 2($v0)
    v1 = s1 + v1;                                               // 0x006ed504: addu $v1, $s1, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ed508: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ed4ec;                           // 0x006ed50c: bnez $v0, 0x6ed4ec
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006ed510: sh $a0, 0xc($v1)
    a2 = *(int8_t*)((sp) + 0x8f);                               // 0x006ed514: lb $a2, 0x8f($sp)
    a1 = s0;                                                    // 0x006ed518: move $a1, $s0
    a0 = sp + 0x40;                                             // 0x006ed51c: addiu $a0, $sp, 0x40
    a3 = 2;                                                     // 0x006ed520: addiu $a3, $zero, 2
    func_006f00c0();  // 6f00c0                                 // 0x006ed524: jal 0x6f00c0
    t0 = sp + 0x8f;                                             // 0x006ed528: addiu $t0, $sp, 0x8f
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006ed52c: lw $v0, 0x40($sp)
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x006ed530: sb $v0, 0xb37($s1)
    a1 = *(uint8_t*)((s2) + 0x11);                              // 0x006ed534: lbu $a1, 0x11($s2)
    func_006eff00();  // 6eff00                                 // 0x006ed538: jal 0x6eff00
    a0 = s1;                                                    // 0x006ed53c: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x006ed540: lw $v1, 0x24($s1)
    v0 = s1;                                                    // 0x006ed544: move $v0, $s1
    *(uint32_t*)((s1) + 0xb3c) = v1;                            // 0x006ed548: sw $v1, 0xb3c($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006ed54c: sb $zero, 0xa($s1)
label_0x6ed550:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ed550: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ed554: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ed558: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed55c: lq $s0, 0($sp)
    return;                                                     // 0x006ed560: jr $ra
    sp = sp + 0x90;                                             // 0x006ed564: addiu $sp, $sp, 0x90
}