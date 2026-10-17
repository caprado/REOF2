void func_006e9008() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e9008: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e900c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e9010: sd $s5, 0x60($sp)
    s6 = 0;                                                     // 0x006e9014: move $s6, $zero
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e9018: sd $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006e901c: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e9020: sd $s2, 0x30($sp)
    s4 = 0;                                                     // 0x006e9024: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e9028: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006e902c: move $s2, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e9030: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x006e9034: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e9038: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e903c: sd $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc4);                              // 0x006e9040: lw $v0, 0xc4($s1)
    if (v0 == 0) goto label_0x6e9058;                           // 0x006e9044: beqz $v0, 0x6e9058
    *(uint32_t*)(sp) = a3;                                      // 0x006e9048: sw $a3, 0($sp)
    s2 = v0;                                                    // 0x006e904c: move $s2, $v0
    goto label_0x6e9070;                                        // 0x006e9050: b 0x6e9070
    s4 = *(int32_t*)((s1) + 0xc8);                              // 0x006e9054: lw $s4, 0xc8($s1)
label_0x6e9058:
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e9058: lw $v0, 0xdc($s1)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e905c: lw $v1, 0x80($v0)
    if (v1 == 0) { a2 = a2; goto label_0x6e9070; }              // 0x006e9060: beqzl $v1, 0x6e9070
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9064: move $a2, $a2
    s4 = *(int32_t*)((v0) + 0x84);                              // 0x006e9068: lw $s4, 0x84($v0)
    s2 = v1;                                                    // 0x006e906c: move $s2, $v1
label_0x6e9070:
    a0 = 0;                                                     // 0x006e9070: move $a0, $zero
    func_006cbbb0();  // 6cbbb0                                 // 0x006e9074: jal 0x6cbbb0
    a1 = sp;                                                    // 0x006e9078: move $a1, $sp
    s3 = v0;                                                    // 0x006e907c: move $s3, $v0
    if (s3 != 0) goto label_0x6e90b0;                           // 0x006e9080: bnez $s3, 0x6e90b0
    /* nop */                                                   // 0x006e9084: nop 
    if (s2 == 0) goto label_0x6e90a0;                           // 0x006e9088: beqz $s2, 0x6e90a0
    a0 = s1;                                                    // 0x006e908c: move $a0, $s1
    a3 = s4;                                                    // 0x006e9090: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e9094: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e9098: jalr $s2
    a2 = 0;                                                     // 0x006e909c: move $a2, $zero
label_0x6e90a0:
    a0 = 0x14;                                                  // 0x006e90a0: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e90a4: addiu $a1, $zero, 0x7e
    goto label_0x6e91f4;                                        // 0x006e90a8: b 0x6e91f4
    a2 = 0x80b;                                                 // 0x006e90ac: addiu $a2, $zero, 0x80b
label_0x6e90b0:
    func_006f8dc0();  // 6f8dc0                                 // 0x006e90b0: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006e90b4: move $a0, $zero
    s5 = v0;                                                    // 0x006e90b8: move $s5, $v0
    if (s5 == 0) goto label_0x6e90d4;                           // 0x006e90bc: beqz $s5, 0x6e90d4
    a0 = s5;                                                    // 0x006e90c0: move $a0, $s5
    func_006f91e8();  // 6f91e8                                 // 0x006e90c4: jal 0x6f91e8
    a1 = s3;                                                    // 0x006e90c8: move $a1, $s3
    if (v0 != 0) goto label_0x6e90fc;                           // 0x006e90cc: bnez $v0, 0x6e90fc
    a0 = s1;                                                    // 0x006e90d0: move $a0, $s1
label_0x6e90d4:
    if (s2 == 0) goto label_0x6e90ec;                           // 0x006e90d4: beqz $s2, 0x6e90ec
    a0 = s1;                                                    // 0x006e90d8: move $a0, $s1
    a3 = s4;                                                    // 0x006e90dc: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e90e0: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e90e4: jalr $s2
    a2 = 0;                                                     // 0x006e90e8: move $a2, $zero
label_0x6e90ec:
    a0 = 0x14;                                                  // 0x006e90ec: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e90f0: addiu $a1, $zero, 0x7e
    goto label_0x6e91f4;                                        // 0x006e90f4: b 0x6e91f4
    a2 = 0x21;                                                  // 0x006e90f8: addiu $a2, $zero, 0x21
label_0x6e90fc:
    func_006ecc18();  // 6ecc18                                 // 0x006e90fc: jal 0x6ecc18
    a1 = s5;                                                    // 0x006e9100: move $a1, $s5
    v1 = v0;                                                    // 0x006e9104: move $v1, $v0
    v0 = *(int32_t*)((s1) + 0xb4);                              // 0x006e9108: lw $v0, 0xb4($s1)
    if (v0 == 0) goto label_0x6e9144;                           // 0x006e910c: beqz $v0, 0x6e9144
    /* nop */                                                   // 0x006e9110: nop 
    if (v1 != 0) goto label_0x6e9144;                           // 0x006e9114: bnez $v1, 0x6e9144
    /* nop */                                                   // 0x006e9118: nop 
    if (s2 == 0) goto label_0x6e9134;                           // 0x006e911c: beqz $s2, 0x6e9134
    a0 = s1;                                                    // 0x006e9120: move $a0, $s1
    a3 = s4;                                                    // 0x006e9124: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e9128: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e912c: jalr $s2
    a2 = 0;                                                     // 0x006e9130: move $a2, $zero
