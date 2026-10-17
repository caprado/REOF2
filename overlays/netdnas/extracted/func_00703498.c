void func_00703498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00703498: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070349c: sd $s0, 0x10($sp)
    s0 = a3;                                                    // 0x007034a0: move $s0, $a3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007034a4: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x007034a8: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x007034ac: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x007034b0: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x007034b4: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x007034b8: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x007034bc: sd $s4, 0x30($sp)
    s4 = t1;                                                    // 0x007034c0: move $s4, $t1
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x007034c4: sd $ra, 0x38($sp)
    a2 = s4;                                                    // 0x007034c8: move $a2, $s4
    v1 = *(int32_t*)((s3) + 0x40);                              // 0x007034cc: lw $v1, 0x40($s3)
    v0 = *(int32_t*)(v1);                                       // 0x007034d0: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x007034d4: jalr $v0
    a1 = t0;                                                    // 0x007034d8: move $a1, $t0
    a0 = s3;                                                    // 0x007034dc: move $a0, $s3
    a1 = s1;                                                    // 0x007034e0: move $a1, $s1
    a2 = s2;                                                    // 0x007034e4: move $a2, $s2
    a3 = s0;                                                    // 0x007034e8: move $a3, $s0
    t2 = 0;                                                     // 0x007034ec: move $t2, $zero
    if (v0 != 0) goto label_0x703530;                           // 0x007034f0: bnez $v0, 0x703530
    t3 = s4;                                                    // 0x007034f4: move $t3, $s4
    t0 = *(int32_t*)((s3) + 0x30);                              // 0x007034f8: lw $t0, 0x30($s3)
    func_00702708();  // 702708                                 // 0x007034fc: jal 0x702708
    t1 = *(int32_t*)((s3) + 0x34);                              // 0x00703500: lw $t1, 0x34($s3)
    a0 = s3;                                                    // 0x00703504: move $a0, $s3
    t1 = s4;                                                    // 0x00703508: move $t1, $s4
    a1 = 0;                                                     // 0x0070350c: move $a1, $zero
    a2 = sp;                                                    // 0x00703510: move $a2, $sp
    a3 = 0;                                                     // 0x00703514: move $a3, $zero
    if (v0 != 0) goto label_0x703530;                           // 0x00703518: bnez $v0, 0x703530
    t0 = 0;                                                     // 0x0070351c: move $t0, $zero
    func_00702798();  // 702798                                 // 0x00703520: jal 0x702798
    /* nop */                                                   // 0x00703524: nop 
    if (v0 == 0) { *(uint32_t*)((s3) + 0x38) = 0; goto label_0x703530; }  // 0x00703528: beqzl $v0, 0x703530
    /* (delay slot executed only when the branch above is taken) */  // 0x0070352c: sw $zero, 0x38($s3)
label_0x703530:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703530: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703534: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00703538: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070353c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00703540: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00703544: ld $ra, 0x38($sp)
    return;                                                     // 0x00703548: jr $ra
    sp = sp + 0x40;                                             // 0x0070354c: addiu $sp, $sp, 0x40
}