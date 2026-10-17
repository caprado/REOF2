void func_006d5d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d5d10: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d5d14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d5d18: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d5d1c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5d20: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006d5d24: lw $v0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006d5d28: lw $v1, 0x18($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006d5d2c: lw $a0, 0($s0)
    v0 = v0 + v1;                                               // 0x006d5d30: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006d5d34: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x006d5d38: addu $v0, $v0, $a0
    s1 = *(int32_t*)((v0) + -4);                                // 0x006d5d3c: lw $s1, -4($v0)
    *(uint32_t*)((v0) + -4) = 0;                                // 0x006d5d40: sw $zero, -4($v0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006d5d44: lw $v0, 0x14($s0)
    if (v0 != 0) goto label_0x6d5db4;                           // 0x006d5d48: bnez $v0, 0x6d5db4
    v0 = v0 + -1;                                               // 0x006d5d4c: addiu $v0, $v0, -1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006d5d50: lw $a2, 0x10($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006d5d54: lw $a0, 0($s0)
    a1 = (unsigned)a2 >> 1;                                     // 0x006d5d58: srl $a1, $a2, 1
    a2 = a2 << 2;                                               // 0x006d5d5c: sll $a2, $a2, 2
    func_006e0150();  // 6e0150                                 // 0x006d5d60: jal 0x6e0150
    a1 = a1 << 2;                                               // 0x006d5d64: sll $a1, $a1, 2
    a2 = v0;                                                    // 0x006d5d68: move $a2, $v0
    if (a2 != 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6d5d84; }  // 0x006d5d6c: bnezl $a2, 0x6d5d84
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5d70: lw $a0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0xa0);                              // 0x006d5d74: lw $v0, 0xa0($s0)
    v0 = v0 + 1;                                                // 0x006d5d78: addiu $v0, $v0, 1
    goto label_0x6d5e20;                                        // 0x006d5d7c: b 0x6d5e20
    *(uint32_t*)((s0) + 0xa0) = v0;                             // 0x006d5d80: sw $v0, 0xa0($s0)
label_0x6d5d84:
    v0 = *(int64_t*)((s0) + 0x50);                              // 0x006d5d84: ld $v0, 0x50($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006d5d88: lw $v1, 0x10($s0)
    a0 = (unsigned)a0 >> 1;                                     // 0x006d5d8c: srl $a0, $a0, 1
    v0 = v0 + 1;                                                // 0x006d5d90: daddiu $v0, $v0, 1
    a1 = a0 + -1;                                               // 0x006d5d94: addiu $a1, $a0, -1
    v1 = (unsigned)v1 >> 1;                                     // 0x006d5d98: srl $v1, $v1, 1
    *(uint64_t*)((s0) + 0x50) = v0;                             // 0x006d5d9c: sd $v0, 0x50($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006d5da0: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x006d5da4: sw $a1, 0x14($s0)
    *(uint32_t*)(s0) = a2;                                      // 0x006d5da8: sw $a2, 0($s0)
    goto label_0x6d5db8;                                        // 0x006d5dac: b 0x6d5db8
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x006d5db0: sw $a0, 0x18($s0)
label_0x6d5db4:
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006d5db4: sw $v0, 0x14($s0)
label_0x6d5db8:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5db8: lw $v0, 0xc($s0)
    a0 = *(int64_t*)((s0) + 0x48);                              // 0x006d5dbc: ld $a0, 0x48($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d5dc0: lw $v1, 0x14($s0)
    v0 = v0 + -1;                                               // 0x006d5dc4: addiu $v0, $v0, -1
    a0 = a0 + 1;                                                // 0x006d5dc8: daddiu $a0, $a0, 1
    a1 = *(int32_t*)(s0);                                       // 0x006d5dcc: lw $a1, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d5dd0: sw $v0, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006d5dd4: sll $v1, $v1, 2
    *(uint64_t*)((s0) + 0x48) = a0;                             // 0x006d5dd8: sd $a0, 0x48($s0)
    v1 = v1 + a1;                                               // 0x006d5ddc: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x006d5de0: lw $a0, 0($v1)
    if (a0 != 0) { v1 = *(int32_t*)((a0) + 4); goto label_0x6d5df4; }  // 0x006d5de4: bnezl $a0, 0x6d5df4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5de8: lw $v1, 4($a0)
    goto label_0x6d5e20;                                        // 0x006d5dec: b 0x6d5e20
    *(uint32_t*)(v1) = s1;                                      // 0x006d5df0: sw $s1, 0($v1)
label_0x6d5df4:
    if (v1 == 0) { *(uint32_t*)((a0) + 4) = s1; goto label_0x6d5e20; }  // 0x006d5df4: beqzl $v1, 0x6d5e20
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5df8: sw $s1, 4($a0)
    /* nop */                                                   // 0x006d5dfc: nop 
label_0x6d5e00:
    a0 = v1;                                                    // 0x006d5e00: move $a0, $v1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006d5e04: lw $v0, 4($a0)
    v1 = v0;                                                    // 0x006d5e08: move $v1, $v0
    /* nop */                                                   // 0x006d5e0c: nop 
    /* nop */                                                   // 0x006d5e10: nop 
    if (v0 != 0) goto label_0x6d5e00;                           // 0x006d5e14: bnez $v0, 0x6d5e00
    /* nop */                                                   // 0x006d5e18: nop 
    *(uint32_t*)((a0) + 4) = s1;                                // 0x006d5e1c: sw $s1, 4($a0)
label_0x6d5e20:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5e20: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5e24: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5e28: ld $s0, 0($sp)
    return;                                                     // 0x006d5e2c: jr $ra
    sp = sp + 0x30;                                             // 0x006d5e30: addiu $sp, $sp, 0x30
}