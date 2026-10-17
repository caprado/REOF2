void func_006f2fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f2fc0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f2fc4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f2fc8: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006f2fcc: move $s6, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f2fd0: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006f2fd4: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2fd8: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006f2fdc: move $s3, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006f2fe0: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006f2fe4: move $s2, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f2fe8: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006f2fec: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f2ff0: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f2ff4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f2ff8: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f2ffc: lw $v1, 0x54($s2)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f3000: lw $v0, 0xa4($v1)
    if (v0 == 0) goto label_0x6f301c;                           // 0x006f3004: beqz $v0, 0x6f301c
    s0 = 0;                                                     // 0x006f3008: move $s0, $zero
    func_006f31c0();  // 6f31c0                                 // 0x006f300c: jal 0x6f31c0
    /* nop */                                                   // 0x006f3010: nop 
    goto label_0x6f3194;                                        // 0x006f3014: b 0x6f3194
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f3018: ld $ra, 0x90($sp)
label_0x6f301c:
    v0 = *(int32_t*)((v1) + 0x10c);                             // 0x006f301c: lw $v0, 0x10c($v1)
    if (v0 == 0) goto label_0x6f3038;                           // 0x006f3020: beqz $v0, 0x6f3038
    /* nop */                                                   // 0x006f3024: nop 
    func_006f3c58();  // 6f3c58                                 // 0x006f3028: jal 0x6f3c58
    a0 = s2;                                                    // 0x006f302c: move $a0, $s2
    if (v0 <= 0) goto label_0x6f3194;                           // 0x006f3030: blez $v0, 0x6f3194
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f3034: ld $ra, 0x90($sp)
label_0x6f3038:
    if (s3 == 0) goto label_0x6f3190;                           // 0x006f3038: beqz $s3, 0x6f3190
    v0 = 0;                                                     // 0x006f303c: move $v0, $zero
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f3040: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((s2) + 0xb0);                              // 0x006f3044: lw $v1, 0xb0($s2)
    s7 = v0 + 0x9c;                                             // 0x006f3048: addiu $s7, $v0, 0x9c
    if (v1 == 0) goto label_0x6f306c;                           // 0x006f304c: beqz $v1, 0x6f306c
    s1 = v0 + 0xcc;                                             // 0x006f3050: addiu $s1, $v0, 0xcc
    v0 = *(int32_t*)((s2) + 0x7c);                              // 0x006f3054: lw $v0, 0x7c($s2)
    if (v0 == 0) { s0 = 1; goto label_0x6f3070; }               // 0x006f3058: beqzl $v0, 0x6f3070
    /* (delay slot executed only when the branch above is taken) */  // 0x006f305c: addiu $s0, $zero, 1
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006f3060: lw $v0, 0x78($s2)
    if (v0 != 0) goto label_0x6f3070;                           // 0x006f3064: bnez $v0, 0x6f3070
    /* nop */                                                   // 0x006f3068: nop 
label_0x6f306c:
    s0 = 1;                                                     // 0x006f306c: addiu $s0, $zero, 1
label_0x6f3070:
    if (s0 != 0) goto label_0x6f307c;                           // 0x006f3070: bnez $s0, 0x6f307c
    fp = 0;                                                     // 0x006f3074: move $fp, $zero
    fp = *(int32_t*)((s2) + 0x74);                              // 0x006f3078: lw $fp, 0x74($s2)
