void func_006dcfa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dcfa8: addiu $sp, $sp, -0xf0
    v0 = 6;                                                     // 0x006dcfac: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dcfb0: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006dcfb4: sd $s7, 0xc0($sp)
    fp = a2;                                                    // 0x006dcfb8: move $fp, $a2
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006dcfbc: sd $s6, 0xb0($sp)
    s7 = t2;                                                    // 0x006dcfc0: move $s7, $t2
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006dcfc4: sd $s5, 0xa0($sp)
    s6 = t1;                                                    // 0x006dcfc8: move $s6, $t1
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006dcfcc: sd $s1, 0x60($sp)
    s5 = t0;                                                    // 0x006dcfd0: move $s5, $t0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006dcfd4: sd $s0, 0x50($sp)
    s1 = 1;                                                     // 0x006dcfd8: addiu $s1, $zero, 1
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dcfdc: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006dcfe0: move $s0, $a0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006dcfe4: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006dcfe8: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dcfec: sd $s2, 0x70($sp)
    if (a1 == v0) goto label_0x6dd000;                          // 0x006dcff0: beq $a1, $v0, 0x6dd000
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006dcff4: sw $a3, 0x40($sp)
    goto label_0x6dd154;                                        // 0x006dcff8: b 0x6dd154
    v0 = 2;                                                     // 0x006dcffc: addiu $v0, $zero, 2
label_0x6dd000:
    func_006c45a8();  // 6c45a8                                 // 0x006dd000: jal 0x6c45a8
    /* nop */                                                   // 0x006dd004: nop 
    s3 = v0;                                                    // 0x006dd008: move $s3, $v0
    if (s3 == 0) goto label_0x6dd154;                           // 0x006dd00c: beqz $s3, 0x6dd154
    v0 = 1;                                                     // 0x006dd010: addiu $v0, $zero, 1
    func_006c4550();  // 6c4550                                 // 0x006dd014: jal 0x6c4550
    a0 = sp;                                                    // 0x006dd018: move $a0, $sp
    s2 = sp + 0x20;                                             // 0x006dd01c: addiu $s2, $sp, 0x20
    func_006c4550();  // 6c4550                                 // 0x006dd020: jal 0x6c4550
    a0 = s2;                                                    // 0x006dd024: move $a0, $s2
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006dd028: lw $s0, 8($s0)
    v1 = 5;                                                     // 0x006dd02c: addiu $v1, $zero, 5
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006dd030: lw $v0, 4($s0)
    v0 = v0 & 5;                                                // 0x006dd034: andi $v0, $v0, 5
    if (v0 == v1) goto label_0x6dd048;                          // 0x006dd038: beq $v0, $v1, 0x6dd048
    /* nop */                                                   // 0x006dd03c: nop 
    goto label_0x6dd130;                                        // 0x006dd040: b 0x6dd130
    s1 = 3;                                                     // 0x006dd044: addiu $s1, $zero, 3
label_0x6dd048:
    func_006c4338();  // 6c4338                                 // 0x006dd048: jal 0x6c4338
    a0 = s0 + 0xc;                                              // 0x006dd04c: addiu $a0, $s0, 0xc
    a0 = v0 + 7;                                                // 0x006dd050: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dd054: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dd058: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dd05c: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dd060: movn $v0, $a0, $v1
    s4 = v0 >> 3;                                               // 0x006dd064: sra $s4, $v0, 3
    v0 = ((unsigned)s5 < (unsigned)s4) ? 1 : 0;                 // 0x006dd068: sltu $v0, $s5, $s4
    if (v0 == 0) goto label_0x6dd07c;                           // 0x006dd06c: beqz $v0, 0x6dd07c
    a0 = s6;                                                    // 0x006dd070: move $a0, $s6
    goto label_0x6dd130;                                        // 0x006dd074: b 0x6dd130
    s1 = 4;                                                     // 0x006dd078: addiu $s1, $zero, 4
