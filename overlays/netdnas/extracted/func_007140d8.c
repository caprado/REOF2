void func_007140d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007140d8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x007140dc: sd $s4, 0x40($sp)
    s4 = sp + 0x10;                                             // 0x007140e0: addiu $s4, $sp, 0x10
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x007140e4: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x007140e8: move $s2, $a0
    a0 = s4;                                                    // 0x007140ec: move $a0, $s4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x007140f0: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x007140f4: sd $s3, 0x38($sp)
    s3 = t1;                                                    // 0x007140f8: move $s3, $t1
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x007140fc: sd $s5, 0x48($sp)
    s5 = a3;                                                    // 0x00714100: move $s5, $a3
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x00714104: sd $s6, 0x50($sp)
    s6 = a2;                                                    // 0x00714108: move $s6, $a2
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x0071410c: sd $s7, 0x58($sp)
    s7 = a1;                                                    // 0x00714110: move $s7, $a1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00714114: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00714118: sd $ra, 0x60($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0071411c: jal 0x70d8a0
    s0 = t0;                                                    // 0x00714120: move $s0, $t0
    func_0070d8a0();  // 70d8a0                                 // 0x00714124: jal 0x70d8a0
    a0 = sp;                                                    // 0x00714128: move $a0, $sp
    goto label_0x714170;                                        // 0x0071412c: b 0x714170
    v0 = *(int32_t*)(s2);                                       // 0x00714130: lw $v0, 0($s2)
    /* nop */                                                   // 0x00714134: nop 
label_0x714138:
    func_0070c298();  // 70c298                                 // 0x00714138: jal 0x70c298
    /* nop */                                                   // 0x0071413c: nop 
    a2 = s5;                                                    // 0x00714140: move $a2, $s5
    a1 = v0 + 7;                                                // 0x00714144: addiu $a1, $v0, 7
    v0 = v0 + 0xe;                                              // 0x00714148: addiu $v0, $v0, 0xe
    v1 = (a1 < 0) ? 1 : 0;                                      // 0x0071414c: slti $v1, $a1, 0
    a3 = s6;                                                    // 0x00714150: move $a3, $s6
    if (v1 != 0) a1 = v0;                                       // 0x00714154: movn $a1, $v0, $v1
    t0 = s7;                                                    // 0x00714158: move $t0, $s7
    a1 = a1 >> 3;                                               // 0x0071415c: sra $a1, $a1, 3
    func_0070c668();  // 70c668                                 // 0x00714160: jal 0x70c668
    a0 = s4;                                                    // 0x00714164: move $a0, $s4
    goto label_0x7141c0;                                        // 0x00714168: b 0x7141c0
    s1 = v0;                                                    // 0x0071416c: move $s1, $v0
label_0x714170:
    v1 = ((unsigned)s5 < (unsigned)v0) ? 1 : 0;                 // 0x00714170: sltu $v1, $s5, $v0
    if (v1 != 0) goto label_0x7141e8;                           // 0x00714174: bnez $v1, 0x7141e8
    *(uint32_t*)(s6) = v0;                                      // 0x00714178: sw $v0, 0($s6)
    a1 = *(int32_t*)(s2);                                       // 0x0071417c: lw $a1, 0($s2)
    a0 = s0;                                                    // 0x00714180: move $a0, $s0
    func_0070c4d0();  // 70c4d0                                 // 0x00714184: jal 0x70c4d0
    a2 = sp;                                                    // 0x00714188: move $a2, $sp
    a1 = s2 + 0x18;                                             // 0x0071418c: addiu $a1, $s2, 0x18
    s1 = v0;                                                    // 0x00714190: move $s1, $v0
    t0 = s3;                                                    // 0x00714194: move $t0, $s3
    a0 = sp;                                                    // 0x00714198: move $a0, $sp
    if (s1 != 0) goto label_0x7141c0;                           // 0x0071419c: bnez $s1, 0x7141c0
    a3 = s4;                                                    // 0x007141a0: move $a3, $s4
    s0 = s2 + 0xc;                                              // 0x007141a4: addiu $s0, $s2, 0xc
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x007141a8: lw $v0, 0x24($s2)
    /* call function at address in v0 */                        // 0x007141ac: jalr $v0
    a2 = s0;                                                    // 0x007141b0: move $a2, $s0
    s1 = v0;                                                    // 0x007141b4: move $s1, $v0
    if (s1 == 0) goto label_0x714138;                           // 0x007141b8: beqz $s1, 0x714138
    a0 = s0;                                                    // 0x007141bc: move $a0, $s0
label_0x7141c0:
    func_0070d8b0();  // 70d8b0                                 // 0x007141c0: jal 0x70d8b0
    a0 = sp;                                                    // 0x007141c4: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x007141c8: jal 0x70d8b0
    a0 = s4;                                                    // 0x007141cc: move $a0, $s4
    v0 = 0;                                                     // 0x007141d0: move $v0, $zero
    if (s1 != 0) goto label_0x7141f0;                           // 0x007141d4: bnez $s1, 0x7141f0
    a0 = s1;                                                    // 0x007141d8: move $a0, $s1
    goto label_0x7141fc;                                        // 0x007141dc: b 0x7141fc
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x007141e0: ld $s0, 0x20($sp)
    /* nop */                                                   // 0x007141e4: nop 
label_0x7141e8:
    goto label_0x7141c0;                                        // 0x007141e8: b 0x7141c0
    s1 = 0xa;                                                   // 0x007141ec: addiu $s1, $zero, 0xa
label_0x7141f0:
    func_00704878();  // 704878                                 // 0x007141f0: jal 0x704878
    /* nop */                                                   // 0x007141f4: nop 
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x007141f8: ld $s0, 0x20($sp)
label_0x7141fc:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x007141fc: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00714200: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00714204: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00714208: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0071420c: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x00714210: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x00714214: ld $s7, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00714218: ld $ra, 0x60($sp)
    return;                                                     // 0x0071421c: jr $ra
    sp = sp + 0x70;                                             // 0x00714220: addiu $sp, $sp, 0x70
}