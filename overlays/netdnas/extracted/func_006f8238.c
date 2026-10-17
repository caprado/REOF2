void func_006f8238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f8238: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f823c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8240: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006f8244: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8248: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f824c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f8250: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006f8254: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f8258: sd $ra, 0x40($sp)
    func_006d59e8();  // 6d59e8                                 // 0x006f825c: jal 0x6d59e8
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f8260: lw $a0, 0x1c($s1)
    s0 = v0;                                                    // 0x006f8264: move $s0, $v0
    if (s0 == 0) goto label_0x6f827c;                           // 0x006f8268: beqz $s0, 0x6f827c
    a1 = s2;                                                    // 0x006f826c: move $a1, $s2
    s3 = 1;                                                     // 0x006f8270: addiu $s3, $zero, 1
    func_006f8868();  // 6f8868                                 // 0x006f8274: jal 0x6f8868
    a0 = s1;                                                    // 0x006f8278: move $a0, $s1
label_0x6f827c:
    if (s3 == 0) goto label_0x6f82a4;                           // 0x006f827c: beqz $s3, 0x6f82a4
    v0 = 1;                                                     // 0x006f8280: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x8c) = v0;                             // 0x006f8284: sw $v0, 0x8c($s0)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x006f8288: lw $v0, 0x44($s1)
    if (v0 == 0) goto label_0x6f829c;                           // 0x006f828c: beqz $v0, 0x6f829c
    a0 = s1;                                                    // 0x006f8290: move $a0, $s1
    /* call function at address in v0 */                        // 0x006f8294: jalr $v0
    a1 = s0;                                                    // 0x006f8298: move $a1, $s0
label_0x6f829c:
    func_006f82c8();  // 6f82c8                                 // 0x006f829c: jal 0x6f82c8
    a0 = s0;                                                    // 0x006f82a0: move $a0, $s0
label_0x6f82a4:
    v0 = s3;                                                    // 0x006f82a4: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f82a8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f82ac: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f82b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f82b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f82b8: ld $s0, 0($sp)
    return;                                                     // 0x006f82bc: jr $ra
    sp = sp + 0x50;                                             // 0x006f82c0: addiu $sp, $sp, 0x50
}