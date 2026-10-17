void func_006b8258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8258: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b825c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b8260: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8264: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b8268: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006b826c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6b82a4;                           // 0x006b8270: beqz $v0, 0x6b82a4
    s1 = 0;                                                     // 0x006b8274: move $s1, $zero
    a0 = 0;                                                     // 0x006b8278: move $a0, $zero
    v0 = a0 + s0;                                               // 0x006b827c: addu $v0, $a0, $s0
label_0x6b8280:
    s1 = s1 + 1;                                                // 0x006b8280: addiu $s1, $s1, 1
    func_006b97f8();  // 6b97f8                                 // 0x006b8284: jal 0x6b97f8
    a0 = *(int32_t*)(v0);                                       // 0x006b8288: lw $a0, 0($v0)
    v0 = s1 << 2;                                               // 0x006b828c: sll $v0, $s1, 2
    a0 = v0;                                                    // 0x006b8290: move $a0, $v0
    v1 = a0 + s0;                                               // 0x006b8294: addu $v1, $a0, $s0
    v0 = *(int32_t*)(v1);                                       // 0x006b8298: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b8280;                           // 0x006b829c: bnez $v0, 0x6b8280
    v0 = a0 + s0;                                               // 0x006b82a0: addu $v0, $a0, $s0
label_0x6b82a4:
    func_006b97f8();  // 6b97f8                                 // 0x006b82a4: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b82a8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b82ac: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006b82b0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b82b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b82b8: ld $s0, 0($sp)
    return;                                                     // 0x006b82bc: jr $ra
    sp = sp + 0x30;                                             // 0x006b82c0: addiu $sp, $sp, 0x30
}