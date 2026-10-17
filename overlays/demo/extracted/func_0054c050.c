void func_0054c050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0054c050: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0054c054: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054c058: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054c05c: sq $s7, 0x70($sp)
    fp = sp + 0xc4;                                             // 0x0054c060: addiu $fp, $sp, 0xc4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054c064: sq $s6, 0x60($sp)
    s7 = a2;                                                    // 0x0054c068: move $s7, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054c06c: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x0054c070: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054c074: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054c078: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054c07c: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x0054c080: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054c084: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054c088: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c08c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0054c090: move $s1, $zero
    goto label_0x54c2a8;                                        // 0x0054c094: b 0x54c2a8
    s0 = sp + 0xc2;                                             // 0x0054c098: addiu $s0, $sp, 0xc2
label_0x54c09c:
    v1 = *(int8_t*)((s5) + 2);                                  // 0x0054c09c: lb $v1, 2($s5)
    v0 = 2;                                                     // 0x0054c0a0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54c244;                          // 0x0054c0a4: beq $v1, $v0, 0x54c244
    a0 = 4;                                                     // 0x0054c0a8: addiu $a0, $zero, 4
    v0 = 1;                                                     // 0x0054c0ac: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54c1e4;                          // 0x0054c0b0: beq $v1, $v0, 0x54c1e4
    a0 = 4;                                                     // 0x0054c0b4: addiu $a0, $zero, 4
    if (v1 == 0) goto label_0x54c0c8;                           // 0x0054c0b8: beqz $v1, 0x54c0c8
    /* nop */                                                   // 0x0054c0bc: nop 
    goto label_0x54c2a4;                                        // 0x0054c0c0: b 0x54c2a4
    s1 = s1 + 1;                                                // 0x0054c0c4: addiu $s1, $s1, 1
label_0x54c0c8:
    v1 = *(int16_t*)(s5);                                       // 0x0054c0c8: lh $v1, 0($s5)
    v0 = v1 << 1;                                               // 0x0054c0cc: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0054c0d0: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054c0d4: sll $v0, $v0, 2
    s2 = s6 + v0;                                               // 0x0054c0d8: addu $s2, $s6, $v0
    a0 = *(int32_t*)(s2);                                       // 0x0054c0dc: lw $a0, 0($s2)
    func_001d3cb0();  // 1d3cb0                                 // 0x0054c0e0: jal 0x1d3cb0
    s3 = sp + 0xa0;                                             // 0x0054c0e4: addiu $s3, $sp, 0xa0
    *(uint32_t*)((sp) + 0xcc) = v0;                             // 0x0054c0e8: sw $v0, 0xcc($sp)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x0054c0ec: lw $v0, 0xcc($sp)
    if (v0 == 0) goto label_0x54c2a0;                           // 0x0054c0f0: beqz $v0, 0x54c2a0
    a0 = 4;                                                     // 0x0054c0f4: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0054c0f8: jal 0x1aea70
    a1 = 5;                                                     // 0x0054c0fc: addiu $a1, $zero, 5
    a0 = 0x6c;                                                  // 0x0054c100: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054c104: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054c108: move $a1, $zero
    a0 = 0x63;                                                  // 0x0054c10c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0054c110: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054c114: move $a1, $zero
    a0 = 1;                                                     // 0x0054c118: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0054c11c: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x0054c120: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x0054c124: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0054c128: jal 0x1aefd0
    a0 = 4;                                                     // 0x0054c12c: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054c130: lh $v0, 6($s5)
    *(uint16_t*)(s3) = v0;                                      // 0x0054c134: sh $v0, 0($s3)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054c138: lh $v0, 8($s5)
    *(uint16_t*)((s3) + 2) = v0;                                // 0x0054c13c: sh $v0, 2($s3)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x0054c140: lh $v0, 0xa($s5)
    *(uint16_t*)((s3) + 4) = v0;                                // 0x0054c144: sh $v0, 4($s3)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054c148: lh $v0, 0xc($s5)
    *(uint16_t*)((s3) + 6) = v0;                                // 0x0054c14c: sh $v0, 6($s3)
    *(uint32_t*)((s3) + 8) = s4;                                // 0x0054c150: sw $s4, 8($s3)
    v0 = *(int8_t*)((s5) + 3);                                  // 0x0054c154: lb $v0, 3($s5)
    if (v0 == 0) goto label_0x54c19c;                           // 0x0054c158: beqz $v0, 0x54c19c
    /* nop */                                                   // 0x0054c15c: nop 
    v1 = *(uint16_t*)((s2) + 4);                                // 0x0054c160: lhu $v1, 4($s2)
    v0 = *(uint16_t*)((s2) + 8);                                // 0x0054c164: lhu $v0, 8($s2)
    v0 = v1 + v0;                                               // 0x0054c168: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054c16c: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x0054c170: sh $v0, 0xc($s3)
    v0 = *(uint16_t*)((s2) + 4);                                // 0x0054c174: lhu $v0, 4($s2)
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x0054c178: sh $v0, 0x10($s3)
    v0 = *(uint16_t*)((s2) + 6);                                // 0x0054c17c: lhu $v0, 6($s2)
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x0054c180: sh $v0, 0xe($s3)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x0054c184: lhu $v1, 6($s2)
    v0 = *(uint16_t*)((s2) + 0xa);                              // 0x0054c188: lhu $v0, 0xa($s2)
    v0 = v1 + v0;                                               // 0x0054c18c: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054c190: addiu $v0, $v0, -1
    goto label_0x54c1d4;                                        // 0x0054c194: b 0x54c1d4
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x0054c198: sh $v0, 0x12($s3)
label_0x54c19c:
    v0 = *(uint16_t*)((s2) + 4);                                // 0x0054c19c: lhu $v0, 4($s2)
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x0054c1a0: sh $v0, 0xc($s3)
    v1 = *(uint16_t*)((s2) + 4);                                // 0x0054c1a4: lhu $v1, 4($s2)
    v0 = *(uint16_t*)((s2) + 8);                                // 0x0054c1a8: lhu $v0, 8($s2)
    v0 = v1 + v0;                                               // 0x0054c1ac: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054c1b0: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x0054c1b4: sh $v0, 0x10($s3)
    v0 = *(uint16_t*)((s2) + 6);                                // 0x0054c1b8: lhu $v0, 6($s2)
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x0054c1bc: sh $v0, 0xe($s3)
    v1 = *(uint16_t*)((s2) + 6);                                // 0x0054c1c0: lhu $v1, 6($s2)
    v0 = *(uint16_t*)((s2) + 0xa);                              // 0x0054c1c4: lhu $v0, 0xa($s2)
    v0 = v1 + v0;                                               // 0x0054c1c8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0054c1cc: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x0054c1d0: sh $v0, 0x12($s3)
