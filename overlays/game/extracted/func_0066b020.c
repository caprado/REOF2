void func_0066b020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066b020: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066b024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066b028: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xd39);                             // 0x0066b02c: lbu $v1, 0xd39($a0)
    v1 = v1 & 1;                                                // 0x0066b030: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x66b094;                           // 0x0066b034: beqz $v1, 0x66b094
    s0 = a0;                                                    // 0x0066b038: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0066b03c: lw $v0, 0x34($s0)
    a1 = s0 + 0x50;                                             // 0x0066b040: addiu $a1, $s0, 0x50
    a3 = s0 + 0x90;                                             // 0x0066b044: addiu $a3, $s0, 0x90
    t0 = 2;                                                     // 0x0066b048: addiu $t0, $zero, 2
    t1 = 0;                                                     // 0x0066b04c: move $t1, $zero
    v0 = *(int32_t*)((v0) + 0x90c);                             // 0x0066b050: lw $v0, 0x90c($v0)
    func_00552030();  // 552030                                 // 0x0066b054: jal 0x552030
    a2 = v0 + 0x30;                                             // 0x0066b058: addiu $a2, $v0, 0x30
    a0 = 2;                                                     // 0x0066b05c: addiu $a0, $zero, 2
    *(uint32_t*)((s0) + 0xd20) = a0;                            // 0x0066b060: sw $a0, 0xd20($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0066b064: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0066b068: div $zero, $a0, $v1
    /* nop */                                                   // 0x0066b06c: nop 
    /* nop */                                                   // 0x0066b070: nop 
    v1 = lo;                                                    // 0x0066b074: mflo $v1
    *(uint16_t*)((s0) + 0xd2c) = v1;                            // 0x0066b078: sh $v1, 0xd2c($s0)
    v1 = *(uint8_t*)((s0) + 0xd39);                             // 0x0066b07c: lbu $v1, 0xd39($s0)
    v1 = v1 ^ 1;                                                // 0x0066b080: xori $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd39) = v1;                             // 0x0066b084: sb $v1, 0xd39($s0)
    v1 = v1 & 0xff;                                             // 0x0066b088: andi $v1, $v1, 0xff
    if (v1 == 0) goto label_0x66b1cc;                           // 0x0066b08c: beqz $v1, 0x66b1cc
    /* nop */                                                   // 0x0066b090: nop 
label_0x66b094:
    v1 = *(uint8_t*)((s0) + 0xd39);                             // 0x0066b094: lbu $v1, 0xd39($s0)
    v1 = v1 & 2;                                                // 0x0066b098: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x66b12c;                           // 0x0066b09c: beqz $v1, 0x66b12c
    /* nop */                                                   // 0x0066b0a0: nop 
    v0 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066b0a4: lbu $v0, 0xd3f($s0)
    a2 = 1;                                                     // 0x0066b0a8: addiu $a2, $zero, 1
    v0 = v0 + 1;                                                // 0x0066b0ac: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xd3f) = v0;                             // 0x0066b0b0: sb $v0, 0xd3f($s0)
    v0 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066b0b4: lbu $v0, 0xd3f($s0)
    v0 = v0 & 7;                                                // 0x0066b0b8: andi $v0, $v0, 7
    *(uint8_t*)((s0) + 0xd3f) = v0;                             // 0x0066b0bc: sb $v0, 0xd3f($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x0066b0c0: lbu $v0, 0xb37($s0)
    if (v0 != a2) goto label_0x66b0f4;                          // 0x0066b0c4: bne $v0, $a2, 0x66b0f4
    /* nop */                                                   // 0x0066b0c8: nop 
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066b0cc: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d10;  // gp-0x73e0                              // 0x0066b0d0: addiu $v0, $gp, -0x73e0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066b0d4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0066b0d8: move $a0, $s0
    v0 = v0 + v1;                                               // 0x0066b0dc: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0066b0e0: lbu $a1, 0($v0)
    func_00669b60();  // 669b60                                 // 0x0066b0e4: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x0066b0e8: mov.s $f13, $f12
    goto label_0x66b118;                                        // 0x0066b0ec: b 0x66b118
    v1 = *(uint8_t*)((s0) + 0xd39);                             // 0x0066b0f0: lbu $v1, 0xd39($s0)
label_0x66b0f4:
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x0066b0f4: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d18;  // gp-0x73d8                              // 0x0066b0f8: addiu $v0, $gp, -0x73d8
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066b0fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0066b100: move $a0, $s0
    v0 = v0 + v1;                                               // 0x0066b104: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0066b108: lbu $a1, 0($v0)
    func_00669b60();  // 669b60                                 // 0x0066b10c: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x0066b110: mov.s $f13, $f12
    v1 = *(uint8_t*)((s0) + 0xd39);                             // 0x0066b114: lbu $v1, 0xd39($s0)
