void func_006bcee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bcee0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bcee4: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bcee8: sd $s3, 0x50($sp)
    s4 = a1;                                                    // 0x006bceec: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bcef0: sd $s1, 0x30($sp)
    s3 = a0;                                                    // 0x006bcef4: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bcef8: sd $ra, 0x70($sp)
    s1 = a2;                                                    // 0x006bcefc: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bcf00: sd $s2, 0x40($sp)
    if (s3 == 0) goto label_0x6bcf18;                           // 0x006bcf04: beqz $s3, 0x6bcf18
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bcf08: sd $s0, 0x20($sp)
    v0 = *(int32_t*)(s3);                                       // 0x006bcf0c: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6bcf34;                           // 0x006bcf10: bnez $v0, 0x6bcf34
    s0 = v0;                                                    // 0x006bcf14: move $s0, $v0
label_0x6bcf18:
    func_006bf6f8();  // 6bf6f8                                 // 0x006bcf18: jal 0x6bf6f8
    a0 = 3;                                                     // 0x006bcf1c: addiu $a0, $zero, 3
    s0 = v0;                                                    // 0x006bcf20: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)(s4); goto label_0x6bcf38; } // 0x006bcf24: bnezl $s0, 0x6bcf38
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcf28: lw $v0, 0($s4)
    goto label_0x6bd0ac;                                        // 0x006bcf2c: b 0x6bd0ac
    v0 = 0;                                                     // 0x006bcf30: move $v0, $zero
label_0x6bcf34:
    v0 = *(int32_t*)(s4);                                       // 0x006bcf34: lw $v0, 0($s4)
label_0x6bcf38:
    a0 = sp;                                                    // 0x006bcf38: move $a0, $sp
    a1 = sp | 8;                                                // 0x006bcf3c: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006bcf40: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006bcf44: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006bcf48: addiu $a3, $sp, 0x14
    func_006bf080();  // 6bf080                                 // 0x006bcf4c: jal 0x6bf080
    t0 = s1;                                                    // 0x006bcf50: move $t0, $s1
    v0 = v0 & 0x80;                                             // 0x006bcf54: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bd06c;                           // 0x006bcf58: bnez $v0, 0x6bd06c
    s2 = 0x65;                                                  // 0x006bcf5c: addiu $s2, $zero, 0x65
    a2 = *(int32_t*)(sp);                                       // 0x006bcf60: lw $a2, 0($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006bcf64: lw $v0, 0($s4)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006bcf68: ld $a0, 8($sp)
    v0 = a2 - v0;                                               // 0x006bcf6c: subu $v0, $a2, $v0
    v0 = s1 - v0;  // 64-bit                                    // 0x006bcf70: dsubu $v0, $s1, $v0
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006bcf74: slt $v0, $v0, $a0
    if (v0 != 0) goto label_0x6bd06c;                           // 0x006bcf78: bnez $v0, 0x6bd06c
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006bcf7c: lw $v1, 0x10($sp)
    v0 = 3;                                                     // 0x006bcf80: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6bd06c;                          // 0x006bcf84: bne $v1, $v0, 0x6bd06c
    s2 = 0x74;                                                  // 0x006bcf88: addiu $s2, $zero, 0x74
    if (a0 <= 0) goto label_0x6bd06c;                           // 0x006bcf8c: blez $a0, 0x6bd06c
    s2 = 0x86;                                                  // 0x006bcf90: addiu $s2, $zero, 0x86
    s2 = *(uint8_t*)(a2);                                       // 0x006bcf94: lbu $s2, 0($a2)
    v0 = a2 + 1;                                                // 0x006bcf98: addiu $v0, $a2, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bcf9c: sw $v0, 0($sp)
    a0 = -0x10;                                                 // 0x006bcfa0: addiu $a0, $zero, -0x10
    v1 = s2 & 7;                                                // 0x006bcfa4: andi $v1, $s2, 7
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006bcfa8: ld $v0, 0x10($s0)
    v1 = v1 | 8;                                                // 0x006bcfac: ori $v1, $v1, 8
    v0 = v0 & a0;                                               // 0x006bcfb0: and $v0, $v0, $a0
    v1 = v1 | v0;                                               // 0x006bcfb4: or $v1, $v1, $v0
    *(uint64_t*)((s0) + 0x10) = v1;                             // 0x006bcfb8: sd $v1, 0x10($s0)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006bcfbc: ld $v0, 8($sp)
    v1 = v0;                                                    // 0x006bcfc0: move $v1, $v0
    v0 = v0 + -1;                                               // 0x006bcfc4: daddiu $v0, $v0, -1
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x006bcfc8: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x6bd02c;                           // 0x006bcfcc: bnez $v1, 0x6bd02c
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006bcfd0: sd $v0, 8($sp)
    func_006e0128();  // 6e0128                                 // 0x006bcfd4: jal 0x6e0128
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bcfd8: lw $a0, 8($sp)
    s1 = v0;                                                    // 0x006bcfdc: move $s1, $v0
    if (s1 != 0) goto label_0x6bcff0;                           // 0x006bcfe0: bnez $s1, 0x6bcff0
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bcfe4: lw $a2, 8($sp)
    goto label_0x6bd06c;                                        // 0x006bcfe8: b 0x6bd06c
    s2 = 0x21;                                                  // 0x006bcfec: addiu $s2, $zero, 0x21
