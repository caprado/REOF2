void func_0071b528() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b528: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071b52c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0071b530: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0071b534: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0071b538: move $s2, $a0
    a2 = sp;                                                    // 0x0071b53c: move $a2, $sp
    a0 = a1;                                                    // 0x0071b540: move $a0, $a1
    a1 = a3;                                                    // 0x0071b544: move $a1, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071b548: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b54c: sd $ra, 0x28($sp)
    func_0071ae68();  // 71ae68                                 // 0x0071b550: jal 0x71ae68
    s0 = t0;                                                    // 0x0071b554: move $s0, $t0
    a1 = s2;                                                    // 0x0071b558: move $a1, $s2
    a2 = s1;                                                    // 0x0071b55c: move $a2, $s1
    if (v0 != 0) goto label_0x71b578;                           // 0x0071b560: bnez $v0, 0x71b578
    a3 = s0;                                                    // 0x0071b564: move $a3, $s0
    func_0071b278();  // 71b278                                 // 0x0071b568: jal 0x71b278
    a0 = *(int32_t*)(sp);                                       // 0x0071b56c: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x71b580;                           // 0x0071b570: beqz $v0, 0x71b580
    /* nop */                                                   // 0x0071b574: nop 
label_0x71b578:
    goto label_0x71b594;                                        // 0x0071b578: b 0x71b594
    v0 = -1;                                                    // 0x0071b57c: addiu $v0, $zero, -1
label_0x71b580:
    func_0071b330();  // 71b330                                 // 0x0071b580: jal 0x71b330
    a0 = *(int32_t*)(sp);                                       // 0x0071b584: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x0071b588: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x0071b58c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x0071b590: move $v0, $v1
label_0x71b594:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071b594: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071b598: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071b59c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b5a0: ld $ra, 0x28($sp)
    return;                                                     // 0x0071b5a4: jr $ra
    sp = sp + 0x30;                                             // 0x0071b5a8: addiu $sp, $sp, 0x30
}