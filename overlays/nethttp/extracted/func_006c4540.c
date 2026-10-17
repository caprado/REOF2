void func_006c4540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4540: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c4544: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c4548: sd $ra, 0x10($sp)
    func_006c4340();  // 6c4340                                 // 0x006c454c: jal 0x6c4340
    s0 = a0;                                                    // 0x006c4550: move $s0, $a0
    if (v0 != 0) goto label_0x6c4564;                           // 0x006c4554: bnez $v0, 0x6c4564
    a0 = v0;                                                    // 0x006c4558: move $a0, $v0
    goto label_0x6c456c;                                        // 0x006c455c: b 0x6c456c
    v0 = 0;                                                     // 0x006c4560: move $v0, $zero
label_0x6c4564:
    func_006c4580();  // 6c4580                                 // 0x006c4564: jal 0x6c4580
    a1 = s0;                                                    // 0x006c4568: move $a1, $s0
label_0x6c456c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c456c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4570: ld $s0, 0($sp)
    return;                                                     // 0x006c4574: jr $ra
    sp = sp + 0x20;                                             // 0x006c4578: addiu $sp, $sp, 0x20
}