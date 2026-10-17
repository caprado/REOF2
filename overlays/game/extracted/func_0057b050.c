void func_0057b050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057b050: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057b054: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057b058: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057b05c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0057b060: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057b064: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x0057b068: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0057b06c: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x0057b070: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057b074: swc1 $f20, 0($sp)
    if (s2 == 0) goto label_0x57b088;                           // 0x0057b078: beqz $s2, 0x57b088
    FPU_F21 = FPU_F12;                                          // 0x0057b07c: mov.s $f21, $f12
    if (s1 != 0) goto label_0x57b090;                           // 0x0057b080: bnez $s1, 0x57b090
    /* nop */                                                   // 0x0057b084: nop 
label_0x57b088:
    goto label_0x57b220;                                        // 0x0057b088: b 0x57b220
    v0 = 0;                                                     // 0x0057b08c: move $v0, $zero
label_0x57b090:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x0057b090: lbu $v1, 8($s2)
    v0 = 2;                                                     // 0x0057b094: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x57b0a8;                          // 0x0057b098: bne $v1, $v0, 0x57b0a8
    v0 = 0;                                                     // 0x0057b09c: move $v0, $zero
    goto label_0x57b224;                                        // 0x0057b0a0: b 0x57b224
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057b0a4: ld $ra, 0x40($sp)
label_0x57b0a8:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0057b0a8: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x8dc8;                                           // 0x0057b0ac: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x57b0c0;                           // 0x0057b0b0: beqz $v0, 0x57b0c0
    v0 = 0;                                                     // 0x0057b0b4: move $v0, $zero
    goto label_0x57b220;                                        // 0x0057b0b8: b 0x57b220
    /* nop */                                                   // 0x0057b0bc: nop 
label_0x57b0c0:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0057b0c0: lbu $v1, 0x54b($s1)
    v0 = 0x2b;                                                  // 0x0057b0c4: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x57b104;                          // 0x0057b0c8: beq $v1, $v0, 0x57b104
    v0 = 0;                                                     // 0x0057b0cc: move $v0, $zero
    v0 = 0xd;                                                   // 0x0057b0d0: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x57b100;                          // 0x0057b0d4: beq $v1, $v0, 0x57b100
    v0 = 0xb0;                                                  // 0x0057b0d8: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x57b100;                          // 0x0057b0dc: beq $v1, $v0, 0x57b100
    /* nop */                                                   // 0x0057b0e0: nop 
    v0 = 0xa0;                                                  // 0x0057b0e4: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x57b100;                          // 0x0057b0e8: beq $v1, $v0, 0x57b100
    v0 = 0x90;                                                  // 0x0057b0ec: addiu $v0, $zero, 0x90
    if (v1 == v0) goto label_0x57b100;                          // 0x0057b0f0: beq $v1, $v0, 0x57b100
    /* nop */                                                   // 0x0057b0f4: nop 
    goto label_0x57b10c;                                        // 0x0057b0f8: b 0x57b10c
    a0 = s1;                                                    // 0x0057b0fc: move $a0, $s1
label_0x57b100:
    v0 = 0;                                                     // 0x0057b100: move $v0, $zero
label_0x57b104:
    goto label_0x57b220;                                        // 0x0057b104: b 0x57b220
    /* nop */                                                   // 0x0057b108: nop 
label_0x57b10c:
    func_00639f10();  // 639f10                                 // 0x0057b10c: jal 0x639f10
    a1 = 0;                                                     // 0x0057b110: move $a1, $zero
    if (v0 == 0) goto label_0x57b124;                           // 0x0057b114: beqz $v0, 0x57b124
    a0 = s1;                                                    // 0x0057b118: move $a0, $s1
    goto label_0x57b220;                                        // 0x0057b11c: b 0x57b220
    v0 = 0;                                                     // 0x0057b120: move $v0, $zero
label_0x57b124:
    func_0063c9e0();  // 63c9e0                                 // 0x0057b124: jal 0x63c9e0
    /* nop */                                                   // 0x0057b128: nop 
    if (v0 == 0) goto label_0x57b13c;                           // 0x0057b12c: beqz $v0, 0x57b13c
    /* nop */                                                   // 0x0057b130: nop 
    goto label_0x57b220;                                        // 0x0057b134: b 0x57b220
    v0 = 0;                                                     // 0x0057b138: move $v0, $zero
label_0x57b13c:
    if (s0 != 0) goto label_0x57b14c;                           // 0x0057b13c: bnez $s0, 0x57b14c
    v0 = 0;                                                     // 0x0057b140: move $v0, $zero
    goto label_0x57b220;                                        // 0x0057b144: b 0x57b220
    /* nop */                                                   // 0x0057b148: nop 
