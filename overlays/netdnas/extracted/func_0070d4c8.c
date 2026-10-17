void func_0070d4c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070d4c8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0070d4cc: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x0070d4d0: move $s1, $a0
    a0 = sp;                                                    // 0x0070d4d4: move $a0, $sp
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070d4d8: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0070d4dc: sd $s3, 0x38($sp)
    s2 = a2;                                                    // 0x0070d4e0: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0070d4e4: sd $s4, 0x40($sp)
    s4 = a3;                                                    // 0x0070d4e8: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0070d4ec: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070d4f0: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0070d4f4: sd $ra, 0x50($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070d4f8: jal 0x70d8a0
    s5 = a1;                                                    // 0x0070d4fc: move $s5, $a1
    s3 = sp + 0x10;                                             // 0x0070d500: addiu $s3, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070d504: jal 0x70d8a0
    a0 = s3;                                                    // 0x0070d508: move $a0, $s3
    goto label_0x70d528;                                        // 0x0070d50c: b 0x70d528
    a0 = s1;                                                    // 0x0070d510: move $a0, $s1
    /* nop */                                                   // 0x0070d514: nop 
label_0x70d518:
    func_0070e6d8();  // 70e6d8                                 // 0x0070d518: jal 0x70e6d8
    /* nop */                                                   // 0x0070d51c: nop 
    goto label_0x70d59c;                                        // 0x0070d520: b 0x70d59c
    s0 = v0;                                                    // 0x0070d524: move $s0, $v0
label_0x70d528:
    a1 = s1;                                                    // 0x0070d528: move $a1, $s1
    func_0070e5b8();  // 70e5b8                                 // 0x0070d52c: jal 0x70e5b8
    a2 = sp;                                                    // 0x0070d530: move $a2, $sp
    a1 = s5;                                                    // 0x0070d534: move $a1, $s5
    s0 = v0;                                                    // 0x0070d538: move $s0, $v0
    a0 = sp;                                                    // 0x0070d53c: move $a0, $sp
    a2 = s3;                                                    // 0x0070d540: move $a2, $s3
    if (s0 != 0) goto label_0x70d59c;                           // 0x0070d544: bnez $s0, 0x70d59c
    a3 = s2;                                                    // 0x0070d548: move $a3, $s2
    func_0070e6d8();  // 70e6d8                                 // 0x0070d54c: jal 0x70e6d8
    /* nop */                                                   // 0x0070d550: nop 
    s0 = v0;                                                    // 0x0070d554: move $s0, $v0
    if (s0 != 0) goto label_0x70d59c;                           // 0x0070d558: bnez $s0, 0x70d59c
    a0 = s4;                                                    // 0x0070d55c: move $a0, $s4
    func_00714630();  // 714630                                 // 0x0070d560: jal 0x714630
    /* nop */                                                   // 0x0070d564: nop 
    a0 = s1;                                                    // 0x0070d568: move $a0, $s1
    s0 = v0;                                                    // 0x0070d56c: move $s0, $v0
    a1 = s2;                                                    // 0x0070d570: move $a1, $s2
    if (s0 != 0) goto label_0x70d59c;                           // 0x0070d574: bnez $s0, 0x70d59c
    a2 = sp;                                                    // 0x0070d578: move $a2, $sp
    func_0070e5b8();  // 70e5b8                                 // 0x0070d57c: jal 0x70e5b8
    /* nop */                                                   // 0x0070d580: nop 
    a1 = s5;                                                    // 0x0070d584: move $a1, $s5
    s0 = v0;                                                    // 0x0070d588: move $s0, $v0
    a0 = sp;                                                    // 0x0070d58c: move $a0, $sp
    a3 = s2;                                                    // 0x0070d590: move $a3, $s2
    if (s0 == 0) goto label_0x70d518;                           // 0x0070d594: beqz $s0, 0x70d518
    a2 = s3;                                                    // 0x0070d598: move $a2, $s3
label_0x70d59c:
    func_0070d8b0();  // 70d8b0                                 // 0x0070d59c: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070d5a0: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070d5a4: jal 0x70d8b0
    a0 = s3;                                                    // 0x0070d5a8: move $a0, $s3
    v0 = s0;                                                    // 0x0070d5ac: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0070d5b0: ld $s1, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070d5b4: ld $s0, 0x20($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070d5b8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0070d5bc: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0070d5c0: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0070d5c4: ld $s5, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0070d5c8: ld $ra, 0x50($sp)
    return;                                                     // 0x0070d5cc: jr $ra
    sp = sp + 0x60;                                             // 0x0070d5d0: addiu $sp, $sp, 0x60
}