void func_001051d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001051d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001051d4: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x001051d8: move $s3, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001051dc: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x001051e0: move $s5, $a0
    v0 = (s3 < 2) ? 1 : 0;                                      // 0x001051e4: slti $v0, $s3, 2
    s3 = s3 + -1;                                               // 0x001051e8: addiu $s3, $s3, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001051ec: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x001051f0: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001051f4: sd $s4, 0x20($sp)
    s4 = s5;                                                    // 0x001051f8: move $s4, $s5
    *(uint64_t*)(sp) = s0;                                      // 0x001051fc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00105200: sd $s2, 0x10($sp)
    if (v0 == 0) goto label_0x105250;                           // 0x00105204: beqz $v0, 0x105250
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00105208: sd $ra, 0x30($sp)
    goto label_0x1052e4;                                        // 0x0010520c: b 0x1052e4
    v0 = 0;                                                     // 0x00105210: move $v0, $zero
    /* nop */                                                   // 0x00105214: nop 
label_0x105218:
    v1 = v1 + 1;                                                // 0x00105218: addiu $v1, $v1, 1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0010521c: lw $v0, 4($s1)
    s0 = v1 - s2;                                               // 0x00105220: subu $s0, $v1, $s2
    *(uint32_t*)(s1) = v1;                                      // 0x00105224: sw $v1, 0($s1)
    v0 = v0 - s0;                                               // 0x00105228: subu $v0, $v0, $s0
    a1 = s2;                                                    // 0x0010522c: move $a1, $s2
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00105230: sw $v0, 4($s1)
    a0 = s4;                                                    // 0x00105234: move $a0, $s4
    func_00107ab8();  // 107ab8                                 // 0x00105238: jal 0x107ab8
    a2 = s0;                                                    // 0x0010523c: move $a2, $s0
    v1 = s4 + s0;                                               // 0x00105240: addu $v1, $s4, $s0
    goto label_0x1052e0;                                        // 0x00105244: b 0x1052e0
    *(uint8_t*)(v1) = 0;                                        // 0x00105248: sb $zero, 0($v1)
    /* nop */                                                   // 0x0010524c: nop 
label_0x105250:
    s0 = *(int32_t*)((s1) + 4);                                 // 0x00105250: lw $s0, 4($s1)
label_0x105254:
    if (s0 != 0) { s2 = *(int32_t*)(s1); goto label_0x105284; } // 0x00105254: bnezl $s0, 0x105284
    /* (delay slot executed only when the branch above is taken) */  // 0x00105258: lw $s2, 0($s1)
    func_0010a058();  // 10a058                                 // 0x0010525c: jal 0x10a058
    a0 = s1;                                                    // 0x00105260: move $a0, $s1
    if (v0 == 0) { s0 = *(int32_t*)((s1) + 4); goto label_0x105280; }  // 0x00105264: beqzl $v0, 0x105280
    /* (delay slot executed only when the branch above is taken) */  // 0x00105268: lw $s0, 4($s1)
    if (s4 != s5) { *(uint8_t*)(s4) = 0; goto label_0x1052e0; } // 0x0010526c: bnel $s4, $s5, 0x1052e0
    /* (delay slot executed only when the branch above is taken) */  // 0x00105270: sb $zero, 0($s4)
    goto label_0x1052e4;                                        // 0x00105274: b 0x1052e4
    v0 = 0;                                                     // 0x00105278: move $v0, $zero
    /* nop */                                                   // 0x0010527c: nop 
label_0x105280:
    s2 = *(int32_t*)(s1);                                       // 0x00105280: lw $s2, 0($s1)
label_0x105284:
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x00105284: sltu $v0, $s3, $s0
    if (v0 != 0) s0 = s3;                                       // 0x00105288: movn $s0, $s3, $v0
    a1 = 0xa;                                                   // 0x0010528c: addiu $a1, $zero, 0xa
    a0 = s2;                                                    // 0x00105290: move $a0, $s2
    func_00107940();  // 107940                                 // 0x00105294: jal 0x107940
    a2 = s0;                                                    // 0x00105298: move $a2, $s0
    a0 = s4;                                                    // 0x0010529c: move $a0, $s4
    v1 = v0;                                                    // 0x001052a0: move $v1, $v0
    s3 = s3 - s0;                                               // 0x001052a4: subu $s3, $s3, $s0
    a1 = s2;                                                    // 0x001052a8: move $a1, $s2
    if (v1 != 0) goto label_0x105218;                           // 0x001052ac: bnez $v1, 0x105218
    a2 = s0;                                                    // 0x001052b0: move $a2, $s0
    v1 = *(int32_t*)((s1) + 4);                                 // 0x001052b4: lw $v1, 4($s1)
    s4 = s4 + s0;                                               // 0x001052b8: addu $s4, $s4, $s0
    v0 = *(int32_t*)(s1);                                       // 0x001052bc: lw $v0, 0($s1)
    v1 = v1 - s0;                                               // 0x001052c0: subu $v1, $v1, $s0
    v0 = v0 + s0;                                               // 0x001052c4: addu $v0, $v0, $s0
    *(uint32_t*)((s1) + 4) = v1;                                // 0x001052c8: sw $v1, 4($s1)
    func_00107ab8();  // 107ab8                                 // 0x001052cc: jal 0x107ab8
    *(uint32_t*)(s1) = v0;                                      // 0x001052d0: sw $v0, 0($s1)
    if (s3 != 0) { s0 = *(int32_t*)((s1) + 4); goto label_0x105254; }  // 0x001052d4: bnezl $s3, 0x105254
    /* (delay slot executed only when the branch above is taken) */  // 0x001052d8: lw $s0, 4($s1)
    *(uint8_t*)(s4) = 0;                                        // 0x001052dc: sb $zero, 0($s4)
label_0x1052e0:
    v0 = s5;                                                    // 0x001052e0: move $v0, $s5
label_0x1052e4:
    s0 = *(int64_t*)(sp);                                       // 0x001052e4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001052e8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001052ec: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001052f0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001052f4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001052f8: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001052fc: ld $ra, 0x30($sp)
    return;                                                     // 0x00105300: jr $ra
    sp = sp + 0x40;                                             // 0x00105304: addiu $sp, $sp, 0x40
}