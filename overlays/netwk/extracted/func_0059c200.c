void func_0059c200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0059c200: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0059c204: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0059c208: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059c20c: sq $s6, 0x60($sp)
    s7 = t0;                                                    // 0x0059c210: move $s7, $t0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059c214: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0059c218: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059c21c: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0059c220: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c224: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0059c228: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c22c: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0059c230: move $s3, $a3
    s2 = s6 + 5;                                                // 0x0059c234: addiu $s2, $s6, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c238: sq $s1, 0x10($sp)
    a0 = s2;                                                    // 0x0059c23c: move $a0, $s2
    func_0010ae00();  // 10ae00                                 // 0x0059c240: jal 0x10ae00
    *(vec128_t*)(sp) = s0;                                      // 0x0059c244: sq $s0, 0($sp)
    func_0059d870();  // 59d870                                 // 0x0059c248: jal 0x59d870
    s1 = v0;                                                    // 0x0059c24c: move $s1, $v0
    if (v0 != 0) goto label_0x59c260;                           // 0x0059c250: bnez $v0, 0x59c260
    s0 = v0;                                                    // 0x0059c254: move $s0, $v0
    goto label_0x59c310;                                        // 0x0059c258: b 0x59c310
    v0 = 0;                                                     // 0x0059c25c: move $v0, $zero
label_0x59c260:
    a0 = s0 + 1;                                                // 0x0059c260: addiu $a0, $s0, 1
    a1 = s2;                                                    // 0x0059c264: move $a1, $s2
    a2 = 4;                                                     // 0x0059c268: addiu $a2, $zero, 4
    func_0059c340();  // 59c340                                 // 0x0059c26c: jal 0x59c340
    *(uint8_t*)(s0) = 0;                                        // 0x0059c270: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 6) = s4;                                 // 0x0059c274: sb $s4, 6($s0)
    s1 = s1 - v0;                                               // 0x0059c278: subu $s1, $s1, $v0
    s2 = s2 + v0;                                               // 0x0059c27c: addu $s2, $s2, $v0
    v0 = *(uint8_t*)((s6) + 4);                                 // 0x0059c280: lbu $v0, 4($s6)
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x0059c284: sb $v0, 7($s0)
    *(uint32_t*)((s0) + 8) = s5;                                // 0x0059c288: sw $s5, 8($s0)
    v0 = *(uint16_t*)(s6);                                      // 0x0059c28c: lhu $v0, 0($s6)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0059c290: sh $v0, 0xc($s0)
    v0 = *(uint16_t*)((s6) + 2);                                // 0x0059c294: lhu $v0, 2($s6)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0059c298: sh $v0, 0xe($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0059c29c: sw $zero, 0x10($s0)
    goto label_0x59c300;                                        // 0x0059c2a0: b 0x59c300
    *(uint32_t*)(s3) = s0;                                      // 0x0059c2a4: sw $s0, 0($s3)
label_0x59c2a8:
    func_0059d870();  // 59d870                                 // 0x0059c2a8: jal 0x59d870
    /* nop */                                                   // 0x0059c2ac: nop 
    if (v0 != 0) goto label_0x59c2c8;                           // 0x0059c2b0: bnez $v0, 0x59c2c8
    s4 = v0;                                                    // 0x0059c2b4: move $s4, $v0
    func_0059d9e0();  // 59d9e0                                 // 0x0059c2b8: jal 0x59d9e0
    a0 = *(int32_t*)(s3);                                       // 0x0059c2bc: lw $a0, 0($s3)
    goto label_0x59c310;                                        // 0x0059c2c0: b 0x59c310
    v0 = 0;                                                     // 0x0059c2c4: move $v0, $zero
label_0x59c2c8:
    v1 = *(uint8_t*)(s0);                                       // 0x0059c2c8: lbu $v1, 0($s0)
    v0 = 2;                                                     // 0x0059c2cc: addiu $v0, $zero, 2
    a0 = s4 + 1;                                                // 0x0059c2d0: addiu $a0, $s4, 1
    a1 = s2;                                                    // 0x0059c2d4: move $a1, $s2
    a2 = 0xe;                                                   // 0x0059c2d8: addiu $a2, $zero, 0xe
    v1 = v1 | 1;                                                // 0x0059c2dc: ori $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0059c2e0: sb $v1, 0($s0)
    func_0059c340();  // 59c340                                 // 0x0059c2e4: jal 0x59c340
    *(uint8_t*)(s4) = v0;                                       // 0x0059c2e8: sb $v0, 0($s4)
    *(uint32_t*)((s4) + 0x10) = 0;                              // 0x0059c2ec: sw $zero, 0x10($s4)
    s1 = s1 - v0;                                               // 0x0059c2f0: subu $s1, $s1, $v0
    *(uint32_t*)((s0) + 0x10) = s4;                             // 0x0059c2f4: sw $s4, 0x10($s0)
    s2 = s2 + v0;                                               // 0x0059c2f8: addu $s2, $s2, $v0
    s0 = s4;                                                    // 0x0059c2fc: move $s0, $s4
label_0x59c300:
    if (s1 > 0) goto label_0x59c2a8;                            // 0x0059c300: bgtz $s1, 0x59c2a8
    /* nop */                                                   // 0x0059c304: nop 
    *(uint32_t*)(s7) = s0;                                      // 0x0059c308: sw $s0, 0($s7)
    v0 = *(int32_t*)(s3);                                       // 0x0059c30c: lw $v0, 0($s3)
label_0x59c310:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059c310: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0059c314: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059c318: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059c31c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c320: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c324: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c328: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c32c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c330: lq $s0, 0($sp)
    return;                                                     // 0x0059c334: jr $ra
    sp = sp + 0x90;                                             // 0x0059c338: addiu $sp, $sp, 0x90
}