void func_0067b030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067b030: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x0067b034: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067b038: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067b03c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb36);                             // 0x0067b040: lbu $v1, 0xb36($a0)
    if (v1 != v0) goto label_0x67b0d8;                          // 0x0067b044: bne $v1, $v0, 0x67b0d8
    s0 = a0;                                                    // 0x0067b048: move $s0, $a0
    func_0057e600();  // 57e600                                 // 0x0067b04c: jal 0x57e600
    /* nop */                                                   // 0x0067b050: nop 
    if (v0 == 0) goto label_0x67b0a8;                           // 0x0067b054: beqz $v0, 0x67b0a8
    a0 = s0;                                                    // 0x0067b058: move $a0, $s0
    a1 = 0xe;                                                   // 0x0067b05c: addiu $a1, $zero, 0xe
    func_001b8a80();  // 1b8a80                                 // 0x0067b060: jal 0x1b8a80
    a2 = 0;                                                     // 0x0067b064: move $a2, $zero
    a2 = 1;                                                     // 0x0067b068: addiu $a2, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x0067b06c: sb $a2, 0xc9e($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067b070: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x2000;                                           // 0x0067b074: ori $v0, $v0, 0x2000
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067b078: sw $v0, 0xcb0($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x0067b07c: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x67b0a0;                           // 0x0067b080: bnez $v0, 0x67b0a0
    a0 = s0;                                                    // 0x0067b084: move $a0, $s0
    a0 = s0;                                                    // 0x0067b088: move $a0, $s0
    a1 = 2;                                                     // 0x0067b08c: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x0067b090: jal 0x685980
    a2 = 0;                                                     // 0x0067b094: move $a2, $zero
    goto label_0x67b0ac;                                        // 0x0067b098: b 0x67b0ac
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0067b09c: lbu $a1, 0xbb9($s0)
label_0x67b0a0:
    func_00685980();  // 685980                                 // 0x0067b0a0: jal 0x685980
    a1 = 2;                                                     // 0x0067b0a4: addiu $a1, $zero, 2
label_0x67b0a8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0067b0a8: lbu $a1, 0xbb9($s0)
label_0x67b0ac:
    v0 = 0x73 << 16;                                            // 0x0067b0ac: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x0067b0b0: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x0067b0b4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067b0b8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0067b0bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067b0c0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0067b0c4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0067b0c8: jal 0x55eb00
    a0 = s0;                                                    // 0x0067b0cc: move $a0, $s0
    goto label_0x67b118;                                        // 0x0067b0d0: b 0x67b118
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b0d4: ld $ra, 0x10($sp)
label_0x67b0d8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0067b0d8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0067b0dc: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x0067b0e0: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x0067b0e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067b0e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0067b0ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067b0f0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x0067b0f4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0067b0f8: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067b0fc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067b100: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67b114;                           // 0x0067b104: blez $v1, 0x67b114
    a0 = s0;                                                    // 0x0067b108: move $a0, $s0
    func_006882f0();  // 6882f0                                 // 0x0067b10c: jal 0x6882f0
    /* nop */                                                   // 0x0067b110: nop 
label_0x67b114:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b114: ld $ra, 0x10($sp)
label_0x67b118:
    s0 = *(vec128_t*)(sp);                                      // 0x0067b118: lq $s0, 0($sp)
    return;                                                     // 0x0067b11c: jr $ra
    sp = sp + 0x20;                                             // 0x0067b120: addiu $sp, $sp, 0x20
}