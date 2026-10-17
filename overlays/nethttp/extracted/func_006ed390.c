void func_006ed390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ed390: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed394: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ed398: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ed39c: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ed3a0: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006ed3a4: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6ed3d0;                           // 0x006ed3a8: bnez $v0, 0x6ed3d0
    s1 = 1;                                                     // 0x006ed3ac: addiu $s1, $zero, 1
    a0 = 0x14;                                                  // 0x006ed3b0: addiu $a0, $zero, 0x14
    a1 = 0xb4;                                                  // 0x006ed3b4: addiu $a1, $zero, 0xb4
    a2 = 0x90;                                                  // 0x006ed3b8: addiu $a2, $zero, 0x90
    a3 = 0;                                                     // 0x006ed3bc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ed3c0: jal 0x6d3230
    t0 = 0;                                                     // 0x006ed3c4: move $t0, $zero
    goto label_0x6ed41c;                                        // 0x006ed3c8: b 0x6ed41c
    v0 = -1;                                                    // 0x006ed3cc: addiu $v0, $zero, -1
label_0x6ed3d0:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ed3d0: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x2c);                              // 0x006ed3d4: lw $v0, 0x2c($v1)
    /* call function at address in v0 */                        // 0x006ed3d8: jalr $v0
    a0 = s0;                                                    // 0x006ed3dc: move $a0, $s0
    func_006ed790();  // 6ed790                                 // 0x006ed3e0: jal 0x6ed790
    a0 = s0;                                                    // 0x006ed3e4: move $a0, $s0
    v0 = v0 & 0x3000;                                           // 0x006ed3e8: andi $v0, $v0, 0x3000
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x20); goto label_0x6ed40c; }  // 0x006ed3ec: bnezl $v0, 0x6ed40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed3f0: lw $v0, 0x20($s0)
    func_006ed790();  // 6ed790                                 // 0x006ed3f4: jal 0x6ed790
    a0 = s0;                                                    // 0x006ed3f8: move $a0, $s0
    v0 = v0 & 0x4000;                                           // 0x006ed3fc: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x6ed41c;                           // 0x006ed400: beqz $v0, 0x6ed41c
    v0 = s1;                                                    // 0x006ed404: move $v0, $s1
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006ed408: lw $v0, 0x20($s0)
label_0x6ed40c:
    /* call function at address in v0 */                        // 0x006ed40c: jalr $v0
    a0 = s0;                                                    // 0x006ed410: move $a0, $s0
    s1 = v0;                                                    // 0x006ed414: move $s1, $v0
    v0 = s1;                                                    // 0x006ed418: move $v0, $s1
label_0x6ed41c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed41c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed420: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed424: ld $s0, 0($sp)
    return;                                                     // 0x006ed428: jr $ra
    sp = sp + 0x30;                                             // 0x006ed42c: addiu $sp, $sp, 0x30
}