label_0x66b118:
    v1 = v1 ^ 2;                                                // 0x0066b118: xori $v1, $v1, 2
    *(uint8_t*)((s0) + 0xd39) = v1;                             // 0x0066b11c: sb $v1, 0xd39($s0)
    v1 = v1 & 0xff;                                             // 0x0066b120: andi $v1, $v1, 0xff
    if (v1 == 0) goto label_0x66b1cc;                           // 0x0066b124: beqz $v1, 0x66b1cc
    /* nop */                                                   // 0x0066b128: nop 
label_0x66b12c:
    v1 = *(uint8_t*)((s0) + 0xd39);                             // 0x0066b12c: lbu $v1, 0xd39($s0)
    v1 = v1 & 4;                                                // 0x0066b130: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x66b1cc;                           // 0x0066b134: beqz $v1, 0x66b1cc
    /* nop */                                                   // 0x0066b138: nop 
    t1 = *(uint8_t*)((s0) + 0xd3d);                             // 0x0066b13c: lbu $t1, 0xd3d($s0)
    t0 = 0x00249d40;  // gp-0x73b0                              // 0x0066b140: addiu $t0, $gp, -0x73b0
    a1 = 0x75 << 16;                                            // 0x0066b144: lui $a1, 0x75
    v1 = 0x75 << 16;                                            // 0x0066b148: lui $v1, 0x75
    v0 = 0x48 << 16;                                            // 0x0066b14c: lui $v0, 0x48
    a1 = 0x00757bc6;  // a1 + 0x7bc6                            // 0x0066b150: addiu $a1, $a1, 0x7bc6
    a3 = 1;                                                     // 0x0066b154: addiu $a3, $zero, 1
    v1 = 0x00757bc7;  // v1 + 0x7bc7                            // 0x0066b158: addiu $v1, $v1, 0x7bc7
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0066b15c: addiu $v0, $v0, -0x42d0
    a0 = sp + 0x28;                                             // 0x0066b160: addiu $a0, $sp, 0x28
    a2 = s0 + 0x38;                                             // 0x0066b164: addiu $a2, $s0, 0x38
    t0 = t0 + t1;                                               // 0x0066b168: addu $t0, $t0, $t1
    t1 = *(uint8_t*)(t0);                                       // 0x0066b16c: lbu $t1, 0($t0)
    t0 = t1 << 4;                                               // 0x0066b170: sll $t0, $t1, 4
    t0 = t0 - t1;                                               // 0x0066b174: subu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x0066b178: sll $t0, $t0, 2
    a1 = a1 + t0;                                               // 0x0066b17c: addu $a1, $a1, $t0
    v1 = v1 + t0;                                               // 0x0066b180: addu $v1, $v1, $t0
    *(uint8_t*)(a1) = a3;                                       // 0x0066b184: sb $a3, 0($a1)
    *(uint8_t*)(v1) = 0;                                        // 0x0066b188: sb $zero, 0($v1)
    a1 = *(uint8_t*)((s0) + 0xd3e);                             // 0x0066b18c: lbu $a1, 0xd3e($s0)
    v1 = a1 << 4;                                               // 0x0066b190: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0066b194: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x0066b198: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0066b19c: addu $v0, $v0, $v1
    func_00349f50();  // 349f50                                 // 0x0066b1a0: jal 0x349f50
    a1 = v0 + 0x38;                                             // 0x0066b1a4: addiu $a1, $v0, 0x38
    a0 = 0x1c;                                                  // 0x0066b1a8: addiu $a0, $zero, 0x1c
    v1 = 0x5a;                                                  // 0x0066b1ac: addiu $v1, $zero, 0x5a
    *(uint8_t*)((s0) + 0xd41) = a0;                             // 0x0066b1b0: sb $a0, 0xd41($s0)
    *(uint8_t*)((s0) + 0xd42) = a0;                             // 0x0066b1b4: sb $a0, 0xd42($s0)
    *(uint16_t*)((s0) + 0xd2a) = v1;                            // 0x0066b1b8: sh $v1, 0xd2a($s0)
    v1 = *(uint8_t*)((s0) + 0xd39);                             // 0x0066b1bc: lbu $v1, 0xd39($s0)
    v1 = v1 ^ 4;                                                // 0x0066b1c0: xori $v1, $v1, 4
    *(uint8_t*)((s0) + 0xd39) = v1;                             // 0x0066b1c4: sb $v1, 0xd39($s0)
    v1 = v1 & 0xff;                                             // 0x0066b1c8: andi $v1, $v1, 0xff
label_0x66b1cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066b1cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066b1d0: lq $s0, 0($sp)
    return;                                                     // 0x0066b1d4: jr $ra
    sp = sp + 0x30;                                             // 0x0066b1d8: addiu $sp, $sp, 0x30
}