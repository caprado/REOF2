void func_006ca490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca490: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca494: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca498: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca49c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca4a0: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006ca4a4: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca4a8: sd $s2, 0x20($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006ca4ac: lw $v1, 0($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006ca4b0: slt $v0, $v1, $s0
    if (v0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6ca538; }  // 0x006ca4b4: beqzl $v0, 0x6ca538
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca4b8: sw $s0, 0($s1)
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006ca4bc: lw $a2, 8($s1)
    v0 = (a2 < s0) ? 1 : 0;                                     // 0x006ca4c0: slt $v0, $a2, $s0
    if (v0 != 0) goto label_0x6ca4e4;                           // 0x006ca4c4: bnez $v0, 0x6ca4e4
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca4c8: lw $a0, 4($s1)
    a2 = s0 - v1;                                               // 0x006ca4cc: subu $a2, $s0, $v1
    a1 = 0;                                                     // 0x006ca4d0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ca4d4: jal 0x107c70
    a0 = a0 + v1;                                               // 0x006ca4d8: addu $a0, $a0, $v1
    goto label_0x6ca538;                                        // 0x006ca4dc: b 0x6ca538
    *(uint32_t*)(s1) = s0;                                      // 0x006ca4e0: sw $s0, 0($s1)
label_0x6ca4e4:
    if (a0 != 0) goto label_0x6ca4fc;                           // 0x006ca4e4: bnez $a0, 0x6ca4fc
    s2 = s0 + 0x10;                                             // 0x006ca4e8: addiu $s2, $s0, 0x10
    func_006def58();  // 6def58                                 // 0x006ca4ec: jal 0x6def58
    a0 = s2;                                                    // 0x006ca4f0: move $a0, $s2
    goto label_0x6ca504;                                        // 0x006ca4f4: b 0x6ca504
    /* nop */                                                   // 0x006ca4f8: nop 
label_0x6ca4fc:
    func_006def80();  // 6def80                                 // 0x006ca4fc: jal 0x6def80
    a1 = s2;                                                    // 0x006ca500: move $a1, $s2
label_0x6ca504:
    if (v0 != 0) { *(uint32_t*)((s1) + 8) = s2; goto label_0x6ca530; }  // 0x006ca504: bnezl $v0, 0x6ca530
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca508: sw $s2, 8($s1)
    a0 = 7;                                                     // 0x006ca50c: addiu $a0, $zero, 7
    a1 = 0x64;                                                  // 0x006ca510: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006ca514: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca518: move $a3, $zero
    t0 = 0;                                                     // 0x006ca51c: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006ca520: jal 0x6d3230
    s0 = 0;                                                     // 0x006ca524: move $s0, $zero
    goto label_0x6ca53c;                                        // 0x006ca528: b 0x6ca53c
    v0 = s0;                                                    // 0x006ca52c: move $v0, $s0
label_0x6ca530:
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006ca530: sw $v0, 4($s1)
    *(uint32_t*)(s1) = s0;                                      // 0x006ca534: sw $s0, 0($s1)
label_0x6ca538:
    v0 = s0;                                                    // 0x006ca538: move $v0, $s0
label_0x6ca53c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca53c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca540: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca544: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca548: ld $s0, 0($sp)
    return;                                                     // 0x006ca54c: jr $ra
    sp = sp + 0x40;                                             // 0x006ca550: addiu $sp, $sp, 0x40
}