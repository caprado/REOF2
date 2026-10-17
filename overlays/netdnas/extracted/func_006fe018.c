void func_006fe018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fe018: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe01c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fe020: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006fe024: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fe028: sd $ra, 0x50($sp)
    s0 = a3;                                                    // 0x006fe02c: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fe030: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe034: sd $s3, 0x30($sp)
    if (a0 == 0) goto label_0x6fe188;                           // 0x006fe038: beqz $a0, 0x6fe188
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe03c: sd $s2, 0x20($sp)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x006fe040: lw $s3, 4($a0)
    a3 = *(int32_t*)(s3);                                       // 0x006fe044: lw $a3, 0($s3)
    v0 = (a3 < s1) ? 1 : 0;                                     // 0x006fe048: slt $v0, $a3, $s1
    if (v0 == 0) goto label_0x6fe05c;                           // 0x006fe04c: beqz $v0, 0x6fe05c
    v0 = -1;                                                    // 0x006fe050: addiu $v0, $zero, -1
    goto label_0x6fe064;                                        // 0x006fe054: b 0x6fe064
    s1 = a3;                                                    // 0x006fe058: move $s1, $a3
label_0x6fe05c:
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006fe05c: slt $v0, $v0, $s1
    if (v0 == 0) s1 = a3;                                       // 0x006fe060: movz $s1, $a3, $v0
label_0x6fe064:
    v0 = 1;                                                     // 0x006fe064: addiu $v0, $zero, 1
    v1 = -1;                                                    // 0x006fe068: addiu $v1, $zero, -1
    if (s0 != v1) goto label_0x6fe0a0;                          // 0x006fe06c: bne $s0, $v1, 0x6fe0a0
    *(uint32_t*)((a0) + 8) = v0;                                // 0x006fe070: sw $v0, 8($a0)
    if (s1 != 0) { v0 = *(int32_t*)((s3) + 4); goto label_0x6fe088; }  // 0x006fe074: bnezl $s1, 0x6fe088
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe078: lw $v0, 4($s3)
    s0 = 0;                                                     // 0x006fe07c: move $s0, $zero
    goto label_0x6fe0e8;                                        // 0x006fe080: b 0x6fe0e8
    s4 = 1;                                                     // 0x006fe084: addiu $s4, $zero, 1
label_0x6fe088:
    v1 = s1 << 2;                                               // 0x006fe088: sll $v1, $s1, 2
    s4 = 0;                                                     // 0x006fe08c: move $s4, $zero
    v1 = v1 + v0;                                               // 0x006fe090: addu $v1, $v1, $v0
    a0 = *(int32_t*)((v1) + -4);                                // 0x006fe094: lw $a0, -4($v1)
    goto label_0x6fe0e8;                                        // 0x006fe098: b 0x6fe0e8
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006fe09c: lw $s0, 0xc($a0)
label_0x6fe0a0:
    v0 = (s1 < a3) ? 1 : 0;                                     // 0x006fe0a0: slt $v0, $s1, $a3
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 4); goto label_0x6fe0d4; }  // 0x006fe0a4: bnezl $v0, 0x6fe0d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe0a8: lw $v0, 4($s3)
    if (s1 == 0) goto label_0x6fe0cc;                           // 0x006fe0ac: beqz $s1, 0x6fe0cc
    v0 = s1 << 2;                                               // 0x006fe0b0: sll $v0, $s1, 2
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006fe0b4: lw $a0, 4($s3)
    v0 = v0 + a0;                                               // 0x006fe0b8: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x006fe0bc: lw $v1, -4($v0)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006fe0c0: lw $a0, 0xc($v1)
    goto label_0x6fe0e4;                                        // 0x006fe0c4: b 0x6fe0e4
    s0 = a0 + 1;                                                // 0x006fe0c8: addiu $s0, $a0, 1
label_0x6fe0cc:
    goto label_0x6fe0e4;                                        // 0x006fe0cc: b 0x6fe0e4
    s0 = 0;                                                     // 0x006fe0d0: move $s0, $zero
label_0x6fe0d4:
    v1 = s1 << 2;                                               // 0x006fe0d4: sll $v1, $s1, 2
    v1 = v1 + v0;                                               // 0x006fe0d8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fe0dc: lw $a0, 0($v1)
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006fe0e0: lw $s0, 0xc($a0)
label_0x6fe0e4:
    s4 = ((unsigned)s0 < (unsigned)1) ? 1 : 0;                  // 0x006fe0e4: sltiu $s4, $s0, 1
