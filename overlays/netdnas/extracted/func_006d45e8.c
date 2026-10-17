void func_006d45e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d45e8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d45ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d45f0: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d45f4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d45f8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d45fc: sd $ra, 0x40($sp)
    func_006d4228();  // 6d4228                                 // 0x006d4600: jal 0x6d4228
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4604: sd $s1, 0x10($sp)
    s2 = v0;                                                    // 0x006d4608: move $s2, $v0
    func_006d7948();  // 6d7948                                 // 0x006d460c: jal 0x6d7948
    a0 = s2;                                                    // 0x006d4610: move $a0, $s2
    s3 = v0;                                                    // 0x006d4614: move $s3, $v0
    a1 = 1;                                                     // 0x006d4618: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x006d461c: move $a0, $s3
    func_006d7148();  // 6d7148                                 // 0x006d4620: jal 0x6d7148
    a2 = s0;                                                    // 0x006d4624: move $a2, $s0
    if (v0 == 0) goto label_0x6d46b0;                           // 0x006d4628: beqz $v0, 0x6d46b0
    v0 = 0;                                                     // 0x006d462c: move $v0, $zero
    func_006d7a00();  // 6d7a00                                 // 0x006d4630: jal 0x6d7a00
    a0 = s2;                                                    // 0x006d4634: move $a0, $s2
    a0 = v0;                                                    // 0x006d4638: move $a0, $v0
    a1 = 1;                                                     // 0x006d463c: addiu $a1, $zero, 1
    func_006d7148();  // 6d7148                                 // 0x006d4640: jal 0x6d7148
    a2 = s0;                                                    // 0x006d4644: move $a2, $s0
    s1 = v0;                                                    // 0x006d4648: move $s1, $v0
    if (s1 == 0) goto label_0x6d46b0;                           // 0x006d464c: beqz $s1, 0x6d46b0
    v0 = 0;                                                     // 0x006d4650: move $v0, $zero
    func_006d4230();  // 6d4230                                 // 0x006d4654: jal 0x6d4230
    a0 = s0;                                                    // 0x006d4658: move $a0, $s0
    s0 = v0;                                                    // 0x006d465c: move $s0, $v0
    if (s2 == s0) goto label_0x6d46b0;                          // 0x006d4660: beq $s2, $s0, 0x6d46b0
    v0 = s1;                                                    // 0x006d4664: move $v0, $s1
    if (s0 == 0) goto label_0x6d46b4;                           // 0x006d4668: beqz $s0, 0x6d46b4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d466c: ld $ra, 0x40($sp)
    func_006d7948();  // 6d7948                                 // 0x006d4670: jal 0x6d7948
    a0 = s0;                                                    // 0x006d4674: move $a0, $s0
    a0 = v0;                                                    // 0x006d4678: move $a0, $v0
    a1 = 0 | 0x8001;                                            // 0x006d467c: ori $a1, $zero, 0x8001
    func_006d7148();  // 6d7148                                 // 0x006d4680: jal 0x6d7148
    a2 = s3;                                                    // 0x006d4684: move $a2, $s3
    if (v0 == 0) goto label_0x6d46b0;                           // 0x006d4688: beqz $v0, 0x6d46b0
    v0 = 0;                                                     // 0x006d468c: move $v0, $zero
    func_006d7a00();  // 6d7a00                                 // 0x006d4690: jal 0x6d7a00
    a0 = s0;                                                    // 0x006d4694: move $a0, $s0
    a0 = v0;                                                    // 0x006d4698: move $a0, $v0
    a2 = s3;                                                    // 0x006d469c: move $a2, $s3
    func_006d7148();  // 6d7148                                 // 0x006d46a0: jal 0x6d7148
    a1 = 0 | 0x8001;                                            // 0x006d46a4: ori $a1, $zero, 0x8001
    s1 = v0;                                                    // 0x006d46a8: move $s1, $v0
    v0 = s1;                                                    // 0x006d46ac: move $v0, $s1
label_0x6d46b0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d46b0: ld $ra, 0x40($sp)
label_0x6d46b4:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d46b4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d46b8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d46bc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d46c0: ld $s0, 0($sp)
    return;                                                     // 0x006d46c4: jr $ra
    sp = sp + 0x50;                                             // 0x006d46c8: addiu $sp, $sp, 0x50
}