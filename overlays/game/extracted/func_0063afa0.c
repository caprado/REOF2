void func_0063afa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0063afa0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0063afa4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0063afa8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0063afac: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0063afb0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0063afb4: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0063afb8: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0063afbc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063afc0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063afc4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063afc8: sq $s1, 0x10($sp)
    func_001afb10();  // 1afb10                                 // 0x0063afcc: jal 0x1afb10
    *(vec128_t*)(sp) = s0;                                      // 0x0063afd0: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x0063afd4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63afec;                          // 0x0063afd8: bne $v0, $v1, 0x63afec
    at = 0x49 << 16;                                            // 0x0063afdc: lui $at, 0x49
    s5 = 0x48 << 16;                                            // 0x0063afe0: lui $s5, 0x48
    goto label_0x63b008;                                        // 0x0063afe4: b 0x63b008
    s5 = 0x0047bd30;  // s5 + -0x42d0                           // 0x0063afe8: addiu $s5, $s5, -0x42d0
label_0x63afec:
    v0 = 0x48 << 16;                                            // 0x0063afec: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063aff0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063aff4: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x0063aff8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0063affc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0063b000: sll $v1, $v1, 8
    s5 = v0 + v1;                                               // 0x0063b004: addu $s5, $v0, $v1
label_0x63b008:
    v0 = 1;                                                     // 0x0063b008: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0063b00c: lui $at, 0x49
    func_005c8a10();  // 5c8a10                                 // 0x0063b010: jal 0x5c8a10
    g_00491347 = v0;  // Global at 0x00491347                   // 0x0063b014: sb $v0, 0x1347($at)
    a0 = 0x26;                                                  // 0x0063b018: addiu $a0, $zero, 0x26
    a1 = 0;                                                     // 0x0063b01c: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0063b020: jal 0x34ecb0
    a2 = 0;                                                     // 0x0063b024: move $a2, $zero
    v0 = 1;                                                     // 0x0063b028: addiu $v0, $zero, 1
    if (s6 != v0) goto label_0x63b050;                          // 0x0063b02c: bne $s6, $v0, 0x63b050
    /* nop */                                                   // 0x0063b030: nop 
    s3 = *(int16_t*)((s5) + 0x540);                             // 0x0063b034: lh $s3, 0x540($s5)
    s4 = *(int32_t*)((s5) + 0xbb8);                             // 0x0063b038: lw $s4, 0xbb8($s5)
    s1 = *(uint8_t*)((s5) + 8);                                 // 0x0063b03c: lbu $s1, 8($s5)
    s0 = *(uint8_t*)((s5) + 9);                                 // 0x0063b040: lbu $s0, 9($s5)
    s7 = *(uint8_t*)((s5) + 0xa);                               // 0x0063b044: lbu $s7, 0xa($s5)
    fp = *(uint8_t*)((s5) + 0xb);                               // 0x0063b048: lbu $fp, 0xb($s5)
    s2 = *(uint8_t*)((s5) + 0x54b);                             // 0x0063b04c: lbu $s2, 0x54b($s5)
