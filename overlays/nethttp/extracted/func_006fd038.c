void func_006fd038() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fd038: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fd03c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fd040: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006fd044: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fd048: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fd04c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fd050: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006fd054: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fd058: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006fd05c: move $s1, $a0
    if (s1 == 0) goto label_0x6fd074;                           // 0x006fd060: beqz $s1, 0x6fd074
    *(uint64_t*)(sp) = s0;                                      // 0x006fd064: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fd068: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6fd0a8;                           // 0x006fd06c: bnez $v0, 0x6fd0a8
    s0 = v0;                                                    // 0x006fd070: move $s0, $v0
label_0x6fd074:
    func_00700580();  // 700580                                 // 0x006fd074: jal 0x700580
    /* nop */                                                   // 0x006fd078: nop 
    s0 = v0;                                                    // 0x006fd07c: move $s0, $v0
    if (s0 != 0) goto label_0x6fd0ac;                           // 0x006fd080: bnez $s0, 0x6fd0ac
    a1 = s2;                                                    // 0x006fd084: move $a1, $s2
    a0 = 0xb;                                                   // 0x006fd088: addiu $a0, $zero, 0xb
    a1 = 0xde;                                                  // 0x006fd08c: addiu $a1, $zero, 0xde
    a2 = 0x21;                                                  // 0x006fd090: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd094: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd098: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd09c: move $t0, $zero
    goto label_0x6fd118;                                        // 0x006fd0a0: b 0x6fd118
    v0 = 0;                                                     // 0x006fd0a4: move $v0, $zero
label_0x6fd0a8:
    a1 = s2;                                                    // 0x006fd0a8: move $a1, $s2
label_0x6fd0ac:
    func_006fd138();  // 6fd138                                 // 0x006fd0ac: jal 0x6fd138
    a0 = s0;                                                    // 0x006fd0b0: move $a0, $s0
    if (v0 == 0) goto label_0x6fd0f8;                           // 0x006fd0b4: beqz $v0, 0x6fd0f8
    a1 = s3;                                                    // 0x006fd0b8: move $a1, $s3
    func_006fd190();  // 6fd190                                 // 0x006fd0bc: jal 0x6fd190
    a0 = s0;                                                    // 0x006fd0c0: move $a0, $s0
    if (v0 == 0) goto label_0x6fd0f8;                           // 0x006fd0c4: beqz $v0, 0x6fd0f8
    a1 = s4;                                                    // 0x006fd0c8: move $a1, $s4
    func_006fd1c0();  // 6fd1c0                                 // 0x006fd0cc: jal 0x6fd1c0
    a0 = s0;                                                    // 0x006fd0d0: move $a0, $s0
    if (v0 == 0) goto label_0x6fd0f8;                           // 0x006fd0d4: beqz $v0, 0x6fd0f8
    /* nop */                                                   // 0x006fd0d8: nop 
    if (s1 == 0) goto label_0x6fd118;                           // 0x006fd0dc: beqz $s1, 0x6fd118
    v0 = s0;                                                    // 0x006fd0e0: move $v0, $s0
    v0 = *(int32_t*)(s1);                                       // 0x006fd0e4: lw $v0, 0($s1)
    if (v0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6fd0f0; }  // 0x006fd0e8: beqzl $v0, 0x6fd0f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd0ec: sw $s0, 0($s1)
label_0x6fd0f0:
    goto label_0x6fd118;                                        // 0x006fd0f0: b 0x6fd118
    v0 = s0;                                                    // 0x006fd0f4: move $v0, $s0
label_0x6fd0f8:
    if (s1 == 0) goto label_0x6fd10c;                           // 0x006fd0f8: beqz $s1, 0x6fd10c
    /* nop */                                                   // 0x006fd0fc: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006fd100: lw $v0, 0($s1)
    if (s0 == v0) goto label_0x6fd118;                          // 0x006fd104: beq $s0, $v0, 0x6fd118
    v0 = 0;                                                     // 0x006fd108: move $v0, $zero
label_0x6fd10c:
    func_00700610();  // 700610                                 // 0x006fd10c: jal 0x700610
    a0 = s0;                                                    // 0x006fd110: move $a0, $s0
    v0 = 0;                                                     // 0x006fd114: move $v0, $zero
label_0x6fd118:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fd118: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fd11c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fd120: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fd124: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd128: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd12c: ld $s0, 0($sp)
    return;                                                     // 0x006fd130: jr $ra
    sp = sp + 0x60;                                             // 0x006fd134: addiu $sp, $sp, 0x60
}