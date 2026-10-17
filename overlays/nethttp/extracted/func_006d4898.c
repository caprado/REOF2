void func_006d4898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d4898: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d489c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d48a0: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d48a4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d48a8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d48ac: sd $ra, 0x40($sp)
    func_006d44d8();  // 6d44d8                                 // 0x006d48b0: jal 0x6d44d8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d48b4: sd $s1, 0x10($sp)
    s2 = v0;                                                    // 0x006d48b8: move $s2, $v0
    func_006d80d0();  // 6d80d0                                 // 0x006d48bc: jal 0x6d80d0
    a0 = s2;                                                    // 0x006d48c0: move $a0, $s2
    s3 = v0;                                                    // 0x006d48c4: move $s3, $v0
    a1 = 1;                                                     // 0x006d48c8: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x006d48cc: move $a0, $s3
    func_006d78d0();  // 6d78d0                                 // 0x006d48d0: jal 0x6d78d0
    a2 = s0;                                                    // 0x006d48d4: move $a2, $s0
    if (v0 == 0) goto label_0x6d4960;                           // 0x006d48d8: beqz $v0, 0x6d4960
    v0 = 0;                                                     // 0x006d48dc: move $v0, $zero
    func_006d8188();  // 6d8188                                 // 0x006d48e0: jal 0x6d8188
    a0 = s2;                                                    // 0x006d48e4: move $a0, $s2
    a0 = v0;                                                    // 0x006d48e8: move $a0, $v0
    a1 = 1;                                                     // 0x006d48ec: addiu $a1, $zero, 1
    func_006d78d0();  // 6d78d0                                 // 0x006d48f0: jal 0x6d78d0
    a2 = s0;                                                    // 0x006d48f4: move $a2, $s0
    s1 = v0;                                                    // 0x006d48f8: move $s1, $v0
    if (s1 == 0) goto label_0x6d4960;                           // 0x006d48fc: beqz $s1, 0x6d4960
    v0 = 0;                                                     // 0x006d4900: move $v0, $zero
    func_006d44e0();  // 6d44e0                                 // 0x006d4904: jal 0x6d44e0
    a0 = s0;                                                    // 0x006d4908: move $a0, $s0
    s0 = v0;                                                    // 0x006d490c: move $s0, $v0
    if (s2 == s0) goto label_0x6d4960;                          // 0x006d4910: beq $s2, $s0, 0x6d4960
    v0 = s1;                                                    // 0x006d4914: move $v0, $s1
    if (s0 == 0) goto label_0x6d4964;                           // 0x006d4918: beqz $s0, 0x6d4964
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d491c: ld $ra, 0x40($sp)
    func_006d80d0();  // 6d80d0                                 // 0x006d4920: jal 0x6d80d0
    a0 = s0;                                                    // 0x006d4924: move $a0, $s0
    a0 = v0;                                                    // 0x006d4928: move $a0, $v0
    a1 = 0 | 0x8001;                                            // 0x006d492c: ori $a1, $zero, 0x8001
    func_006d78d0();  // 6d78d0                                 // 0x006d4930: jal 0x6d78d0
    a2 = s3;                                                    // 0x006d4934: move $a2, $s3
    if (v0 == 0) goto label_0x6d4960;                           // 0x006d4938: beqz $v0, 0x6d4960
    v0 = 0;                                                     // 0x006d493c: move $v0, $zero
    func_006d8188();  // 6d8188                                 // 0x006d4940: jal 0x6d8188
    a0 = s0;                                                    // 0x006d4944: move $a0, $s0
    a0 = v0;                                                    // 0x006d4948: move $a0, $v0
    a2 = s3;                                                    // 0x006d494c: move $a2, $s3
    func_006d78d0();  // 6d78d0                                 // 0x006d4950: jal 0x6d78d0
    a1 = 0 | 0x8001;                                            // 0x006d4954: ori $a1, $zero, 0x8001
    s1 = v0;                                                    // 0x006d4958: move $s1, $v0
    v0 = s1;                                                    // 0x006d495c: move $v0, $s1
label_0x6d4960:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d4960: ld $ra, 0x40($sp)
label_0x6d4964:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4964: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4968: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d496c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4970: ld $s0, 0($sp)
    return;                                                     // 0x006d4974: jr $ra
    sp = sp + 0x50;                                             // 0x006d4978: addiu $sp, $sp, 0x50
}