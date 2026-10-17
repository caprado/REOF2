void func_006e6518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e6518: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e651c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6520: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006e6524: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006e6528: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006e652c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e6530: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006e6534: jal 0x104ef8
    s0 = a0;                                                    // 0x006e6538: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006e653c: sw $zero, 0($v0)
    func_006ed790();  // 6ed790                                 // 0x006e6540: jal 0x6ed790
    a0 = s0;                                                    // 0x006e6544: move $a0, $s0
    v0 = v0 & 0x3000;                                           // 0x006e6548: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6e65d4;                           // 0x006e654c: beqz $v0, 0x6e65d4
    /* nop */                                                   // 0x006e6550: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e6554: lw $v0, 0x1c($s0)
    if (v0 != 0) goto label_0x6e65d4;                           // 0x006e6558: bnez $v0, 0x6e65d4
    /* nop */                                                   // 0x006e655c: nop 
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006e6560: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6e6588;                           // 0x006e6564: bnez $v0, 0x6e6588
    a0 = 0x14;                                                  // 0x006e6568: addiu $a0, $zero, 0x14
    a1 = 0x79;                                                  // 0x006e656c: addiu $a1, $zero, 0x79
    a2 = 0x44d;                                                 // 0x006e6570: addiu $a2, $zero, 0x44d
    a3 = 0;                                                     // 0x006e6574: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e6578: jal 0x6d3230
    t0 = 0;                                                     // 0x006e657c: move $t0, $zero
    goto label_0x6e65e0;                                        // 0x006e6580: b 0x6e65e0
    v0 = -1;                                                    // 0x006e6584: addiu $v0, $zero, -1
label_0x6e6588:
    /* call function at address in v0 */                        // 0x006e6588: jalr $v0
    a0 = s0;                                                    // 0x006e658c: move $a0, $s0
    if (v0 < 0) goto label_0x6e65e4;                            // 0x006e6590: bltz $v0, 0x6e65e4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e6594: ld $ra, 0x30($sp)
    if (v0 != 0) goto label_0x6e65c0;                           // 0x006e6598: bnez $v0, 0x6e65c0
    a0 = s0;                                                    // 0x006e659c: move $a0, $s0
    a0 = 0x14;                                                  // 0x006e65a0: addiu $a0, $zero, 0x14
    a1 = 0x79;                                                  // 0x006e65a4: addiu $a1, $zero, 0x79
    a2 = 0xe5;                                                  // 0x006e65a8: addiu $a2, $zero, 0xe5
    a3 = 0;                                                     // 0x006e65ac: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e65b0: jal 0x6d3230
    t0 = 0;                                                     // 0x006e65b4: move $t0, $zero
    goto label_0x6e65e0;                                        // 0x006e65b8: b 0x6e65e0
    v0 = -1;                                                    // 0x006e65bc: addiu $v0, $zero, -1
label_0x6e65c0:
    a1 = s1;                                                    // 0x006e65c0: move $a1, $s1
    func_006ec260();  // 6ec260                                 // 0x006e65c4: jal 0x6ec260
    a2 = s2;                                                    // 0x006e65c8: move $a2, $s2
    goto label_0x6e65e4;                                        // 0x006e65cc: b 0x6e65e4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e65d0: ld $ra, 0x30($sp)
label_0x6e65d4:
    func_006ed458();  // 6ed458                                 // 0x006e65d4: jal 0x6ed458
    a0 = s0;                                                    // 0x006e65d8: move $a0, $s0
    v0 = -1;                                                    // 0x006e65dc: addiu $v0, $zero, -1
label_0x6e65e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e65e0: ld $ra, 0x30($sp)
label_0x6e65e4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e65e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e65e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e65ec: ld $s0, 0($sp)
    return;                                                     // 0x006e65f0: jr $ra
    sp = sp + 0x40;                                             // 0x006e65f4: addiu $sp, $sp, 0x40
}