label_0x6bcff0:
    a0 = s1;                                                    // 0x006bcff0: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006bcff4: jal 0x107ab8
    a1 = *(int32_t*)(sp);                                       // 0x006bcff8: lw $a1, 0($sp)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bcffc: lw $a0, 8($sp)
    v1 = 0xff;                                                  // 0x006bd000: addiu $v1, $zero, 0xff
    v1 = v1 << s2;                                              // 0x006bd004: sllv $v1, $v1, $s2
    a0 = a0 + s1;                                               // 0x006bd008: addu $a0, $a0, $s1
    v0 = *(uint8_t*)((a0) + -1);                                // 0x006bd00c: lbu $v0, -1($a0)
    v0 = v0 & v1;                                               // 0x006bd010: and $v0, $v0, $v1
    *(uint8_t*)((a0) + -1) = v0;                                // 0x006bd014: sb $v0, -1($a0)
    v1 = *(int32_t*)(sp);                                       // 0x006bd018: lw $v1, 0($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bd01c: lw $v0, 8($sp)
    v1 = v1 + v0;                                               // 0x006bd020: addu $v1, $v1, $v0
    goto label_0x6bd034;                                        // 0x006bd024: b 0x6bd034
    *(uint32_t*)(sp) = v1;                                      // 0x006bd028: sw $v1, 0($sp)
label_0x6bd02c:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bd02c: lw $v0, 8($sp)
    s1 = 0;                                                     // 0x006bd030: move $s1, $zero
label_0x6bd034:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bd034: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x6bd048;                           // 0x006bd038: beqz $a0, 0x6bd048
    *(uint32_t*)(s0) = v0;                                      // 0x006bd03c: sw $v0, 0($s0)
    func_006e0178();  // 6e0178                                 // 0x006bd040: jal 0x6e0178
    /* nop */                                                   // 0x006bd044: nop 
label_0x6bd048:
    v0 = 3;                                                     // 0x006bd048: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006bd04c: sw $s1, 8($s0)
    if (s3 == 0) goto label_0x6bd05c;                           // 0x006bd050: beqz $s3, 0x6bd05c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bd054: sw $v0, 4($s0)
    *(uint32_t*)(s3) = s0;                                      // 0x006bd058: sw $s0, 0($s3)
label_0x6bd05c:
    v1 = *(int32_t*)(sp);                                       // 0x006bd05c: lw $v1, 0($sp)
    v0 = s0;                                                    // 0x006bd060: move $v0, $s0
    goto label_0x6bd0ac;                                        // 0x006bd064: b 0x6bd0ac
    *(uint32_t*)(s4) = v1;                                      // 0x006bd068: sw $v1, 0($s4)
label_0x6bd06c:
    a2 = s2;                                                    // 0x006bd06c: move $a2, $s2
    a0 = 0xd;                                                   // 0x006bd070: addiu $a0, $zero, 0xd
    a1 = 0x7b;                                                  // 0x006bd074: addiu $a1, $zero, 0x7b
    a3 = 0;                                                     // 0x006bd078: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bd07c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bd080: move $t0, $zero
    if (s0 == 0) goto label_0x6bd0ac;                           // 0x006bd084: beqz $s0, 0x6bd0ac
    v0 = 0;                                                     // 0x006bd088: move $v0, $zero
    if (s3 == 0) goto label_0x6bd0a0;                           // 0x006bd08c: beqz $s3, 0x6bd0a0
    /* nop */                                                   // 0x006bd090: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006bd094: lw $v0, 0($s3)
    if (v0 == s0) goto label_0x6bd0ac;                          // 0x006bd098: beq $v0, $s0, 0x6bd0ac
    v0 = 0;                                                     // 0x006bd09c: move $v0, $zero
label_0x6bd0a0:
    func_006bf760();  // 6bf760                                 // 0x006bd0a0: jal 0x6bf760
    a0 = s0;                                                    // 0x006bd0a4: move $a0, $s0
    v0 = 0;                                                     // 0x006bd0a8: move $v0, $zero
label_0x6bd0ac:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd0ac: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006bd0b0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006bd0b4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bd0b8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bd0bc: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bd0c0: ld $s0, 0x20($sp)
    return;                                                     // 0x006bd0c4: jr $ra
    sp = sp + 0x80;                                             // 0x006bd0c8: addiu $sp, $sp, 0x80
}