void func_00165808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00165808: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016580c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00165810: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00165814: sd $s3, 0x28($sp)
    s3 = s0 + 0xf60;                                            // 0x00165818: addiu $s3, $s0, 0xf60
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016581c: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x00165820: move $s4, $a1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00165824: sd $s5, 0x38($sp)
    s5 = a2;                                                    // 0x00165828: move $s5, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016582c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00165830: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00165834: sd $ra, 0x40($sp)
    s1 = *(int32_t*)((s0) + 0x1b74);                            // 0x00165838: lw $s1, 0x1b74($s0)
    func_00176330();  // 176330                                 // 0x0016583c: jal 0x176330
    s2 = *(int32_t*)(s1);                                       // 0x00165840: lw $s2, 0($s1)
    if (v0 == 0) goto label_0x1658a0;                           // 0x00165844: beqz $v0, 0x1658a0
    v1 = 4;                                                     // 0x00165848: addiu $v1, $zero, 4
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0016584c: lw $v0, 0x48($s0)
    if (v0 != v1) { a0 = *(int32_t*)((s1) + 0x24); goto label_0x165890; }  // 0x00165850: bnel $v0, $v1, 0x165890
    /* (delay slot executed only when the branch above is taken) */  // 0x00165854: lw $a0, 0x24($s1)
    a0 = s3;                                                    // 0x00165858: move $a0, $s3
    a1 = s2;                                                    // 0x0016585c: move $a1, $s2
    a2 = sp;                                                    // 0x00165860: move $a2, $sp
    func_001658c8();  // 1658c8                                 // 0x00165864: jal 0x1658c8
    a3 = sp + 4;                                                // 0x00165868: addiu $a3, $sp, 4
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x0016586c: lw $a0, 0x24($s1)
    v1 = *(int32_t*)(sp);                                       // 0x00165870: lw $v1, 0($sp)
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x00165874: slt $v0, $a0, $v1
    if (v0 == 0) { *(uint32_t*)(s4) = a0; goto label_0x165894; }  // 0x00165878: beqzl $v0, 0x165894
    /* (delay slot executed only when the branch above is taken) */  // 0x0016587c: sw $a0, 0($s4)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00165880: lw $v0, 4($sp)
    a0 = v1;                                                    // 0x00165884: move $a0, $v1
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00165888: sw $v1, 0x24($s1)
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x0016588c: sw $v0, 0x28($s1)
label_0x165890:
    *(uint32_t*)(s4) = a0;                                      // 0x00165890: sw $a0, 0($s4)
label_0x165894:
    v0 = 0;                                                     // 0x00165894: move $v0, $zero
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x00165898: lw $v1, 0x28($s1)
    *(uint32_t*)(s5) = v1;                                      // 0x0016589c: sw $v1, 0($s5)
label_0x1658a0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001658a0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001658a4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001658a8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x001658ac: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x001658b0: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x001658b4: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001658b8: ld $ra, 0x40($sp)
    return;                                                     // 0x001658bc: jr $ra
    sp = sp + 0x50;                                             // 0x001658c0: addiu $sp, $sp, 0x50
}