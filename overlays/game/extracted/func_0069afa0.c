void func_0069afa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069afa0: addiu $sp, $sp, -0x20
    a1 = 7;                                                     // 0x0069afa4: addiu $a1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069afa8: sd $ra, 0x10($sp)
    v1 = 3;                                                     // 0x0069afac: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x0069afb0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0069afb4: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0069afb8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0069afbc: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0069afc0: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069afc4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69b158;                          // 0x0069afc8: beq $a1, $v1, 0x69b158
    s0 = a0;                                                    // 0x0069afcc: move $s0, $a0
    v1 = 2;                                                     // 0x0069afd0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69b0dc;                          // 0x0069afd4: beq $a1, $v1, 0x69b0dc
    v1 = 1;                                                     // 0x0069afd8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69b078;                          // 0x0069afdc: beq $a1, $v1, 0x69b078
    /* nop */                                                   // 0x0069afe0: nop 
    if (a1 == 0) goto label_0x69b004;                           // 0x0069afe4: beqz $a1, 0x69b004
    v1 = 0xff;                                                  // 0x0069afe8: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69affc;                          // 0x0069afec: beq $a1, $v1, 0x69affc
    /* nop */                                                   // 0x0069aff0: nop 
    goto label_0x69b1ac;                                        // 0x0069aff4: b 0x69b1ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069aff8: ld $ra, 0x10($sp)
label_0x69affc:
    v0 = 0x40;                                                  // 0x0069affc: addiu $v0, $zero, 0x40
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0069b000: sb $v0, 0xc54($s0)
label_0x69b004:
    v0 = 0x3f80 << 16;                                          // 0x0069b004: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x0069b008: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b00c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x0069b010: sb $v1, 0xc9e($s0)
    func_0055eb00();  // 55eb00                                 // 0x0069b014: jal 0x55eb00
    a0 = s0;                                                    // 0x0069b018: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069b01c: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069b020: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69b068;                           // 0x0069b024: beqz $v1, 0x69b068
    /* nop */                                                   // 0x0069b028: nop 
    v0 = 1;                                                     // 0x0069b02c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0069b030: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b034: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069b038: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0069b03c: ori $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0069b040: jal 0x55eff0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069b044: sb $v0, 0x115($s0)
    v1 = 0x4160 << 16;                                          // 0x0069b048: lui $v1, 0x4160
    v0 = 0x4120 << 16;                                          // 0x0069b04c: lui $v0, 0x4120
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0069b050: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0069b054: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b058: mtc1 $v0, $f13
    a1 = 0xe;                                                   // 0x0069b05c: addiu $a1, $zero, 0xe
    func_0069f480();  // 69f480                                 // 0x0069b060: jal 0x69f480
    a2 = 0;                                                     // 0x0069b064: move $a2, $zero
label_0x69b068:
    v1 = *(int8_t*)((s0) + 0xd87);                              // 0x0069b068: lb $v1, 0xd87($s0)
    v1 = v1 + -1;                                               // 0x0069b06c: addiu $v1, $v1, -1
    goto label_0x69b1a8;                                        // 0x0069b070: b 0x69b1a8
    *(uint8_t*)((s0) + 0xd87) = v1;                             // 0x0069b074: sb $v1, 0xd87($s0)
label_0x69b078:
    v0 = 0x3f80 << 16;                                          // 0x0069b078: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b07c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b080: jal 0x55eb00
    /* nop */                                                   // 0x0069b084: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069b088: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41a0 << 16;                                          // 0x0069b08c: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069b090: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069b094: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069b098: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69b1a8;                          // 0x0069b09c: bc1t 0x69b1a8
    /* nop */                                                   // 0x0069b0a0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069b0a4: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069b0a8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b0ac: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069b0b0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b0b4: mtc1 $zero, $f12
    a1 = 9;                                                     // 0x0069b0b8: addiu $a1, $zero, 9
    a2 = 0;                                                     // 0x0069b0bc: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069b0c0: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069b0c4: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b0c8: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069b0cc: jal 0x55ef80
    a0 = s0;                                                    // 0x0069b0d0: move $a0, $s0
    goto label_0x69b1a8;                                        // 0x0069b0d4: b 0x69b1a8
    /* nop */                                                   // 0x0069b0d8: nop 
label_0x69b0dc:
    v0 = 0x3f80 << 16;                                          // 0x0069b0dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b0e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b0e4: jal 0x55eb00
    /* nop */                                                   // 0x0069b0e8: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069b0ec: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069b0f0: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69b128;                           // 0x0069b0f4: beqz $v1, 0x69b128
    /* nop */                                                   // 0x0069b0f8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069b0fc: lbu $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b100: mtc1 $zero, $f12
    v0 = 0x43c8 << 16;                                          // 0x0069b104: lui $v0, 0x43c8
    a0 = s0;                                                    // 0x0069b108: move $a0, $s0
    a1 = 0x10;                                                  // 0x0069b10c: addiu $a1, $zero, 0x10
    a2 = 0;                                                     // 0x0069b110: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x0069b114: mov.s $f13, $f12
    v1 = v1 + 1;                                                // 0x0069b118: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069b11c: sb $v1, 0xa($s0)
    func_0069f480();  // 69f480                                 // 0x0069b120: jal 0x69f480
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x0069b124: sw $v0, 0x3c($s0)
label_0x69b128:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069b128: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41d0 << 16;                                          // 0x0069b12c: lui $v1, 0x41d0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069b130: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069b134: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069b138: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69b1a8;                          // 0x0069b13c: bc1t 0x69b1a8
    a0 = 1;                                                     // 0x0069b140: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x0069b144: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x0069b148: sb $a0, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x0069b14c: sh $a0, 0x546($s0)
    goto label_0x69b1a8;                                        // 0x0069b150: b 0x69b1a8
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069b154: sb $v1, 0x32($s0)
label_0x69b158:
    v0 = 0x3f80 << 16;                                          // 0x0069b158: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069b15c: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b160: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b164: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069b168: sb $v1, 0x32($s0)
    if (v0 != 0) goto label_0x69b190;                           // 0x0069b16c: bnez $v0, 0x69b190
    v1 = 1;                                                     // 0x0069b170: addiu $v1, $zero, 1
    v0 = 0x41c0 << 16;                                          // 0x0069b174: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b178: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069b17c: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069b180: move $a0, $s0
    if (v0 == 0) goto label_0x69b1a8;                           // 0x0069b184: beqz $v0, 0x69b1a8
    /* nop */                                                   // 0x0069b188: nop 
    v1 = 1;                                                     // 0x0069b18c: addiu $v1, $zero, 1
label_0x69b190:
    a0 = 8;                                                     // 0x0069b190: addiu $a0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0069b194: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x0069b198: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x0069b19c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069b1a0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069b1a4: sb $zero, 0xb($s0)
label_0x69b1a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069b1a8: ld $ra, 0x10($sp)
label_0x69b1ac:
    s0 = *(vec128_t*)(sp);                                      // 0x0069b1ac: lq $s0, 0($sp)
    return;                                                     // 0x0069b1b0: jr $ra
    sp = sp + 0x20;                                             // 0x0069b1b4: addiu $sp, $sp, 0x20
}