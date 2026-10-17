void func_006d48d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d48d8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d48dc: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d48e0: move $s0, $a0
    a0 = a1;                                                    // 0x006d48e4: move $a0, $a1
    a1 = sp;                                                    // 0x006d48e8: move $a1, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d48ec: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006d48f0: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d48f4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d48f8: sd $ra, 0x28($sp)
    func_006d3b58();  // 6d3b58                                 // 0x006d48fc: jal 0x6d3b58
    s2 = a3;                                                    // 0x006d4900: move $s2, $a3
    a1 = s0;                                                    // 0x006d4904: move $a1, $s0
    a2 = s1;                                                    // 0x006d4908: move $a2, $s1
    if (v0 != 0) goto label_0x6d4924;                           // 0x006d490c: bnez $v0, 0x6d4924
    a3 = s2;                                                    // 0x006d4910: move $a3, $s2
    func_006d4058();  // 6d4058                                 // 0x006d4914: jal 0x6d4058
    a0 = *(int32_t*)(sp);                                       // 0x006d4918: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4930;                           // 0x006d491c: beqz $v0, 0x6d4930
    /* nop */                                                   // 0x006d4920: nop 
label_0x6d4924:
    goto label_0x6d4944;                                        // 0x006d4924: b 0x6d4944
    v0 = -1;                                                    // 0x006d4928: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006d492c: nop 
label_0x6d4930:
    func_006d4110();  // 6d4110                                 // 0x006d4930: jal 0x6d4110
    a0 = *(int32_t*)(sp);                                       // 0x006d4934: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4938: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d493c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4940: move $v0, $v1
label_0x6d4944:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4944: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4948: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d494c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4950: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4954: jr $ra
    sp = sp + 0x30;                                             // 0x006d4958: addiu $sp, $sp, 0x30
}