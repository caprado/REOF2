void func_006c3810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3810: addiu $sp, $sp, -0x20
    v0 = 0x6e << 16;                                            // 0x006c3814: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3818: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c381c: move $s0, $a0
    v0 = 0x006da4f0;  // v0 + -0x5b10                           // 0x006c3820: addiu $v0, $v0, -0x5b10
    v1 = 9;                                                     // 0x006c3824: addiu $v1, $zero, 9
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c3828: sd $ra, 0x18($sp)
    a2 = 0x6e << 16;                                            // 0x006c382c: lui $a2, 0x6e
    *(uint32_t*)(s0) = v0;                                      // 0x006c3830: sw $v0, 0($s0)
    a0 = a1;                                                    // 0x006c3834: move $a0, $a1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c3838: sw $v1, 4($s0)
    a2 = 0x006da4fc;  // a2 + -0x5b04                           // 0x006c383c: addiu $a2, $a2, -0x5b04
    func_006bc9d8();  // 6bc9d8                                 // 0x006c3840: jal 0x6bc9d8
    a1 = sp;                                                    // 0x006c3844: move $a1, $sp
    if (v0 == 0) goto label_0x6c3858;                           // 0x006c3848: beqz $v0, 0x6c3858
    v1 = *(int32_t*)(sp);                                       // 0x006c384c: lw $v1, 0($sp)
    goto label_0x6c3868;                                        // 0x006c3850: b 0x6c3868
    v0 = 0;                                                     // 0x006c3854: move $v0, $zero
label_0x6c3858:
    a0 = *(int32_t*)(v1);                                       // 0x006c3858: lw $a0, 0($v1)
    *(uint32_t*)(s0) = a0;                                      // 0x006c385c: sw $a0, 0($s0)
    a1 = *(int32_t*)((v1) + 4);                                 // 0x006c3860: lw $a1, 4($v1)
    *(uint32_t*)((s0) + 4) = a1;                                // 0x006c3864: sw $a1, 4($s0)
label_0x6c3868:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3868: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c386c: ld $ra, 0x18($sp)
    return;                                                     // 0x006c3870: jr $ra
    sp = sp + 0x20;                                             // 0x006c3874: addiu $sp, $sp, 0x20
}