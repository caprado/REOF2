void func_0070d900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070d900: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x0070d904: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0070d908: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0070d90c: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070d910: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0070d914: move $s2, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070d918: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070d91c: sd $ra, 0x18($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0070d920: lw $v1, 0($s0)
    v1 = (v1 < s2) ? 1 : 0;                                     // 0x0070d924: slt $v1, $v1, $s2
    if (v1 == 0) goto label_0x70d9e0;                           // 0x0070d928: beqz $v1, 0x70d9e0
    a0 = s2 << 3;                                               // 0x0070d92c: sll $a0, $s2, 3
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070d930: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x70d960;                           // 0x0070d934: bnez $v0, 0x70d960
    /* nop */                                                   // 0x0070d938: nop 
    func_00714330();  // 714330                                 // 0x0070d93c: jal 0x714330
    *(uint32_t*)(s0) = s2;                                      // 0x0070d940: sw $s2, 0($s0)
    v1 = v0;                                                    // 0x0070d944: move $v1, $v0
    v0 = 0;                                                     // 0x0070d948: move $v0, $zero
    if (v1 != 0) goto label_0x70d9e0;                           // 0x0070d94c: bnez $v1, 0x70d9e0
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0070d950: sw $v1, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x0070d954: sw $zero, 0($s0)
    goto label_0x70d9e0;                                        // 0x0070d958: b 0x70d9e0
    v0 = 0x100;                                                 // 0x0070d95c: addiu $v0, $zero, 0x100
label_0x70d960:
    func_00714330();  // 714330                                 // 0x0070d960: jal 0x714330
    /* nop */                                                   // 0x0070d964: nop 
    a1 = 0;                                                     // 0x0070d968: move $a1, $zero
    s1 = v0;                                                    // 0x0070d96c: move $s1, $v0
    if (s1 == 0) goto label_0x70d9b8;                           // 0x0070d970: beqz $s1, 0x70d9b8
    a0 = s1;                                                    // 0x0070d974: move $a0, $s1
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0070d978: lw $a2, 4($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0070d97c: lw $a1, 8($s0)
    func_007142b0();  // 7142b0                                 // 0x0070d980: jal 0x7142b0
    a2 = a2 << 3;                                               // 0x0070d984: sll $a2, $a2, 3
    a2 = *(int32_t*)(s0);                                       // 0x0070d988: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070d98c: lw $a0, 8($s0)
    a1 = 0;                                                     // 0x0070d990: move $a1, $zero
    func_00714288();  // 714288                                 // 0x0070d994: jal 0x714288
    a2 = a2 << 3;                                               // 0x0070d998: sll $a2, $a2, 3
    func_007143c0();  // 7143c0                                 // 0x0070d99c: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070d9a0: lw $a0, 8($s0)
    *(uint32_t*)(s0) = s2;                                      // 0x0070d9a4: sw $s2, 0($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x0070d9a8: sw $s1, 8($s0)
    goto label_0x70d9e0;                                        // 0x0070d9ac: b 0x70d9e0
    v0 = 0;                                                     // 0x0070d9b0: move $v0, $zero
    /* nop */                                                   // 0x0070d9b4: nop 
label_0x70d9b8:
    a2 = *(int32_t*)(s0);                                       // 0x0070d9b8: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070d9bc: lw $a0, 8($s0)
    func_00714288();  // 714288                                 // 0x0070d9c0: jal 0x714288
    a2 = a2 << 3;                                               // 0x0070d9c4: sll $a2, $a2, 3
    func_007143c0();  // 7143c0                                 // 0x0070d9c8: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070d9cc: lw $a0, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x0070d9d0: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0070d9d4: sw $zero, 8($s0)
    v0 = 0x100;                                                 // 0x0070d9d8: addiu $v0, $zero, 0x100
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0070d9dc: sw $zero, 4($s0)
label_0x70d9e0:
    s0 = *(int64_t*)(sp);                                       // 0x0070d9e0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070d9e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070d9e8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070d9ec: ld $ra, 0x18($sp)
    return;                                                     // 0x0070d9f0: jr $ra
    sp = sp + 0x20;                                             // 0x0070d9f4: addiu $sp, $sp, 0x20
}