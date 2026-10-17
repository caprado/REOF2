void func_001068b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001068b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001068b4: sd $s5, 0x28($sp)
    s5 = 0x1f << 16;                                            // 0x001068b8: lui $s5, 0x1f
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001068bc: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x001068c0: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001068c4: sd $s6, 0x30($sp)
    s6 = a0;                                                    // 0x001068c8: move $s6, $a0
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x001068cc: sd $s7, 0x38($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001068d0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001068d4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001068d8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001068dc: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001068e0: sd $ra, 0x40($sp)
    func_00104ee8();  // 104ee8                                 // 0x001068e4: jal 0x104ee8
    s7 = a2;                                                    // 0x001068e8: move $s7, $a2
    v0 = g_001efaf8;  // Global at 0x001efaf8                   // 0x001068ec: lw $v0, -0x508($s5)
    v1 = *(int32_t*)(v0);                                       // 0x001068f0: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x106928;                           // 0x001068f4: bnez $v1, 0x106928
    s0 = s3;                                                    // 0x001068f8: move $s0, $s3
    goto label_0x1069cc;                                        // 0x001068fc: b 0x1069cc
    v0 = 0;                                                     // 0x00106900: move $v0, $zero
    /* nop */                                                   // 0x00106904: nop 
label_0x106908:
    a0 = s6;                                                    // 0x00106908: move $a0, $s6
    v0 = *(int32_t*)(v1);                                       // 0x0010690c: lw $v0, 0($v1)
    v0 = s1 - v0;                                               // 0x00106910: subu $v0, $s1, $v0
    v0 = v0 >> 2;                                               // 0x00106914: sra $v0, $v0, 2
    func_00104ef0();  // 104ef0                                 // 0x00106918: jal 0x104ef0
    *(uint32_t*)(s7) = v0;                                      // 0x0010691c: sw $v0, 0($s7)
    goto label_0x1069cc;                                        // 0x00106920: b 0x1069cc
    v0 = s0 + 1;                                                // 0x00106924: addiu $v0, $s0, 1
label_0x106928:
    v1 = *(int8_t*)(s0);                                        // 0x00106928: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x10696c;                           // 0x0010692c: beqz $v1, 0x10696c
    s2 = 0;                                                     // 0x00106930: move $s2, $zero
    v0 = 0x3d;                                                  // 0x00106934: addiu $v0, $zero, 0x3d
    if (v1 == v0) goto label_0x106970;                          // 0x00106938: beq $v1, $v0, 0x106970
    v0 = g_001efaf8;  // Global at 0x001efaf8                   // 0x0010693c: lw $v0, -0x508($s5)
    v1 = 0x3d;                                                  // 0x00106940: addiu $v1, $zero, 0x3d
    s0 = s0 + 1;                                                // 0x00106944: addiu $s0, $s0, 1
label_0x106948:
    v0 = *(int8_t*)(s0);                                        // 0x00106948: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x10696c;                           // 0x0010694c: beqz $v0, 0x10696c
    s2 = s2 + 1;                                                // 0x00106950: addiu $s2, $s2, 1
    /* nop */                                                   // 0x00106954: nop 
    /* nop */                                                   // 0x00106958: nop 
    /* nop */                                                   // 0x0010695c: nop 
    /* nop */                                                   // 0x00106960: nop 
    if (v0 != v1) { s0 = s0 + 1; goto label_0x106948; }         // 0x00106964: bnel $v0, $v1, 0x106948
    /* (delay slot executed only when the branch above is taken) */  // 0x00106968: addiu $s0, $s0, 1
label_0x10696c:
    v0 = *(int32_t*)((s5) + -0x508);                            // 0x0010696c: lw $v0, -0x508($s5)
label_0x106970:
    s1 = *(int32_t*)(v0);                                       // 0x00106970: lw $s1, 0($v0)
    a0 = *(int32_t*)(s1);                                       // 0x00106974: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x1069c0;                           // 0x00106978: beqz $a0, 0x1069c0
    /* nop */                                                   // 0x0010697c: nop 
    s4 = 0x3d;                                                  // 0x00106980: addiu $s4, $zero, 0x3d
    /* nop */                                                   // 0x00106984: nop 
label_0x106988:
    a1 = s3;                                                    // 0x00106988: move $a1, $s3
    func_0010b0e8();  // 10b0e8                                 // 0x0010698c: jal 0x10b0e8
    a2 = s2;                                                    // 0x00106990: move $a2, $s2
    if (v0 != 0) { s1 = s1 + 4; goto label_0x1069b4; }          // 0x00106994: bnezl $v0, 0x1069b4
    /* (delay slot executed only when the branch above is taken) */  // 0x00106998: addiu $s1, $s1, 4
    v0 = *(int32_t*)(s1);                                       // 0x0010699c: lw $v0, 0($s1)
    s0 = v0 + s2;                                               // 0x001069a0: addu $s0, $v0, $s2
    v1 = *(int8_t*)(s0);                                        // 0x001069a4: lb $v1, 0($s0)
    if (v1 == s4) goto label_0x106908;                          // 0x001069a8: beq $v1, $s4, 0x106908
    v1 = *(int32_t*)((s5) + -0x508);                            // 0x001069ac: lw $v1, -0x508($s5)
    s1 = s1 + 4;                                                // 0x001069b0: addiu $s1, $s1, 4
label_0x1069b4:
    v0 = *(int32_t*)(s1);                                       // 0x001069b4: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x106988;                           // 0x001069b8: bnez $v0, 0x106988
    a0 = v0;                                                    // 0x001069bc: move $a0, $v0
label_0x1069c0:
    func_00104ef0();  // 104ef0                                 // 0x001069c0: jal 0x104ef0
    a0 = s6;                                                    // 0x001069c4: move $a0, $s6
    v0 = 0;                                                     // 0x001069c8: move $v0, $zero
label_0x1069cc:
    s0 = *(int64_t*)(sp);                                       // 0x001069cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001069d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001069d4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001069d8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001069dc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001069e0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x001069e4: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x001069e8: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001069ec: ld $ra, 0x40($sp)
    return;                                                     // 0x001069f0: jr $ra
    sp = sp + 0x50;                                             // 0x001069f4: addiu $sp, $sp, 0x50
}