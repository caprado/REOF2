void func_006c4160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4160: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4164: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4168: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006c416c: move $s1, $a0
    if (s1 == 0) goto label_0x6c41d0;                           // 0x006c4170: beqz $s1, 0x6c41d0
    *(uint64_t*)(sp) = s0;                                      // 0x006c4174: sd $s0, 0($sp)
    a0 = *(int32_t*)(s1);                                       // 0x006c4178: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6c41a8;                           // 0x006c417c: beqz $a0, 0x6c41a8
    a1 = 0;                                                     // 0x006c4180: move $a1, $zero
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006c4184: lw $a2, 8($s1)
    func_00107c70();  // 107c70                                 // 0x006c4188: jal 0x107c70
    a2 = a2 << 3;                                               // 0x006c418c: sll $a2, $a2, 3
    s0 = *(int32_t*)((s1) + 0x10);                              // 0x006c4190: lw $s0, 0x10($s1)
    v0 = s0 & 2;                                                // 0x006c4194: andi $v0, $s0, 2
    if (v0 != 0) goto label_0x6c41b0;                           // 0x006c4198: bnez $v0, 0x6c41b0
    s0 = s0 & 1;                                                // 0x006c419c: andi $s0, $s0, 1
    func_006defa8();  // 6defa8                                 // 0x006c41a0: jal 0x6defa8
    a0 = *(int32_t*)(s1);                                       // 0x006c41a4: lw $a0, 0($s1)
label_0x6c41a8:
    s0 = *(int32_t*)((s1) + 0x10);                              // 0x006c41a8: lw $s0, 0x10($s1)
    s0 = s0 & 1;                                                // 0x006c41ac: andi $s0, $s0, 1
label_0x6c41b0:
    a0 = s1;                                                    // 0x006c41b0: move $a0, $s1
    a1 = 0;                                                     // 0x006c41b4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c41b8: jal 0x107c70
    a2 = 0x14;                                                  // 0x006c41bc: addiu $a2, $zero, 0x14
    if (s0 == 0) goto label_0x6c41d4;                           // 0x006c41c0: beqz $s0, 0x6c41d4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c41c4: ld $ra, 0x20($sp)
    func_006defa8();  // 6defa8                                 // 0x006c41c8: jal 0x6defa8
    a0 = s1;                                                    // 0x006c41cc: move $a0, $s1
label_0x6c41d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c41d0: ld $ra, 0x20($sp)
label_0x6c41d4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c41d4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c41d8: ld $s0, 0($sp)
    return;                                                     // 0x006c41dc: jr $ra
    sp = sp + 0x30;                                             // 0x006c41e0: addiu $sp, $sp, 0x30
}