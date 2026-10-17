void func_006bf8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf8f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf8f4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf8f8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006bf8fc: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf900: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006bf904: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006bf908: sd $s0, 0($sp)
    if (s1 == 0) goto label_0x6bf960;                           // 0x006bf90c: beqz $s1, 0x6bf960
    v0 = 0;                                                     // 0x006bf910: move $v0, $zero
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006bf914: lw $v0, 8($s1)
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6bf938; }  // 0x006bf918: beqzl $v0, 0x6bf938
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf91c: lw $a0, 0xc($s1)
    func_006bf978();  // 6bf978                                 // 0x006bf920: jal 0x6bf978
    a0 = s1;                                                    // 0x006bf924: move $a0, $s1
    s0 = v0;                                                    // 0x006bf928: move $s0, $v0
    if (s0 < 0) goto label_0x6bf964;                            // 0x006bf92c: bltz $s0, 0x6bf964
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf930: ld $ra, 0x30($sp)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006bf934: lw $a0, 0xc($s1)
label_0x6bf938:
    if (s2 == 0) goto label_0x6bf95c;                           // 0x006bf938: beqz $s2, 0x6bf95c
    s0 = *(int32_t*)(a0);                                       // 0x006bf93c: lw $s0, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006bf940: lw $a1, 4($a0)
    a2 = s0;                                                    // 0x006bf944: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006bf948: jal 0x107ab8
    a0 = *(int32_t*)(s2);                                       // 0x006bf94c: lw $a0, 0($s2)
    v1 = *(int32_t*)(s2);                                       // 0x006bf950: lw $v1, 0($s2)
    v1 = v1 + s0;                                               // 0x006bf954: addu $v1, $v1, $s0
    *(uint32_t*)(s2) = v1;                                      // 0x006bf958: sw $v1, 0($s2)
label_0x6bf95c:
    v0 = s0;                                                    // 0x006bf95c: move $v0, $s0
label_0x6bf960:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf960: ld $ra, 0x30($sp)
label_0x6bf964:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf964: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf968: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf96c: ld $s0, 0($sp)
    return;                                                     // 0x006bf970: jr $ra
    sp = sp + 0x40;                                             // 0x006bf974: addiu $sp, $sp, 0x40
}