label_0x6e9134:
    a0 = 0x14;                                                  // 0x006e9134: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e9138: addiu $a1, $zero, 0x7e
    goto label_0x6e91f4;                                        // 0x006e913c: b 0x6e91f4
    a2 = 0x86;                                                  // 0x006e9140: addiu $a2, $zero, 0x86
label_0x6e9144:
    func_006eca68();  // 6eca68                                 // 0x006e9144: jal 0x6eca68
    /* nop */                                                   // 0x006e9148: nop 
    s0 = v0;                                                    // 0x006e914c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s1) + 0xb0); goto label_0x6e9160; }  // 0x006e9150: bnezl $s0, 0x6e9160
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9154: lw $v0, 0xb0($s1)
    goto label_0x6e9214;                                        // 0x006e9158: b 0x6e9214
    s6 = -1;                                                    // 0x006e915c: addiu $s6, $zero, -1
label_0x6e9160:
    a0 = *(int32_t*)((v0) + 0x90);                              // 0x006e9160: lw $a0, 0x90($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x90) = s0; goto label_0x6e917c; }  // 0x006e9164: beqzl $a0, 0x6e917c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9168: sw $s0, 0x90($v0)
    func_006ecad8();  // 6ecad8                                 // 0x006e916c: jal 0x6ecad8
    /* nop */                                                   // 0x006e9170: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e9174: lw $v0, 0xb0($s1)
    *(uint32_t*)((v0) + 0x90) = s0;                             // 0x006e9178: sw $s0, 0x90($v0)
label_0x6e917c:
    a0 = s3;                                                    // 0x006e917c: move $a0, $s3
    v0 = s0 + 0x40;                                             // 0x006e9180: addiu $v0, $s0, 0x40
    *(uint32_t*)((s0) + 0x40) = s3;                             // 0x006e9184: sw $s3, 0x40($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006e9188: sw $v0, 4($s0)
    func_006cbd60();  // 6cbd60                                 // 0x006e918c: jal 0x6cbd60
    s3 = 0;                                                     // 0x006e9190: move $s3, $zero
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6e91c4; } // 0x006e9194: bnezl $v0, 0x6e91c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9198: lw $v1, 0($v0)
    if (s2 == 0) goto label_0x6e91b4;                           // 0x006e919c: beqz $s2, 0x6e91b4
    a0 = s1;                                                    // 0x006e91a0: move $a0, $s1
    a3 = s4;                                                    // 0x006e91a4: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e91a8: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e91ac: jalr $s2
    a2 = 0;                                                     // 0x006e91b0: move $a2, $zero
label_0x6e91b4:
    a0 = 0x14;                                                  // 0x006e91b4: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e91b8: addiu $a1, $zero, 0x7e
    goto label_0x6e91f4;                                        // 0x006e91bc: b 0x6e91f4
    a2 = 0xed;                                                  // 0x006e91c0: addiu $a2, $zero, 0xed
label_0x6e91c4:
    v0 = 6;                                                     // 0x006e91c4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6e9208;                          // 0x006e91c8: beq $v1, $v0, 0x6e9208
    a0 = s0;                                                    // 0x006e91cc: move $a0, $s0
    if (s2 == 0) goto label_0x6e91e8;                           // 0x006e91d0: beqz $s2, 0x6e91e8
    a0 = s1;                                                    // 0x006e91d4: move $a0, $s1
    a3 = s4;                                                    // 0x006e91d8: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e91dc: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e91e0: jalr $s2
    a2 = 0;                                                     // 0x006e91e4: move $a2, $zero
label_0x6e91e8:
    a0 = 0x14;                                                  // 0x006e91e8: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e91ec: addiu $a1, $zero, 0x7e
    a2 = 0xd2;                                                  // 0x006e91f0: addiu $a2, $zero, 0xd2
label_0x6e91f4:
    a3 = 0;                                                     // 0x006e91f4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e91f8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e91fc: move $t0, $zero
    goto label_0x6e9214;                                        // 0x006e9200: b 0x6e9214
    /* nop */                                                   // 0x006e9204: nop 
label_0x6e9208:
    func_006ecc08();  // 6ecc08                                 // 0x006e9208: jal 0x6ecc08
    a1 = 1;                                                     // 0x006e920c: addiu $a1, $zero, 1
    s6 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006e9210: sltu $s6, $zero, $v0
label_0x6e9214:
    if (s5 == 0) goto label_0x6e9224;                           // 0x006e9214: beqz $s5, 0x6e9224
    /* nop */                                                   // 0x006e9218: nop 
    func_006f9388();  // 6f9388                                 // 0x006e921c: jal 0x6f9388
    a0 = s5;                                                    // 0x006e9220: move $a0, $s5
label_0x6e9224:
    if (s3 == 0) goto label_0x6e9238;                           // 0x006e9224: beqz $s3, 0x6e9238
    v0 = s6;                                                    // 0x006e9228: move $v0, $s6
    func_006cba90();  // 6cba90                                 // 0x006e922c: jal 0x6cba90
    a0 = s3;                                                    // 0x006e9230: move $a0, $s3
    v0 = s6;                                                    // 0x006e9234: move $v0, $s6
label_0x6e9238:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e9238: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e923c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e9240: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e9244: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e9248: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e924c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e9250: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e9254: ld $s0, 0x10($sp)
    return;                                                     // 0x006e9258: jr $ra
    sp = sp + 0x90;                                             // 0x006e925c: addiu $sp, $sp, 0x90
}