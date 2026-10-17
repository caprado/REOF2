void func_0070b3a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b3a8: addiu $sp, $sp, -0x20
    v0 = 0x203;                                                 // 0x0070b3ac: addiu $v0, $zero, 0x203
    *(uint64_t*)(sp) = s0;                                      // 0x0070b3b0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070b3b4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b3b8: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0070b3bc: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b3c0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070b3c4: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070b3c8: lw $v1, 0xc($s0)
    if (v1 == 0) goto label_0x70b428;                           // 0x0070b3cc: beqz $v1, 0x70b428
    s2 = a1;                                                    // 0x0070b3d0: move $s2, $a1
    func_0070b508();  // 70b508                                 // 0x0070b3d4: jal 0x70b508
    /* nop */                                                   // 0x0070b3d8: nop 
    a0 = s1;                                                    // 0x0070b3dc: move $a0, $s1
    a2 = s0;                                                    // 0x0070b3e0: move $a2, $s0
    if (v0 == 0) goto label_0x70b428;                           // 0x0070b3e4: beqz $v0, 0x70b428
    a1 = s2;                                                    // 0x0070b3e8: move $a1, $s2
    v1 = *(int32_t*)(s1);                                       // 0x0070b3ec: lw $v1, 0($s1)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x0070b3f0: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x0070b3f4: jalr $v0
    /* nop */                                                   // 0x0070b3f8: nop 
    a0 = s0;                                                    // 0x0070b3fc: move $a0, $s0
    if (v0 != 0) goto label_0x70b428;                           // 0x0070b400: bnez $v0, 0x70b428
    a1 = s1;                                                    // 0x0070b404: move $a1, $s1
    a2 = *(int32_t*)(s2);                                       // 0x0070b408: lw $a2, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x0070b40c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b410: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b414: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b418: ld $ra, 0x18($sp)
    return func_0070b470();  // Tail call                       // 0x0070b41c: j 0x70b470
    sp = sp + 0x20;                                             // 0x0070b420: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0070b424: nop 
label_0x70b428:
    s0 = *(int64_t*)(sp);                                       // 0x0070b428: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b42c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b430: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b434: ld $ra, 0x18($sp)
    return;                                                     // 0x0070b438: jr $ra
    sp = sp + 0x20;                                             // 0x0070b43c: addiu $sp, $sp, 0x20
}