label_0x54c1d4:
    func_001ab230();  // 1ab230                                 // 0x0054c1d4: jal 0x1ab230
    a0 = s3;                                                    // 0x0054c1d8: move $a0, $s3
    goto label_0x54c2a0;                                        // 0x0054c1dc: b 0x54c2a0
    /* nop */                                                   // 0x0054c1e0: nop 
label_0x54c1e4:
    func_001aea70();  // 1aea70                                 // 0x0054c1e4: jal 0x1aea70
    a1 = 5;                                                     // 0x0054c1e8: addiu $a1, $zero, 5
    a0 = 0x6c;                                                  // 0x0054c1ec: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054c1f0: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054c1f4: move $a1, $zero
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054c1f8: lh $v0, 6($s5)
    a0 = sp + 0xc0;                                             // 0x0054c1fc: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x0054c200: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054c204: lh $v0, 8($s5)
    *(uint16_t*)(s0) = v0;                                      // 0x0054c208: sh $v0, 0($s0)
    v1 = *(int16_t*)((s5) + 0xa);                               // 0x0054c20c: lh $v1, 0xa($s5)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x0054c210: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x0054c214: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x0054c218: sh $v0, 0($fp)
    v1 = *(int16_t*)(s0);                                       // 0x0054c21c: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054c220: lh $v0, 0xc($s5)
    v1 = v1 + v0;                                               // 0x0054c224: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x0054c228: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x0054c22c: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x0054c230: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x0054c234: jal 0x1ab530
    *(uint32_t*)(v0) = s4;                                      // 0x0054c238: sw $s4, 0($v0)
    goto label_0x54c2a0;                                        // 0x0054c23c: b 0x54c2a0
    /* nop */                                                   // 0x0054c240: nop 
label_0x54c244:
    func_001aea70();  // 1aea70                                 // 0x0054c244: jal 0x1aea70
    a1 = 1;                                                     // 0x0054c248: addiu $a1, $zero, 1
    a0 = 0x6c;                                                  // 0x0054c24c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054c250: jal 0x1aefd0
    a1 = 1;                                                     // 0x0054c254: addiu $a1, $zero, 1
    v0 = *(int16_t*)((s5) + 6);                                 // 0x0054c258: lh $v0, 6($s5)
    a0 = sp + 0xc0;                                             // 0x0054c25c: addiu $a0, $sp, 0xc0
    a1 = -0x10;                                                 // 0x0054c260: addiu $a1, $zero, -0x10
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x0054c264: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x0054c268: lh $v0, 8($s5)
    *(uint16_t*)(s0) = v0;                                      // 0x0054c26c: sh $v0, 0($s0)
    v1 = *(int16_t*)((s5) + 0xa);                               // 0x0054c270: lh $v1, 0xa($s5)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x0054c274: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x0054c278: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x0054c27c: sh $v0, 0($fp)
    v1 = *(int16_t*)(s0);                                       // 0x0054c280: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0xc);                               // 0x0054c284: lh $v0, 0xc($s5)
    v1 = v1 + v0;                                               // 0x0054c288: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x0054c28c: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x0054c290: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x0054c294: addiu $v0, $sp, 0xc8
    func_0054e4b0();  // 54e4b0                                 // 0x0054c298: jal 0x54e4b0
    *(uint32_t*)(v0) = s4;                                      // 0x0054c29c: sw $s4, 0($v0)
label_0x54c2a0:
    s1 = s1 + 1;                                                // 0x0054c2a0: addiu $s1, $s1, 1
label_0x54c2a4:
    s5 = s5 + 0xe;                                              // 0x0054c2a4: addiu $s5, $s5, 0xe
label_0x54c2a8:
    v0 = (s1 < s7) ? 1 : 0;                                     // 0x0054c2a8: slt $v0, $s1, $s7
    if (v0 != 0) goto label_0x54c09c;                           // 0x0054c2ac: bnez $v0, 0x54c09c
    a0 = 0x63;                                                  // 0x0054c2b0: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0054c2b4: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x0054c2b8: lui $a1, 1
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054c2bc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054c2c0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054c2c4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054c2c8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054c2cc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c2d0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c2d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c2d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c2dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054c2e0: lq $s0, 0($sp)
    return;                                                     // 0x0054c2e4: jr $ra
    sp = sp + 0xd0;                                             // 0x0054c2e8: addiu $sp, $sp, 0xd0
}