void func_006d43a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d43a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d43a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d43a8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d43ac: move $s0, $a0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006d43b0: sw $zero, 4($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006d43b4: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6d442c;                           // 0x006d43b8: beqz $v1, 0x6d442c
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d43bc: lw $a0, 0xc($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d43c0: lw $a2, 8($s0)
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006d43c4: lw $v0, 0x38($v1)
    if (a2 == v0) goto label_0x6d442c;                          // 0x006d43c8: beq $a2, $v0, 0x6d442c
    /* nop */                                                   // 0x006d43cc: nop 
    if (a0 == 0) goto label_0x6d43ec;                           // 0x006d43d0: beqz $a0, 0x6d43ec
    /* nop */                                                   // 0x006d43d4: nop 
    func_00107c70();  // 107c70                                 // 0x006d43d8: jal 0x107c70
    a1 = 0;                                                     // 0x006d43dc: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006d43e0: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d43e4: lw $a0, 0xc($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006d43e8: lw $v1, 0($s0)
label_0x6d43ec:
    func_006e0128();  // 6e0128                                 // 0x006d43ec: jal 0x6e0128
    a0 = *(int32_t*)((v1) + 0x38);                              // 0x006d43f0: lw $a0, 0x38($v1)
    if (v0 != 0) goto label_0x6d441c;                           // 0x006d43f4: bnez $v0, 0x6d441c
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d43f8: sw $v0, 0xc($s0)
    a0 = 6;                                                     // 0x006d43fc: addiu $a0, $zero, 6
    a1 = 0x74;                                                  // 0x006d4400: addiu $a1, $zero, 0x74
    a2 = 0x21;                                                  // 0x006d4404: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4408: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d440c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4410: move $t0, $zero
    goto label_0x6d4444;                                        // 0x006d4414: b 0x6d4444
    v0 = 0;                                                     // 0x006d4418: move $v0, $zero
label_0x6d441c:
    v0 = *(int32_t*)(s0);                                       // 0x006d441c: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x38);                              // 0x006d4420: lw $v1, 0x38($v0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006d4424: sw $v1, 8($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4428: lw $a0, 0xc($s0)
label_0x6d442c:
    if (a0 == 0) goto label_0x6d4444;                           // 0x006d442c: beqz $a0, 0x6d4444
    v0 = 1;                                                     // 0x006d4430: addiu $v0, $zero, 1
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d4434: lw $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006d4438: jal 0x107c70
    a1 = 0;                                                     // 0x006d443c: move $a1, $zero
    v0 = 1;                                                     // 0x006d4440: addiu $v0, $zero, 1
label_0x6d4444:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4444: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4448: ld $s0, 0($sp)
    return;                                                     // 0x006d444c: jr $ra
    sp = sp + 0x20;                                             // 0x006d4450: addiu $sp, $sp, 0x20
}