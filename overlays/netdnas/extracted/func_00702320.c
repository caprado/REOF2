void func_00702320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702320: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00702324: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00702328: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070232c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00702330: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702334: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00702338: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070233c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00702340: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702344: sd $ra, 0x20($sp)
    if (s0 != 0) goto label_0x702364;                           // 0x00702348: bnez $s0, 0x702364
    a0 = 0x28;                                                  // 0x0070234c: addiu $a0, $zero, 0x28
    func_00714330();  // 714330                                 // 0x00702350: jal 0x714330
    /* nop */                                                   // 0x00702354: nop 
    s0 = v0;                                                    // 0x00702358: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x702390; } // 0x0070235c: beqzl $s0, 0x702390
    /* (delay slot executed only when the branch above is taken) */  // 0x00702360: ld $s0, 0($sp)
label_0x702364:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x00702364: sw $s1, 4($s0)
    a0 = s0 + 0x1c;                                             // 0x00702368: addiu $a0, $s0, 0x1c
    func_00713cf0();  // 713cf0                                 // 0x0070236c: jal 0x713cf0
    *(uint32_t*)(s0) = 0;                                       // 0x00702370: sw $zero, 0($s0)
    v0 = 0x70 << 16;                                            // 0x00702374: lui $v0, 0x70
    v0 = 0x00702460;  // v0 + 0x2460                            // 0x00702378: addiu $v0, $v0, 0x2460
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x0070237c: sw $s2, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = s3;                             // 0x00702380: sw $s3, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00702384: sw $v0, 0x18($s0)
    v0 = s0;                                                    // 0x00702388: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0070238c: ld $s0, 0($sp)
label_0x702390:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702390: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702394: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00702398: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070239c: ld $ra, 0x20($sp)
    return;                                                     // 0x007023a0: jr $ra
    sp = sp + 0x30;                                             // 0x007023a4: addiu $sp, $sp, 0x30
}