label_0x6f307c:
    s0 = *(int32_t*)((s7) + 0x10);                              // 0x006f307c: lw $s0, 0x10($s7)
    a1 = s6;                                                    // 0x006f3080: move $a1, $s6
    a2 = s3;                                                    // 0x006f3084: move $a2, $s3
    *(uint8_t*)(s0) = s5;                                       // 0x006f3088: sb $s5, 0($s0)
    *(uint32_t*)(s1) = s5;                                      // 0x006f308c: sw $s5, 0($s1)
    s0 = s0 + 1;                                                // 0x006f3090: addiu $s0, $s0, 1
    v0 = *(int32_t*)(s2);                                       // 0x006f3094: lw $v0, 0($s2)
    v0 = v0 >> 8;                                               // 0x006f3098: sra $v0, $v0, 8
    *(uint8_t*)(s0) = v0;                                       // 0x006f309c: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f30a0: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(s2);                                       // 0x006f30a4: lbu $v0, 0($s2)
    s4 = s0 + 1;                                                // 0x006f30a8: addiu $s4, $s0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x006f30ac: sb $v0, 0($s0)
    s0 = s4 + 2;                                                // 0x006f30b0: addiu $s0, $s4, 2
    *(uint32_t*)((s1) + 4) = s3;                                // 0x006f30b4: sw $s3, 4($s1)
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006f30b8: sw $s0, 0xc($s1)
    a0 = s0;                                                    // 0x006f30bc: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x006f30c0: jal 0x107ab8
    *(uint32_t*)((s1) + 0x10) = s6;                             // 0x006f30c4: sw $s6, 0x10($s1)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006f30c8: lw $v1, 0xc($s1)
    if (fp == 0) goto label_0x6f3110;                           // 0x006f30cc: beqz $fp, 0x6f3110
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006f30d0: sw $v1, 0x10($s1)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006f30d4: lw $v0, 8($s2)
    a0 = s2;                                                    // 0x006f30d8: move $a0, $s2
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f30dc: lw $a1, 4($s1)
    a2 = 1;                                                     // 0x006f30e0: addiu $a2, $zero, 1
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f30e4: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006f30e8: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006f30ec: jalr $v0
    a1 = s0 + a1;                                               // 0x006f30f0: addu $a1, $s0, $a1
    if (v0 <= 0) goto label_0x6f3190;                           // 0x006f30f4: blez $v0, 0x6f3190
    v0 = -1;                                                    // 0x006f30f8: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f30fc: lw $v0, 4($s1)
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006f3100: sw $s0, 0xc($s1)
    v0 = v0 + fp;                                               // 0x006f3104: addu $v0, $v0, $fp
    *(uint32_t*)((s1) + 0x10) = s0;                             // 0x006f3108: sw $s0, 0x10($s1)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f310c: sw $v0, 4($s1)
label_0x6f3110:
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006f3110: lw $v0, 8($s2)
    a0 = s2;                                                    // 0x006f3114: move $a0, $s2
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f3118: lw $v1, 0x54($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006f311c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006f3120: jalr $v0
    a1 = 1;                                                     // 0x006f3124: addiu $a1, $zero, 1
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006f3128: lw $v1, 4($s1)
    a0 = s2;                                                    // 0x006f312c: move $a0, $s2
    a1 = s5;                                                    // 0x006f3130: move $a1, $s5
    a2 = s6;                                                    // 0x006f3134: move $a2, $s6
    v1 = (unsigned)v1 >> 8;                                     // 0x006f3138: srl $v1, $v1, 8
    a3 = s3;                                                    // 0x006f313c: move $a3, $s3
    *(uint8_t*)(s4) = v1;                                       // 0x006f3140: sb $v1, 0($s4)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x006f3144: lbu $v0, 4($s1)
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x006f3148: sb $v0, 1($s4)
    *(uint32_t*)(s1) = s5;                                      // 0x006f314c: sw $s5, 0($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f3150: lw $v0, 4($s1)
    v0 = v0 + 5;                                                // 0x006f3154: addiu $v0, $v0, 5
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f3158: sw $v0, 4($s1)
    *(uint32_t*)((s7) + 8) = v0;                                // 0x006f315c: sw $v0, 8($s7)
    *(uint32_t*)((s7) + 0xc) = 0;                               // 0x006f3160: sw $zero, 0xc($s7)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f3164: lw $v0, 0x54($s2)
    *(uint32_t*)((v0) + 0xe8) = s3;                             // 0x006f3168: sw $s3, 0xe8($v0)
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f316c: lw $v1, 0x54($s2)
    *(uint32_t*)((v1) + 0xf4) = s6;                             // 0x006f3170: sw $s6, 0xf4($v1)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f3174: lw $v0, 0x54($s2)
    *(uint32_t*)((v0) + 0xec) = s5;                             // 0x006f3178: sw $s5, 0xec($v0)
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f317c: lw $v1, 0x54($s2)
    func_006f31c0();  // 6f31c0                                 // 0x006f3180: jal 0x6f31c0
    *(uint32_t*)((v1) + 0xf0) = s3;                             // 0x006f3184: sw $s3, 0xf0($v1)
    goto label_0x6f3194;                                        // 0x006f3188: b 0x6f3194
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f318c: ld $ra, 0x90($sp)
label_0x6f3190:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f3190: ld $ra, 0x90($sp)
label_0x6f3194:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006f3194: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f3198: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f319c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f31a0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f31a4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f31a8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f31ac: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f31b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f31b4: ld $s0, 0($sp)
    return;                                                     // 0x006f31b8: jr $ra
    sp = sp + 0xa0;                                             // 0x006f31bc: addiu $sp, $sp, 0xa0
}