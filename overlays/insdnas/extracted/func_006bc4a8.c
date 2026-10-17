void func_006bc4a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bc4a8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bc4ac: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006bc4b0: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bc4b4: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006bc4b8: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bc4bc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006bc4c0: sd $ra, 0x28($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bc4c4: lw $a0, 4($s0)
    if (a0 != 0) goto label_0x6bc504;                           // 0x006bc4c8: bnez $a0, 0x6bc504
    s2 = a2;                                                    // 0x006bc4cc: move $s2, $a2
    func_006c8dc8();  // 6c8dc8                                 // 0x006bc4d0: jal 0x6c8dc8
    a0 = 0x7d00;                                                // 0x006bc4d4: addiu $a0, $zero, 0x7d00
    v1 = v0;                                                    // 0x006bc4d8: move $v1, $v0
    v0 = 0x803;                                                 // 0x006bc4dc: addiu $v0, $zero, 0x803
    if (v1 == 0) goto label_0x6bc5a4;                           // 0x006bc4e0: beqz $v1, 0x6bc5a4
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006bc4e4: sw $v1, 4($s0)
    v0 = v1 + 0x7d00;                                           // 0x006bc4e8: addiu $v0, $v1, 0x7d00
    v1 = 0x7d00;                                                // 0x006bc4ec: addiu $v1, $zero, 0x7d00
    *(uint32_t*)(s1) = v0;                                      // 0x006bc4f0: sw $v0, 0($s1)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006bc4f4: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006bc4f8: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006bc4fc: sw $zero, 0x14($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bc500: lw $a0, 4($s0)
label_0x6bc504:
    v0 = *(int32_t*)(s1);                                       // 0x006bc504: lw $v0, 0($s1)
    if (v0 == a0) goto label_0x6bc594;                          // 0x006bc508: beq $v0, $a0, 0x6bc594
    v0 = v0 - a0;                                               // 0x006bc50c: subu $v0, $v0, $a0
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006bc510: lw $a2, 0x10($s0)
    a2 = a2 - v0;                                               // 0x006bc514: subu $a2, $a2, $v0
    *(uint32_t*)((s0) + 0x10) = a2;                             // 0x006bc518: sw $a2, 0x10($s0)
    func_006c8d70();  // 6c8d70                                 // 0x006bc51c: jal 0x6c8d70
    a1 = *(int32_t*)(s1);                                       // 0x006bc520: lw $a1, 0($s1)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006bc524: sw $zero, 0x14($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bc528: lw $v0, 8($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6bc594; }  // 0x006bc52c: bnezl $v0, 0x6bc594
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc530: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006bc534: lw $a0, 0x18($s0)
    a2 = sp;                                                    // 0x006bc538: move $a2, $sp
    t0 = *(int32_t*)((s0) + 0x10);                              // 0x006bc53c: lw $t0, 0x10($s0)
    v1 = *(int32_t*)(a0);                                       // 0x006bc540: lw $v1, 0($a0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006bc544: lw $a1, 4($s0)
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x006bc548: lw $a3, 0xc($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006bc54c: lw $v0, 4($v1)
    a1 = a1 + t0;                                               // 0x006bc550: addu $a1, $a1, $t0
    /* call function at address in v0 */                        // 0x006bc554: jalr $v0
    a3 = a3 - t0;                                               // 0x006bc558: subu $a3, $a3, $t0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6bc5a8; }  // 0x006bc55c: bnezl $v0, 0x6bc5a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc560: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006bc564: lw $v0, 0x10($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006bc568: lw $a0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006bc56c: lw $v1, 0xc($s0)
    v0 = v0 + a0;                                               // 0x006bc570: addu $v0, $v0, $a0
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bc574: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x6bc590;                           // 0x006bc578: beqz $v1, 0x6bc590
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006bc57c: sw $v0, 0x10($s0)
    v0 = 1;                                                     // 0x006bc580: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bc584: lw $a0, 4($s0)
    goto label_0x6bc594;                                        // 0x006bc588: b 0x6bc594
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006bc58c: sw $v0, 8($s0)
label_0x6bc590:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bc590: lw $a0, 4($s0)
label_0x6bc594:
    *(uint32_t*)(s1) = a0;                                      // 0x006bc594: sw $a0, 0($s1)
    v0 = 0;                                                     // 0x006bc598: move $v0, $zero
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006bc59c: lw $v1, 0x10($s0)
    *(uint32_t*)(s2) = v1;                                      // 0x006bc5a0: sw $v1, 0($s2)
label_0x6bc5a4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bc5a4: ld $s0, 0x10($sp)
label_0x6bc5a8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bc5a8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bc5ac: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006bc5b0: ld $ra, 0x28($sp)
    return;                                                     // 0x006bc5b4: jr $ra
    sp = sp + 0x30;                                             // 0x006bc5b8: addiu $sp, $sp, 0x30
}