label_0x6fe0e8:
    func_006fccd0();  // 6fccd0                                 // 0x006fe0e8: jal 0x6fccd0
    a0 = a1;                                                    // 0x006fe0ec: move $a0, $a1
    s2 = v0;                                                    // 0x006fe0f0: move $s2, $v0
    if (s2 == 0) goto label_0x6fe188;                           // 0x006fe0f4: beqz $s2, 0x6fe188
    a1 = s2;                                                    // 0x006fe0f8: move $a1, $s2
    *(uint32_t*)((s2) + 0xc) = s0;                              // 0x006fe0fc: sw $s0, 0xc($s2)
    a0 = s3;                                                    // 0x006fe100: move $a0, $s3
    func_006f8e60();  // 6f8e60                                 // 0x006fe104: jal 0x6f8e60
    a2 = s1;                                                    // 0x006fe108: move $a2, $s1
    if (v0 != 0) goto label_0x6fe130;                           // 0x006fe10c: bnez $v0, 0x6fe130
    a0 = 0xb;                                                   // 0x006fe110: addiu $a0, $zero, 0xb
    a1 = 0xe3;                                                  // 0x006fe114: addiu $a1, $zero, 0xe3
    a2 = 0x21;                                                  // 0x006fe118: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fe11c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fe120: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fe124: move $t0, $zero
    goto label_0x6fe178;                                        // 0x006fe128: b 0x6fe178
    /* nop */                                                   // 0x006fe12c: nop 
label_0x6fe130:
    if (s4 == 0) goto label_0x6fe170;                           // 0x006fe130: beqz $s4, 0x6fe170
    a2 = s1 + 1;                                                // 0x006fe134: addiu $a2, $s1, 1
    a3 = *(int32_t*)(s3);                                       // 0x006fe138: lw $a3, 0($s3)
    v0 = (a2 < a3) ? 1 : 0;                                     // 0x006fe13c: slt $v0, $a2, $a3
    if (v0 == 0) goto label_0x6fe18c;                           // 0x006fe140: beqz $v0, 0x6fe18c
    v0 = 1;                                                     // 0x006fe144: addiu $v0, $zero, 1
label_0x6fe148:
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006fe148: lw $v0, 4($s3)
    v1 = a2 << 2;                                               // 0x006fe14c: sll $v1, $a2, 2
    a2 = a2 + 1;                                                // 0x006fe150: addiu $a2, $a2, 1
    v1 = v1 + v0;                                               // 0x006fe154: addu $v1, $v1, $v0
    a1 = (a2 < a3) ? 1 : 0;                                     // 0x006fe158: slt $a1, $a2, $a3
    a0 = *(int32_t*)((v1) + -4);                                // 0x006fe15c: lw $a0, -4($v1)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006fe160: lw $v0, 0xc($a0)
    v0 = v0 + 1;                                                // 0x006fe164: addiu $v0, $v0, 1
    if (a1 != 0) goto label_0x6fe148;                           // 0x006fe168: bnez $a1, 0x6fe148
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006fe16c: sw $v0, 0xc($a0)
label_0x6fe170:
    goto label_0x6fe18c;                                        // 0x006fe170: b 0x6fe18c
    v0 = 1;                                                     // 0x006fe174: addiu $v0, $zero, 1
label_0x6fe178:
    if (s2 == 0) goto label_0x6fe18c;                           // 0x006fe178: beqz $s2, 0x6fe18c
    v0 = 0;                                                     // 0x006fe17c: move $v0, $zero
    func_006c0160();  // 6c0160                                 // 0x006fe180: jal 0x6c0160
    a0 = s2;                                                    // 0x006fe184: move $a0, $s2
label_0x6fe188:
    v0 = 0;                                                     // 0x006fe188: move $v0, $zero
label_0x6fe18c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fe18c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fe190: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe194: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe198: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe19c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe1a0: ld $s0, 0($sp)
    return;                                                     // 0x006fe1a4: jr $ra
    sp = sp + 0x60;                                             // 0x006fe1a8: addiu $sp, $sp, 0x60
}