label_0x63b050:
    v1 = *(int32_t*)((s5) + 0xbb8);                             // 0x0063b050: lw $v1, 0xbb8($s5)
    v0 = 1 << 16;                                               // 0x0063b054: lui $v0, 1
    a0 = s5;                                                    // 0x0063b058: move $a0, $s5
    a1 = 0;                                                     // 0x0063b05c: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0063b060: or $v0, $v1, $v0
    *(uint32_t*)((s5) + 0xbb8) = v0;                            // 0x0063b064: sw $v0, 0xbb8($s5)
    *(uint16_t*)((s5) + 0x540) = 0;                             // 0x0063b068: sh $zero, 0x540($s5)
    v0 = *(int32_t*)((s5) + 0xbb8);                             // 0x0063b06c: lw $v0, 0xbb8($s5)
    v0 = v0 | 0x140;                                            // 0x0063b070: ori $v0, $v0, 0x140
    *(uint32_t*)((s5) + 0xbb8) = v0;                            // 0x0063b074: sw $v0, 0xbb8($s5)
    func_005ca1f0();  // 5ca1f0                                 // 0x0063b078: jal 0x5ca1f0
    *(uint16_t*)((s5) + 0xd96) = 0;                             // 0x0063b07c: sh $zero, 0xd96($s5)
    v0 = 0xa0;                                                  // 0x0063b080: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063b084: addiu $v1, $zero, 4
    *(uint8_t*)((s5) + 0x54b) = v0;                             // 0x0063b088: sb $v0, 0x54b($s5)
    a0 = s5;                                                    // 0x0063b08c: move $a0, $s5
    v0 = 7;                                                     // 0x0063b090: addiu $v0, $zero, 7
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x0063b094: sb $v1, 8($s5)
    *(uint8_t*)((s5) + 9) = v0;                                 // 0x0063b098: sb $v0, 9($s5)
    *(uint8_t*)((s5) + 0xa) = 0;                                // 0x0063b09c: sb $zero, 0xa($s5)
    func_0063b140();  // 63b140                                 // 0x0063b0a0: jal 0x63b140
    *(uint8_t*)((s5) + 0xb) = 0;                                // 0x0063b0a4: sb $zero, 0xb($s5)
    v1 = *(int32_t*)((s5) + 0xbb8);                             // 0x0063b0a8: lw $v1, 0xbb8($s5)
    v0 = 0x40 << 16;                                            // 0x0063b0ac: lui $v0, 0x40
    a0 = s5;                                                    // 0x0063b0b0: move $a0, $s5
    a1 = 1;                                                     // 0x0063b0b4: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0063b0b8: or $v0, $v1, $v0
    func_0065db60();  // 65db60                                 // 0x0063b0bc: jal 0x65db60
    *(uint32_t*)((s5) + 0xbb8) = v0;                            // 0x0063b0c0: sw $v0, 0xbb8($s5)
    v1 = *(uint16_t*)((s5) + 0xd96);                            // 0x0063b0c4: lhu $v1, 0xd96($s5)
    if (v1 == 0) goto label_0x63b0e4;                           // 0x0063b0c8: beqz $v1, 0x63b0e4
    v1 = 1;                                                     // 0x0063b0cc: addiu $v1, $zero, 1
    a0 = s5;                                                    // 0x0063b0d0: move $a0, $s5
    func_0065db60();  // 65db60                                 // 0x0063b0d4: jal 0x65db60
    a1 = 7;                                                     // 0x0063b0d8: addiu $a1, $zero, 7
    *(uint16_t*)((s5) + 0xd96) = 0;                             // 0x0063b0dc: sh $zero, 0xd96($s5)
    v1 = 1;                                                     // 0x0063b0e0: addiu $v1, $zero, 1
label_0x63b0e4:
    if (s6 != v1) goto label_0x63b108;                          // 0x0063b0e4: bne $s6, $v1, 0x63b108
    /* nop */                                                   // 0x0063b0e8: nop 
    *(uint16_t*)((s5) + 0x540) = s3;                            // 0x0063b0ec: sh $s3, 0x540($s5)
    *(uint32_t*)((s5) + 0xbb8) = s4;                            // 0x0063b0f0: sw $s4, 0xbb8($s5)
    *(uint8_t*)((s5) + 8) = s1;                                 // 0x0063b0f4: sb $s1, 8($s5)
    *(uint8_t*)((s5) + 9) = s0;                                 // 0x0063b0f8: sb $s0, 9($s5)
    *(uint8_t*)((s5) + 0xa) = s7;                               // 0x0063b0fc: sb $s7, 0xa($s5)
    *(uint8_t*)((s5) + 0xb) = fp;                               // 0x0063b100: sb $fp, 0xb($s5)
    *(uint8_t*)((s5) + 0x54b) = s2;                             // 0x0063b104: sb $s2, 0x54b($s5)
label_0x63b108:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0063b108: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0063b10c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0063b110: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0063b114: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0063b118: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0063b11c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063b120: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063b124: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063b128: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063b12c: lq $s0, 0($sp)
    return;                                                     // 0x0063b130: jr $ra
    sp = sp + 0xa0;                                             // 0x0063b134: addiu $sp, $sp, 0xa0
}