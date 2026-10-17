void func_00712340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712340: addiu $sp, $sp, -0x20
    v0 = 0x74 << 16;                                            // 0x00712344: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712348: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0071234c: move $s0, $a0
    v0 = 0x00746790;  // v0 + 0x6790                            // 0x00712350: addiu $v0, $v0, 0x6790
    v1 = 9;                                                     // 0x00712354: addiu $v1, $zero, 9
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00712358: sd $ra, 0x18($sp)
    a2 = 0x74 << 16;                                            // 0x0071235c: lui $a2, 0x74
    *(uint32_t*)(s0) = v0;                                      // 0x00712360: sw $v0, 0($s0)
    a0 = a1;                                                    // 0x00712364: move $a0, $a1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00712368: sw $v1, 4($s0)
    a2 = 0x0074679c;  // a2 + 0x679c                            // 0x0071236c: addiu $a2, $a2, 0x679c
    func_0070b508();  // 70b508                                 // 0x00712370: jal 0x70b508
    a1 = sp;                                                    // 0x00712374: move $a1, $sp
    if (v0 == 0) goto label_0x712388;                           // 0x00712378: beqz $v0, 0x712388
    v1 = *(int32_t*)(sp);                                       // 0x0071237c: lw $v1, 0($sp)
    goto label_0x712398;                                        // 0x00712380: b 0x712398
    v0 = 0;                                                     // 0x00712384: move $v0, $zero
label_0x712388:
    a0 = *(int32_t*)(v1);                                       // 0x00712388: lw $a0, 0($v1)
    *(uint32_t*)(s0) = a0;                                      // 0x0071238c: sw $a0, 0($s0)
    a1 = *(int32_t*)((v1) + 4);                                 // 0x00712390: lw $a1, 4($v1)
    *(uint32_t*)((s0) + 4) = a1;                                // 0x00712394: sw $a1, 4($s0)
label_0x712398:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712398: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071239c: ld $ra, 0x18($sp)
    return;                                                     // 0x007123a0: jr $ra
    sp = sp + 0x20;                                             // 0x007123a4: addiu $sp, $sp, 0x20
}