label_0x6dd07c:
    a1 = s7;                                                    // 0x006dd07c: move $a1, $s7
    func_006c4960();  // 6c4960                                 // 0x006dd080: jal 0x6c4960
    a2 = sp;                                                    // 0x006dd084: move $a2, $sp
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dd088: lw $v0, 4($sp)
    if (v0 == 0) { s1 = 5; goto label_0x6dd130; }               // 0x006dd08c: beqzl $v0, 0x6dd130
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd090: addiu $s1, $zero, 5
    if (v0 != s1) { a0 = *(int32_t*)((s0) + 0x64); goto label_0x6dd0bc; }  // 0x006dd094: bnel $v0, $s1, 0x6dd0bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd098: lw $a0, 0x64($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006dd09c: lw $v0, 0($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006dd0a0: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6dd0b4;                           // 0x006dd0a4: beqz $v1, 0x6dd0b4
    v0 = 1;                                                     // 0x006dd0a8: addiu $v0, $zero, 1
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0x64); goto label_0x6dd0bc; }  // 0x006dd0ac: bnel $v1, $v0, 0x6dd0bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd0b0: lw $a0, 0x64($s0)
label_0x6dd0b4:
    goto label_0x6dd130;                                        // 0x006dd0b4: b 0x6dd130
    s1 = 5;                                                     // 0x006dd0b8: addiu $s1, $zero, 5
label_0x6dd0bc:
    a3 = s0 + 0x48;                                             // 0x006dd0bc: addiu $a3, $s0, 0x48
    a1 = s2;                                                    // 0x006dd0c0: move $a1, $s2
    a2 = sp;                                                    // 0x006dd0c4: move $a2, $sp
    t0 = 0;                                                     // 0x006dd0c8: move $t0, $zero
    func_006c5188();  // 6c5188                                 // 0x006dd0cc: jal 0x6c5188
    t1 = s3;                                                    // 0x006dd0d0: move $t1, $s3
    s1 = v0;                                                    // 0x006dd0d4: move $s1, $v0
    if (s1 != 0) goto label_0x6dd130;                           // 0x006dd0d8: bnez $s1, 0x6dd130
    /* nop */                                                   // 0x006dd0dc: nop 
    func_006c4338();  // 6c4338                                 // 0x006dd0e0: jal 0x6c4338
    a0 = sp + 0x20;                                             // 0x006dd0e4: addiu $a0, $sp, 0x20
    a0 = v0 + 7;                                                // 0x006dd0e8: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dd0ec: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dd0f0: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dd0f4: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dd0f8: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006dd0fc: sra $v0, $v0, 3
    s0 = s4 - v0;                                               // 0x006dd100: subu $s0, $s4, $v0
    if (s0 == 0) goto label_0x6dd118;                           // 0x006dd104: beqz $s0, 0x6dd118
    a0 = fp;                                                    // 0x006dd108: move $a0, $fp
    a1 = 0;                                                     // 0x006dd10c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dd110: jal 0x107c70
    a2 = s0;                                                    // 0x006dd114: move $a2, $s0
label_0x6dd118:
    a1 = fp + s0;                                               // 0x006dd118: addu $a1, $fp, $s0
    func_006c4aa0();  // 6c4aa0                                 // 0x006dd11c: jal 0x6c4aa0
    a0 = s2;                                                    // 0x006dd120: move $a0, $s2
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006dd124: lw $v1, 0x40($sp)
    v0 = v0 + s0;                                               // 0x006dd128: addu $v0, $v0, $s0
    *(uint32_t*)(v1) = v0;                                      // 0x006dd12c: sw $v0, 0($v1)
label_0x6dd130:
    if (s3 == 0) goto label_0x6dd140;                           // 0x006dd130: beqz $s3, 0x6dd140
    /* nop */                                                   // 0x006dd134: nop 
    func_006c4628();  // 6c4628                                 // 0x006dd138: jal 0x6c4628
    a0 = s3;                                                    // 0x006dd13c: move $a0, $s3
label_0x6dd140:
    func_006c4408();  // 6c4408                                 // 0x006dd140: jal 0x6c4408
    a0 = sp;                                                    // 0x006dd144: move $a0, $sp
    func_006c4408();  // 6c4408                                 // 0x006dd148: jal 0x6c4408
    a0 = s2;                                                    // 0x006dd14c: move $a0, $s2
    v0 = s1;                                                    // 0x006dd150: move $v0, $s1
label_0x6dd154:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006dd154: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006dd158: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006dd15c: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006dd160: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006dd164: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006dd168: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006dd16c: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006dd170: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006dd174: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006dd178: ld $s0, 0x50($sp)
    return;                                                     // 0x006dd17c: jr $ra
    sp = sp + 0xf0;                                             // 0x006dd180: addiu $sp, $sp, 0xf0
}