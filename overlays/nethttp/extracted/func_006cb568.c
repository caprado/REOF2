void func_006cb568() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cb568: addiu $sp, $sp, -0x40
    a0 = 0;                                                     // 0x006cb56c: move $a0, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cb570: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006cb574: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb578: sd $s1, 0x10($sp)
    a1 = a2;                                                    // 0x006cb57c: move $a1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cb580: sd $ra, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006cb584: sd $s0, 0($sp)
    func_00700740();  // 700740                                 // 0x006cb588: jal 0x700740
    a2 = a3;                                                    // 0x006cb58c: move $a2, $a3
    s1 = v0;                                                    // 0x006cb590: move $s1, $v0
    if (s1 == 0) goto label_0x6cb5e0;                           // 0x006cb594: beqz $s1, 0x6cb5e0
    v0 = 0;                                                     // 0x006cb598: move $v0, $zero
    func_00700c28();  // 700c28                                 // 0x006cb59c: jal 0x700c28
    a0 = s1;                                                    // 0x006cb5a0: move $a0, $s1
    if (s2 == 0) goto label_0x6cb5d4;                           // 0x006cb5a4: beqz $s2, 0x6cb5d4
    s0 = v0;                                                    // 0x006cb5a8: move $s0, $v0
    if (s0 == 0) goto label_0x6cb5d4;                           // 0x006cb5ac: beqz $s0, 0x6cb5d4
    /* nop */                                                   // 0x006cb5b0: nop 
    a0 = *(int32_t*)(s2);                                       // 0x006cb5b4: lw $a0, 0($s2)
    if (a0 == 0) { *(uint32_t*)(s2) = s0; goto label_0x6cb5cc; }  // 0x006cb5b8: beqzl $a0, 0x6cb5cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb5bc: sw $s0, 0($s2)
    func_006ccd18();  // 6ccd18                                 // 0x006cb5c0: jal 0x6ccd18
    /* nop */                                                   // 0x006cb5c4: nop 
    *(uint32_t*)(s2) = s0;                                      // 0x006cb5c8: sw $s0, 0($s2)
label_0x6cb5cc:
    func_006ccdf0();  // 6ccdf0                                 // 0x006cb5cc: jal 0x6ccdf0
    a0 = s0;                                                    // 0x006cb5d0: move $a0, $s0
label_0x6cb5d4:
    func_00700990();  // 700990                                 // 0x006cb5d4: jal 0x700990
    a0 = s1;                                                    // 0x006cb5d8: move $a0, $s1
    v0 = s0;                                                    // 0x006cb5dc: move $v0, $s0
label_0x6cb5e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cb5e0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cb5e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb5e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb5ec: ld $s0, 0($sp)
    return;                                                     // 0x006cb5f0: jr $ra
    sp = sp + 0x40;                                             // 0x006cb5f4: addiu $sp, $sp, 0x40
}