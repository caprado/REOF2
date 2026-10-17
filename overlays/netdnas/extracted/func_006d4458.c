void func_006d4458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4458: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d445c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4460: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006d4464: jal 0x6e0128
    a0 = 0x10;                                                  // 0x006d4468: addiu $a0, $zero, 0x10
    s0 = v0;                                                    // 0x006d446c: move $s0, $v0
    if (s0 == 0) goto label_0x6d44a0;                           // 0x006d4470: beqz $s0, 0x6d44a0
    a0 = s0;                                                    // 0x006d4474: move $a0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x006d4478: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006d447c: sw $zero, 0xc($s0)
    func_006d43a0();  // 6d43a0                                 // 0x006d4480: jal 0x6d43a0
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d4484: sw $zero, 8($s0)
    if (v0 != 0) goto label_0x6d44bc;                           // 0x006d4488: bnez $v0, 0x6d44bc
    v0 = s0;                                                    // 0x006d448c: move $v0, $s0
    if (s0 == 0) goto label_0x6d44a4;                           // 0x006d4490: beqz $s0, 0x6d44a4
    a0 = 6;                                                     // 0x006d4494: addiu $a0, $zero, 6
    func_006e0178();  // 6e0178                                 // 0x006d4498: jal 0x6e0178
    a0 = s0;                                                    // 0x006d449c: move $a0, $s0
label_0x6d44a0:
    a0 = 6;                                                     // 0x006d44a0: addiu $a0, $zero, 6
label_0x6d44a4:
    a1 = 0x75;                                                  // 0x006d44a4: addiu $a1, $zero, 0x75
    a2 = 0x21;                                                  // 0x006d44a8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d44ac: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d44b0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d44b4: move $t0, $zero
    v0 = 0;                                                     // 0x006d44b8: move $v0, $zero
label_0x6d44bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d44bc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d44c0: ld $s0, 0($sp)
    return;                                                     // 0x006d44c4: jr $ra
    sp = sp + 0x20;                                             // 0x006d44c8: addiu $sp, $sp, 0x20
}