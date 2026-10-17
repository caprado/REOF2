void func_006d4d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4d60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d4d64: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4d68: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006d4d6c: jal 0x6e0128
    a0 = 0x58;                                                  // 0x006d4d70: addiu $a0, $zero, 0x58
    s0 = v0;                                                    // 0x006d4d74: move $s0, $v0
    if (s0 == 0) goto label_0x6d4e18;                           // 0x006d4d78: beqz $s0, 0x6d4e18
    a0 = s0;                                                    // 0x006d4d7c: move $a0, $s0
    a1 = 0;                                                     // 0x006d4d80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d4d84: jal 0x107c70
    a2 = 0x58;                                                  // 0x006d4d88: addiu $a2, $zero, 0x58
    func_006d4458();  // 6d4458                                 // 0x006d4d8c: jal 0x6d4458
    /* nop */                                                   // 0x006d4d90: nop 
    if (v0 == 0) goto label_0x6d4dc4;                           // 0x006d4d94: beqz $v0, 0x6d4dc4
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d4d98: sw $v0, 4($s0)
    func_006d4458();  // 6d4458                                 // 0x006d4d9c: jal 0x6d4458
    /* nop */                                                   // 0x006d4da0: nop 
    if (v0 == 0) goto label_0x6d4dc4;                           // 0x006d4da4: beqz $v0, 0x6d4dc4
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d4da8: sw $v0, 8($s0)
    func_006d4458();  // 6d4458                                 // 0x006d4dac: jal 0x6d4458
    /* nop */                                                   // 0x006d4db0: nop 
    if (v0 == 0) goto label_0x6d4dc4;                           // 0x006d4db4: beqz $v0, 0x6d4dc4
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d4db8: sw $v0, 0xc($s0)
    goto label_0x6d4e1c;                                        // 0x006d4dbc: b 0x6d4e1c
    v0 = s0;                                                    // 0x006d4dc0: move $v0, $s0
label_0x6d4dc4:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d4dc4: lw $a0, 4($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6d4ddc; }  // 0x006d4dc8: beqzl $a0, 0x6d4ddc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4dcc: lw $a0, 8($s0)
    func_006d44d0();  // 6d44d0                                 // 0x006d4dd0: jal 0x6d44d0
    /* nop */                                                   // 0x006d4dd4: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d4dd8: lw $a0, 8($s0)
label_0x6d4ddc:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6d4df0; }  // 0x006d4ddc: beqzl $a0, 0x6d4df0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4de0: lw $a0, 0xc($s0)
    func_006d44d0();  // 6d44d0                                 // 0x006d4de4: jal 0x6d44d0
    /* nop */                                                   // 0x006d4de8: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4dec: lw $a0, 0xc($s0)
label_0x6d4df0:
    if (a0 == 0) { a0 = 0x18; goto label_0x6d4e04; }            // 0x006d4df0: beqzl $a0, 0x6d4e04
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4df4: addiu $a0, $zero, 0x18
    func_006d44d0();  // 6d44d0                                 // 0x006d4df8: jal 0x6d44d0
    /* nop */                                                   // 0x006d4dfc: nop 
    a0 = 0x18;                                                  // 0x006d4e00: addiu $a0, $zero, 0x18
label_0x6d4e04:
    a1 = 0x64;                                                  // 0x006d4e04: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006d4e08: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4e0c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d4e10: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d4e14: move $t0, $zero
label_0x6d4e18:
    v0 = 0;                                                     // 0x006d4e18: move $v0, $zero
label_0x6d4e1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4e1c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4e20: ld $s0, 0($sp)
    return;                                                     // 0x006d4e24: jr $ra
    sp = sp + 0x20;                                             // 0x006d4e28: addiu $sp, $sp, 0x20
}