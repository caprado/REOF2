void func_006e6028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006e6028: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e602c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006e6030: sd $s7, 0x80($sp)
    s1 = t1;                                                    // 0x006e6034: move $s1, $t1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e6038: sd $s6, 0x70($sp)
    s7 = a1;                                                    // 0x006e603c: move $s7, $a1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e6040: sd $s5, 0x60($sp)
    s6 = t0;                                                    // 0x006e6044: move $s6, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e6048: sd $s0, 0x10($sp)
    s5 = a3;                                                    // 0x006e604c: move $s5, $a3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e6050: sd $s4, 0x50($sp)
    s0 = a2;                                                    // 0x006e6054: move $s0, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e6058: sd $s3, 0x40($sp)
    a0 = s1;                                                    // 0x006e605c: move $a0, $s1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e6060: sd $s2, 0x30($sp)
    s4 = 0;                                                     // 0x006e6064: move $s4, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006e6068: sd $ra, 0x90($sp)
    s2 = 0;                                                     // 0x006e606c: move $s2, $zero
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006e6070: sw $zero, 4($sp)
    func_006e6770();  // 6e6770                                 // 0x006e6074: jal 0x6e6770
    *(uint32_t*)(sp) = 0;                                       // 0x006e6078: sw $zero, 0($sp)
    s3 = v0;                                                    // 0x006e607c: move $s3, $v0
    if (s3 == 0) goto label_0x6e6120;                           // 0x006e6080: beqz $s3, 0x6e6120
    a1 = 0x10;                                                  // 0x006e6084: addiu $a1, $zero, 0x10
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006e6088: lw $a0, 4($s1)
    a2 = 0x10;                                                  // 0x006e608c: addiu $a2, $zero, 0x10
    a3 = sp;                                                    // 0x006e6090: move $a3, $sp
    t0 = sp | 4;                                                // 0x006e6094: ori $t0, $sp, 4
    func_006df780();  // 6df780                                 // 0x006e6098: jal 0x6df780
    t1 = 0;                                                     // 0x006e609c: move $t1, $zero
    if (v0 != 0) goto label_0x6e6120;                           // 0x006e60a0: bnez $v0, 0x6e6120
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006e60a4: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6e6120;                           // 0x006e60a8: beqz $v0, 0x6e6120
    /* nop */                                                   // 0x006e60ac: nop 
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006e60b0: lw $v0, 0x10($v0)
    a0 = v0;                                                    // 0x006e60b4: move $a0, $v0
    func_006e0128();  // 6e0128                                 // 0x006e60b8: jal 0x6e0128
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e60bc: sw $v0, 8($sp)
    s2 = v0;                                                    // 0x006e60c0: move $s2, $v0
    if (s2 == 0) goto label_0x6e6130;                           // 0x006e60c4: beqz $s2, 0x6e6130
    a3 = *(int32_t*)((sp) + 8);                                 // 0x006e60c8: lw $a3, 8($sp)
    a0 = s3;                                                    // 0x006e60cc: move $a0, $s3
    t0 = s5;                                                    // 0x006e60d0: move $t0, $s5
    t1 = s6;                                                    // 0x006e60d4: move $t1, $s6
    a1 = s2;                                                    // 0x006e60d8: move $a1, $s2
    a2 = sp | 8;                                                // 0x006e60dc: ori $a2, $sp, 8
    func_006dd540();  // 6dd540                                 // 0x006e60e0: jal 0x6dd540
    t2 = 0;                                                     // 0x006e60e4: move $t2, $zero
    if (v0 != 0) goto label_0x6e6120;                           // 0x006e60e8: bnez $v0, 0x6e6120
    /* nop */                                                   // 0x006e60ec: nop 
    if (s0 == 0) goto label_0x6e611c;                           // 0x006e60f0: beqz $s0, 0x6e611c
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006e60f4: lw $a1, 8($sp)
    v0 = ((unsigned)s0 < (unsigned)a1) ? 1 : 0;                 // 0x006e60f8: sltu $v0, $s0, $a1
    if (v0 == 0) goto label_0x6e611c;                           // 0x006e60fc: beqz $v0, 0x6e611c
    a1 = a1 - s0;                                               // 0x006e6100: subu $a1, $a1, $s0
    a0 = s7;                                                    // 0x006e6104: move $a0, $s7
    a1 = s2 + a1;                                               // 0x006e6108: addu $a1, $s2, $a1
    func_00107a20();  // 107a20                                 // 0x006e610c: jal 0x107a20
    a2 = s0;                                                    // 0x006e6110: move $a2, $s0
    if (v0 == 0) goto label_0x6e6120;                           // 0x006e6114: beqz $v0, 0x6e6120
    s4 = 1;                                                     // 0x006e6118: addiu $s4, $zero, 1
label_0x6e611c:
    s4 = 0;                                                     // 0x006e611c: move $s4, $zero
label_0x6e6120:
    if (s2 == 0) goto label_0x6e6134;                           // 0x006e6120: beqz $s2, 0x6e6134
    v0 = s4;                                                    // 0x006e6124: move $v0, $s4
    func_006e0178();  // 6e0178                                 // 0x006e6128: jal 0x6e0178
    a0 = s2;                                                    // 0x006e612c: move $a0, $s2
label_0x6e6130:
    v0 = s4;                                                    // 0x006e6130: move $v0, $s4
label_0x6e6134:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006e6134: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006e6138: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e613c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e6140: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e6144: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e6148: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e614c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e6150: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e6154: ld $s0, 0x10($sp)
    return;                                                     // 0x006e6158: jr $ra
    sp = sp + 0xa0;                                             // 0x006e615c: addiu $sp, $sp, 0xa0
}