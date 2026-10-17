void func_0062e010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0062e010: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0062e014: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0062e018: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062e01c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062e020: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x24);                              // 0x0062e024: lw $s2, 0x24($a0)
    if (s2 != 0) goto label_0x62e038;                           // 0x0062e028: bnez $s2, 0x62e038
    s1 = a0;                                                    // 0x0062e02c: move $s1, $a0
    goto label_0x62e154;                                        // 0x0062e030: b 0x62e154
    v0 = 0;                                                     // 0x0062e034: move $v0, $zero
label_0x62e038:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0062e038: sb $zero, 0xa($s1)
    a1 = 0x2aa8;                                                // 0x0062e03c: addiu $a1, $zero, 0x2aa8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0062e040: sb $zero, 0xb($s1)
    FPU_F12 = *(float*)((s1) + 0xbd8);  // Load float           // 0x0062e044: lwc1 $f12, 0xbd8($s1)
    func_0057a8e0();  // 57a8e0                                 // 0x0062e048: jal 0x57a8e0
    a2 = 0x19;                                                  // 0x0062e04c: addiu $a2, $zero, 0x19
    s0 = (int64_t)v0 << 0x38;                                   // 0x0062e050: dsll32 $s0, $v0, 0x18
    v1 = 4;                                                     // 0x0062e054: addiu $v1, $zero, 4
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0062e058: dsra32 $s0, $s0, 0x18
    if (s0 == v1) goto label_0x62e13c;                          // 0x0062e05c: beq $s0, $v1, 0x62e13c
    a0 = s1;                                                    // 0x0062e060: move $a0, $s1
    v0 = 3;                                                     // 0x0062e064: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x62e0b8;                          // 0x0062e068: beq $s0, $v0, 0x62e0b8
    a0 = 1;                                                     // 0x0062e06c: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x0062e070: addiu $a0, $zero, 1
    if (s0 == a0) goto label_0x62e084;                          // 0x0062e074: beq $s0, $a0, 0x62e084
    /* nop */                                                   // 0x0062e078: nop 
    goto label_0x62e14c;                                        // 0x0062e07c: b 0x62e14c
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062e080: sb $a0, 8($s1)
label_0x62e084:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e084: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062e088: sb $a0, 8($s1)
    v0 = v0 & 0xffff;                                           // 0x0062e08c: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x0062e090: andi $v0, $v0, 0xf
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x0062e094: slti $at, $v0, 0xa
    if (at == 0) goto label_0x62e0ac;                           // 0x0062e098: beqz $at, 0x62e0ac
    /* nop */                                                   // 0x0062e09c: nop 
    v0 = 6;                                                     // 0x0062e0a0: addiu $v0, $zero, 6
    goto label_0x62e150;                                        // 0x0062e0a4: b 0x62e150
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e0a8: sb $v0, 9($s1)
label_0x62e0ac:
    v0 = 7;                                                     // 0x0062e0ac: addiu $v0, $zero, 7
    goto label_0x62e150;                                        // 0x0062e0b0: b 0x62e150
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e0b4: sb $v0, 9($s1)
label_0x62e0b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e0b8: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e0bc: nop 
    v0 = v0 & 0xffff;                                           // 0x0062e0c0: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x0062e0c4: andi $v0, $v0, 0xf
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x0062e0c8: slti $at, $v0, 0xa
    if (at == 0) goto label_0x62e104;                           // 0x0062e0cc: beqz $at, 0x62e104
    /* nop */                                                   // 0x0062e0d0: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0062e0d4: lw $v0, 0xbb8($s2)
    v0 = v0 & 0x8dc8;                                           // 0x0062e0d8: andi $v0, $v0, 0x8dc8
    if (v0 != 0) goto label_0x62e104;                           // 0x0062e0dc: bnez $v0, 0x62e104
    /* nop */                                                   // 0x0062e0e0: nop 
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x0062e0e4: lbu $v1, 0xbfc($s1)
    v0 = 2;                                                     // 0x0062e0e8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x62e104;                          // 0x0062e0ec: beq $v1, $v0, 0x62e104
    a0 = s1;                                                    // 0x0062e0f0: move $a0, $s1
    func_0062dda0();  // 62dda0                                 // 0x0062e0f4: jal 0x62dda0
    /* nop */                                                   // 0x0062e0f8: nop 
    goto label_0x62e154;                                        // 0x0062e0fc: b 0x62e154
    v0 = s0;                                                    // 0x0062e100: move $v0, $s0
label_0x62e104:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0062e104: lwc1 $f1, 0xbec($s1)
    FPU_F0 = *(float*)((s1) + 0xbd4);  // Load float            // 0x0062e108: lwc1 $f0, 0xbd4($s1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062e10c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x62e12c;                         // 0x0062e110: bc1f 0x62e12c
    v1 = 1;                                                     // 0x0062e114: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x0062e118: addiu $v1, $zero, 1
    v0 = 5;                                                     // 0x0062e11c: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062e120: sb $v1, 8($s1)
    goto label_0x62e150;                                        // 0x0062e124: b 0x62e150
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e128: sb $v0, 9($s1)
label_0x62e12c:
    v0 = 4;                                                     // 0x0062e12c: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062e130: sb $v1, 8($s1)
    goto label_0x62e150;                                        // 0x0062e134: b 0x62e150
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e138: sb $v0, 9($s1)
label_0x62e13c:
    func_0062dda0();  // 62dda0                                 // 0x0062e13c: jal 0x62dda0
    /* nop */                                                   // 0x0062e140: nop 
    goto label_0x62e150;                                        // 0x0062e144: b 0x62e150
    /* nop */                                                   // 0x0062e148: nop 
label_0x62e14c:
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062e14c: sb $v1, 9($s1)
label_0x62e150:
    v0 = s0;                                                    // 0x0062e150: move $v0, $s0
label_0x62e154:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0062e154: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0062e158: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062e15c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062e160: lq $s0, 0($sp)
    return;                                                     // 0x0062e164: jr $ra
    sp = sp + 0x40;                                             // 0x0062e168: addiu $sp, $sp, 0x40
}