label_0x57b14c:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0057b14c: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x0057b150: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x57b180;                          // 0x0057b154: beq $v1, $v0, 0x57b180
    /* nop */                                                   // 0x0057b158: nop 
    if (v1 == 0) goto label_0x57b16c;                           // 0x0057b15c: beqz $v1, 0x57b16c
    /* nop */                                                   // 0x0057b160: nop 
    goto label_0x57b194;                                        // 0x0057b164: b 0x57b194
    a0 = s2 + 0x38;                                             // 0x0057b168: addiu $a0, $s2, 0x38
label_0x57b16c:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x0057b16c: lb $a1, 3($s1)
    func_0057dea0();  // 57dea0                                 // 0x0057b170: jal 0x57dea0
    a0 = s2;                                                    // 0x0057b174: move $a0, $s2
    goto label_0x57b1a0;                                        // 0x0057b178: b 0x57b1a0
    FPU_F20 = FPU_F0;                                           // 0x0057b17c: mov.s $f20, $f0
label_0x57b180:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x0057b180: lb $a1, 3($s1)
    func_0057e260();  // 57e260                                 // 0x0057b184: jal 0x57e260
    a0 = s2;                                                    // 0x0057b188: move $a0, $s2
    goto label_0x57b1a0;                                        // 0x0057b18c: b 0x57b1a0
    FPU_F20 = FPU_F0;                                           // 0x0057b190: mov.s $f20, $f0
label_0x57b194:
    func_00191ac0();  // 191ac0                                 // 0x0057b194: jal 0x191ac0
    a1 = s1 + 0x38;                                             // 0x0057b198: addiu $a1, $s1, 0x38
    FPU_F20 = FPU_F0;                                           // 0x0057b19c: mov.s $f20, $f0
label_0x57b1a0:
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x0057b1a0: c.lt.s $f21, $f20
    if (!FPU_cond) goto label_0x57b1b4;                         // 0x0057b1a4: bc1f 0x57b1b4
    a2 = s0;                                                    // 0x0057b1a8: move $a2, $s0
    goto label_0x57b220;                                        // 0x0057b1ac: b 0x57b220
    v0 = 0;                                                     // 0x0057b1b0: move $v0, $zero
label_0x57b1b4:
    a0 = s2;                                                    // 0x0057b1b4: move $a0, $s2
    func_0057b240();  // 57b240                                 // 0x0057b1b8: jal 0x57b240
    a1 = s1;                                                    // 0x0057b1bc: move $a1, $s1
    v0 = v0 & 0xff;                                             // 0x0057b1c0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x57b21c;                           // 0x0057b1c4: bnez $v0, 0x57b21c
    /* nop */                                                   // 0x0057b1c8: nop 
    v0 = 0x4396 << 16;                                          // 0x0057b1cc: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b1d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057b1d4: nop 
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0057b1d8: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x57b1fc;                          // 0x0057b1dc: bc1t 0x57b1fc
    /* nop */                                                   // 0x0057b1e0: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0057b1e4: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x800;                                            // 0x0057b1e8: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x57b1fc;                           // 0x0057b1ec: beqz $v0, 0x57b1fc
    v0 = 1;                                                     // 0x0057b1f0: addiu $v0, $zero, 1
    goto label_0x57b220;                                        // 0x0057b1f4: b 0x57b220
    /* nop */                                                   // 0x0057b1f8: nop 
label_0x57b1fc:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x0057b1fc: lb $a1, 3($s1)
    func_0057e190();  // 57e190                                 // 0x0057b200: jal 0x57e190
    a0 = s2;                                                    // 0x0057b204: move $a0, $s2
    v0 = v0 & 0xff;                                             // 0x0057b208: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x57b21c;                           // 0x0057b20c: bnez $v0, 0x57b21c
    /* nop */                                                   // 0x0057b210: nop 
    goto label_0x57b220;                                        // 0x0057b214: b 0x57b220
    v0 = 1;                                                     // 0x0057b218: addiu $v0, $zero, 1
label_0x57b21c:
    v0 = 0;                                                     // 0x0057b21c: move $v0, $zero
label_0x57b220:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057b220: ld $ra, 0x40($sp)
label_0x57b224:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0057b224: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057b228: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057b22c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057b230: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b234: lq $s0, 0x10($sp)
    return;                                                     // 0x0057b238: jr $ra
    sp = sp + 0x50;                                             // 0x0057b23c: addiu $sp, $sp, 0x50
}