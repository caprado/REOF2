void func_00133530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00133530: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00133534: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00133538: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0013353c: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00133540: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00133544: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00133548: sd $ra, 0x28($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013354c: sd $s1, 8($sp)
    s1 = *(int32_t*)((s2) + 4);                                 // 0x00133550: lw $s1, 4($s2)
    func_0012d528();  // 12d528                                 // 0x00133554: jal 0x12d528
    a0 = s1;                                                    // 0x00133558: move $a0, $s1
    a0 = s1;                                                    // 0x0013355c: move $a0, $s1
    func_0012d540();  // 12d540                                 // 0x00133560: jal 0x12d540
    s3 = v0;                                                    // 0x00133564: move $s3, $v0
    a0 = s1;                                                    // 0x00133568: move $a0, $s1
    func_0012d570();  // 12d570                                 // 0x0013356c: jal 0x12d570
    s4 = v0;                                                    // 0x00133570: move $s4, $v0
    a0 = s1;                                                    // 0x00133574: move $a0, $s1
    func_0012d6f8();  // 12d6f8                                 // 0x00133578: jal 0x12d6f8
    s0 = v0;                                                    // 0x0013357c: move $s0, $v0
    s0 = s0 - s3;                                               // 0x00133580: subu $s0, $s0, $s3
    a0 = s1;                                                    // 0x00133584: move $a0, $s1
    func_0012d418();  // 12d418                                 // 0x00133588: jal 0x12d418
    a1 = 0;                                                     // 0x0013358c: move $a1, $zero
    *(uint32_t*)((s2) + 0x90) = s0;                             // 0x00133590: sw $s0, 0x90($s2)
    a1 = s0;                                                    // 0x00133594: move $a1, $s0
    func_0012d408();  // 12d408                                 // 0x00133598: jal 0x12d408
    a0 = s1;                                                    // 0x0013359c: move $a0, $s1
    a0 = s1;                                                    // 0x001335a0: move $a0, $s1
    func_0012d428();  // 12d428                                 // 0x001335a4: jal 0x12d428
    a1 = s4;                                                    // 0x001335a8: move $a1, $s4
    a0 = s1;                                                    // 0x001335ac: move $a0, $s1
    func_0012d3a8();  // 12d3a8                                 // 0x001335b0: jal 0x12d3a8
    a1 = s3;                                                    // 0x001335b4: move $a1, $s3
    a1 = 0x13 << 16;                                            // 0x001335b8: lui $a1, 0x13
    a0 = s1;                                                    // 0x001335bc: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001335c0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x001335c4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001335c8: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001335cc: ld $s0, 0($sp)
    a1 = 0x001335e8;  // a1 + 0x35e8                            // 0x001335d0: addiu $a1, $a1, 0x35e8
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001335d4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001335d8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x001335dc: ld $ra, 0x28($sp)
    return func_0012d3f8();  // Tail call                       // 0x001335e0: j 0x12d3f8
    sp = sp + 0x30;                                             // 0x001335e4: addiu $sp, $sp, 0x30
}