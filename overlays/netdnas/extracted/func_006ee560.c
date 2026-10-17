void func_006ee560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ee560: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee564: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ee568: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ee56c: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ee570: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006ee574: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6ee5a0;                           // 0x006ee578: bnez $v0, 0x6ee5a0
    s1 = 1;                                                     // 0x006ee57c: addiu $s1, $zero, 1
    a0 = 0x14;                                                  // 0x006ee580: addiu $a0, $zero, 0x14
    a1 = 0xb4;                                                  // 0x006ee584: addiu $a1, $zero, 0xb4
    a2 = 0x90;                                                  // 0x006ee588: addiu $a2, $zero, 0x90
    a3 = 0;                                                     // 0x006ee58c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ee590: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ee594: move $t0, $zero
    goto label_0x6ee5ec;                                        // 0x006ee598: b 0x6ee5ec
    v0 = -1;                                                    // 0x006ee59c: addiu $v0, $zero, -1
label_0x6ee5a0:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ee5a0: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x2c);                              // 0x006ee5a4: lw $v0, 0x2c($v1)
    /* call function at address in v0 */                        // 0x006ee5a8: jalr $v0
    a0 = s0;                                                    // 0x006ee5ac: move $a0, $s0
    func_006ee960();  // 6ee960                                 // 0x006ee5b0: jal 0x6ee960
    a0 = s0;                                                    // 0x006ee5b4: move $a0, $s0
    v0 = v0 & 0x3000;                                           // 0x006ee5b8: andi $v0, $v0, 0x3000
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x20); goto label_0x6ee5dc; }  // 0x006ee5bc: bnezl $v0, 0x6ee5dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee5c0: lw $v0, 0x20($s0)
    func_006ee960();  // 6ee960                                 // 0x006ee5c4: jal 0x6ee960
    a0 = s0;                                                    // 0x006ee5c8: move $a0, $s0
    v0 = v0 & 0x4000;                                           // 0x006ee5cc: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x6ee5ec;                           // 0x006ee5d0: beqz $v0, 0x6ee5ec
    v0 = s1;                                                    // 0x006ee5d4: move $v0, $s1
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006ee5d8: lw $v0, 0x20($s0)
label_0x6ee5dc:
    /* call function at address in v0 */                        // 0x006ee5dc: jalr $v0
    a0 = s0;                                                    // 0x006ee5e0: move $a0, $s0
    s1 = v0;                                                    // 0x006ee5e4: move $s1, $v0
    v0 = s1;                                                    // 0x006ee5e8: move $v0, $s1
label_0x6ee5ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee5ec: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee5f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee5f4: ld $s0, 0($sp)
    return;                                                     // 0x006ee5f8: jr $ra
    sp = sp + 0x30;                                             // 0x006ee5fc: addiu $sp, $sp, 0x30
}