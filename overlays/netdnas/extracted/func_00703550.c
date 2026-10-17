void func_00703550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00703550: addiu $sp, $sp, -0x50
    t2 = 0;                                                     // 0x00703554: move $t2, $zero
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00703558: sd $s0, 0x20($sp)
    s0 = t1;                                                    // 0x0070355c: move $s0, $t1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00703560: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x00703564: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00703568: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x0070356c: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00703570: sd $s3, 0x38($sp)
    s3 = a3;                                                    // 0x00703574: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00703578: sd $s4, 0x40($sp)
    s4 = a1;                                                    // 0x0070357c: move $s4, $a1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00703580: sd $ra, 0x48($sp)
    a2 = sp + 0x10;                                             // 0x00703584: addiu $a2, $sp, 0x10
    t3 = s0;                                                    // 0x00703588: move $t3, $s0
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x0070358c: lw $v0, 0x30($s1)
    a3 = *(int32_t*)((s1) + 0x34);                              // 0x00703590: lw $a3, 0x34($s1)
    a1 = v0;                                                    // 0x00703594: move $a1, $v0
    t1 = *(int32_t*)((s1) + 0x38);                              // 0x00703598: lw $t1, 0x38($s1)
    func_00702750();  // 702750                                 // 0x0070359c: jal 0x702750
    t0 = a1;                                                    // 0x007035a0: move $t0, $a1
    a0 = s1;                                                    // 0x007035a4: move $a0, $s1
    t1 = s0;                                                    // 0x007035a8: move $t1, $s0
    a1 = 0;                                                     // 0x007035ac: move $a1, $zero
    a2 = sp + 0x14;                                             // 0x007035b0: addiu $a2, $sp, 0x14
    a3 = 0;                                                     // 0x007035b4: move $a3, $zero
    if (v0 != 0) goto label_0x70362c;                           // 0x007035b8: bnez $v0, 0x70362c
    t0 = 0;                                                     // 0x007035bc: move $t0, $zero
    func_007027e0();  // 7027e0                                 // 0x007035c0: jal 0x7027e0
    /* nop */                                                   // 0x007035c4: nop 
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x703630; }  // 0x007035c8: bnezl $v0, 0x703630
    /* (delay slot executed only when the branch above is taken) */  // 0x007035cc: ld $s0, 0x20($sp)
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x007035d0: sw $zero, 0x38($s1)
    a0 = s1;                                                    // 0x007035d4: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x007035d8: lw $v1, 0x40($s1)
    a1 = sp;                                                    // 0x007035dc: move $a1, $sp
    v0 = *(int32_t*)((v1) + 4);                                 // 0x007035e0: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x007035e4: jalr $v0
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x007035e8: lw $a2, 0x10($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x703630; }  // 0x007035ec: bnezl $v0, 0x703630
    /* (delay slot executed only when the branch above is taken) */  // 0x007035f0: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x007035f4: lw $v1, 0x34($s1)
    v0 = 0x20c;                                                 // 0x007035f8: addiu $v0, $zero, 0x20c
    a2 = *(int32_t*)((sp) + 4);                                 // 0x007035fc: lw $a2, 4($sp)
    v1 = v1 + -0xb;                                             // 0x00703600: addiu $v1, $v1, -0xb
    v1 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x00703604: sltu $v1, $v1, $a2
    if (v1 != 0) goto label_0x70362c;                           // 0x00703608: bnez $v1, 0x70362c
    a3 = ((unsigned)s3 < (unsigned)a2) ? 1 : 0;                 // 0x0070360c: sltu $a3, $s3, $a2
    *(uint32_t*)(s2) = a2;                                      // 0x00703610: sw $a2, 0($s2)
    if (a3 != 0) goto label_0x70362c;                           // 0x00703614: bnez $a3, 0x70362c
    v0 = 0x218;                                                 // 0x00703618: addiu $v0, $zero, 0x218
    a1 = *(int32_t*)(sp);                                       // 0x0070361c: lw $a1, 0($sp)
    func_007142b0();  // 7142b0                                 // 0x00703620: jal 0x7142b0
    a0 = s4;                                                    // 0x00703624: move $a0, $s4
    v0 = 0;                                                     // 0x00703628: move $v0, $zero
label_0x70362c:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070362c: ld $s0, 0x20($sp)
label_0x703630:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00703630: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00703634: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00703638: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0070363c: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00703640: ld $ra, 0x48($sp)
    return;                                                     // 0x00703644: jr $ra
    sp = sp + 0x50;                                             // 0x00703648: addiu $sp, $sp, 0x50
}