void func_0016d560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016d560: addiu $sp, $sp, -0x50
    v0 = -1;                                                    // 0x0016d564: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016d568: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0016d56c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016d570: sd $s2, 0x20($sp)
    s2 = t0;                                                    // 0x0016d574: move $s2, $t0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016d578: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x0016d57c: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016d580: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x0016d584: move $s4, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016d588: sd $s0, 0x10($sp)
    a3 = s1 + 0x1b28;                                           // 0x0016d58c: addiu $a3, $s1, 0x1b28
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0016d590: sd $s5, 0x38($sp)
    v1 = a2;                                                    // 0x0016d594: move $v1, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016d598: sd $ra, 0x40($sp)
    a2 = 4;                                                     // 0x0016d59c: addiu $a2, $zero, 4
    s5 = *(int32_t*)((a3) + 8);                                 // 0x0016d5a0: lw $s5, 8($a3)
    *(uint32_t*)(s4) = v0;                                      // 0x0016d5a4: sw $v0, 0($s4)
    a0 = *(int32_t*)(v1);                                       // 0x0016d5a8: lw $a0, 0($v1)
    a1 = *(int32_t*)((v1) + 4);                                 // 0x0016d5ac: lw $a1, 4($v1)
    func_00158410();  // 158410                                 // 0x0016d5b0: jal 0x158410
    s0 = *(int32_t*)((a3) + 0x10);                              // 0x0016d5b4: lw $s0, 0x10($a3)
    a0 = s1;                                                    // 0x0016d5b8: move $a0, $s1
    a1 = s0;                                                    // 0x0016d5bc: move $a1, $s0
    a2 = v0;                                                    // 0x0016d5c0: move $a2, $v0
    if (v0 == 0) goto label_0x16d5fc;                           // 0x0016d5c4: beqz $v0, 0x16d5fc
    a3 = sp;                                                    // 0x0016d5c8: move $a3, $sp
    func_00173fe8();  // 173fe8                                 // 0x0016d5cc: jal 0x173fe8
    /* nop */                                                   // 0x0016d5d0: nop 
    a0 = s1 + 0xcc0;                                            // 0x0016d5d4: addiu $a0, $s1, 0xcc0
    v0 = *(int32_t*)(sp);                                       // 0x0016d5d8: lw $v0, 0($sp)
    t0 = s2;                                                    // 0x0016d5dc: move $t0, $s2
    a1 = s5 + 0xec;                                             // 0x0016d5e0: addiu $a1, $s5, 0xec
    a2 = s3;                                                    // 0x0016d5e4: move $a2, $s3
    if (v0 < 0) goto label_0x16d5fc;                            // 0x0016d5e8: bltz $v0, 0x16d5fc
    a3 = sp;                                                    // 0x0016d5ec: move $a3, $sp
    func_0016d648();  // 16d648                                 // 0x0016d5f0: jal 0x16d648
    /* nop */                                                   // 0x0016d5f4: nop 
    *(uint32_t*)(s4) = v0;                                      // 0x0016d5f8: sw $v0, 0($s4)
label_0x16d5fc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016d5fc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016d600: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016d604: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016d608: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016d60c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0016d610: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016d614: ld $ra, 0x40($sp)
    return;                                                     // 0x0016d618: jr $ra
    sp = sp + 0x50;                                             // 0x0016d61c: addiu $sp, $sp, 0x50
}