void func_006f8dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8dc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8dc4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006f8dc8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f8dcc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8dd0: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006f8dd4: jal 0x6e0128
    a0 = 0x14;                                                  // 0x006f8dd8: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006f8ddc: move $s0, $v0
    if (s0 == 0) goto label_0x6f8e48;                           // 0x006f8de0: beqz $s0, 0x6f8e48
    v0 = 0;                                                     // 0x006f8de4: move $v0, $zero
    func_006e0128();  // 6e0128                                 // 0x006f8de8: jal 0x6e0128
    a0 = 0xa0;                                                  // 0x006f8dec: addiu $a0, $zero, 0xa0
    if (v0 == 0) goto label_0x6f8e3c;                           // 0x006f8df0: beqz $v0, 0x6f8e3c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006f8df4: sw $v0, 4($s0)
    a1 = 0;                                                     // 0x006f8df8: move $a1, $zero
    /* nop */                                                   // 0x006f8dfc: nop 
label_0x6f8e00:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f8e00: lw $v0, 4($s0)
    v1 = a1 << 2;                                               // 0x006f8e04: sll $v1, $a1, 2
    a1 = a1 + 1;                                                // 0x006f8e08: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006f8e0c: addu $v1, $v1, $v0
    a0 = (a1 < 0x28) ? 1 : 0;                                   // 0x006f8e10: slti $a0, $a1, 0x28
    *(uint32_t*)(v1) = 0;                                       // 0x006f8e14: sw $zero, 0($v1)
    if (a0 != 0) goto label_0x6f8e00;                           // 0x006f8e18: bnez $a0, 0x6f8e00
    /* nop */                                                   // 0x006f8e1c: nop 
    v0 = 0x28;                                                  // 0x006f8e20: addiu $v0, $zero, 0x28
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x006f8e24: sw $s1, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006f8e28: sw $v0, 0xc($s0)
    v0 = s0;                                                    // 0x006f8e2c: move $v0, $s0
    *(uint32_t*)(s0) = 0;                                       // 0x006f8e30: sw $zero, 0($s0)
    goto label_0x6f8e48;                                        // 0x006f8e34: b 0x6f8e48
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006f8e38: sw $zero, 8($s0)
label_0x6f8e3c:
    func_006e0178();  // 6e0178                                 // 0x006f8e3c: jal 0x6e0178
    a0 = s0;                                                    // 0x006f8e40: move $a0, $s0
    v0 = 0;                                                     // 0x006f8e44: move $v0, $zero
label_0x6f8e48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8e48: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8e4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8e50: ld $s0, 0($sp)
    return;                                                     // 0x006f8e54: jr $ra
    sp = sp + 0x30;                                             // 0x006f8e58: addiu $sp, $sp, 0x30
}