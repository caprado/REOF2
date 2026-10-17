void func_006cd540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cd540: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006cd544: move $t0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006cd548: sd $ra, 0($sp)
    a3 = a0;                                                    // 0x006cd54c: move $a3, $a0
    if (a1 == 0) goto label_0x6cd578;                           // 0x006cd550: beqz $a1, 0x6cd578
    a2 = 0;                                                     // 0x006cd554: move $a2, $zero
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006cd558: lw $a2, 4($a1)
    if (a2 == 0) { a0 = *(int32_t*)((a3) + 0x1c); goto label_0x6cd57c; }  // 0x006cd55c: beqzl $a2, 0x6cd57c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd560: lw $a0, 0x1c($a3)
    v0 = *(int32_t*)((a3) + 0x1c);                              // 0x006cd564: lw $v0, 0x1c($a3)
    a0 = *(int32_t*)(a1);                                       // 0x006cd568: lw $a0, 0($a1)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006cd56c: lw $v1, 0x80($v0)
    if (a0 != v1) goto label_0x6cd594;                          // 0x006cd570: bne $a0, $v1, 0x6cd594
    v0 = 0x2727;                                                // 0x006cd574: addiu $v0, $zero, 0x2727
label_0x6cd578:
    a0 = *(int32_t*)((a3) + 0x1c);                              // 0x006cd578: lw $a0, 0x1c($a3)
label_0x6cd57c:
    a1 = 0;                                                     // 0x006cd57c: move $a1, $zero
    func_006d3cb0();  // 6d3cb0                                 // 0x006cd580: jal 0x6d3cb0
    a3 = *(int32_t*)((t0) + 4);                                 // 0x006cd584: lw $a3, 4($t0)
    v1 = 0x2711;                                                // 0x006cd588: addiu $v1, $zero, 0x2711
    if (v0 != 0) v1 = 0;                                        // 0x006cd58c: movn $v1, $zero, $v0
    v0 = v1;                                                    // 0x006cd590: move $v0, $v1
label_0x6cd594:
    ra = *(int64_t*)(sp);                                       // 0x006cd594: ld $ra, 0($sp)
    return;                                                     // 0x006cd598: jr $ra
    sp = sp + 0x10;                                             // 0x006cd59c: addiu $sp, $sp, 0x10
}