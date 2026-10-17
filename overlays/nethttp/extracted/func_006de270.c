void func_006de270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006de270: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006de274: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006de278: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006de27c: jal 0x6def58
    a0 = 0x18;                                                  // 0x006de280: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006de284: move $s0, $v0
    if (s0 != 0) goto label_0x6de298;                           // 0x006de288: bnez $s0, 0x6de298
    a0 = s0;                                                    // 0x006de28c: move $a0, $s0
    goto label_0x6de2b0;                                        // 0x006de290: b 0x6de2b0
    v0 = 0;                                                     // 0x006de294: move $v0, $zero
label_0x6de298:
    a1 = 0;                                                     // 0x006de298: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006de29c: jal 0x107c70
    a2 = 0x18;                                                  // 0x006de2a0: addiu $a2, $zero, 0x18
    v1 = 1;                                                     // 0x006de2a4: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x006de2a8: move $v0, $s0
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006de2ac: sw $v1, 0x14($s0)
label_0x6de2b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006de2b0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de2b4: ld $s0, 0($sp)
    return;                                                     // 0x006de2b8: jr $ra
    sp = sp + 0x20;                                             // 0x006de2bc: addiu $sp, $sp, 0x20
}