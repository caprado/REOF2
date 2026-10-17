void func_00702d78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702d78: addiu $sp, $sp, -0x30
    v0 = 0x70 << 16;                                            // 0x00702d7c: lui $v0, 0x70
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702d80: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00702d84: move $s1, $a1
    a1 = 0x007030d8;  // v0 + 0x30d8                            // 0x00702d88: addiu $a1, $v0, 0x30d8
    *(uint64_t*)(sp) = s0;                                      // 0x00702d8c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702d90: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00702d94: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00702d98: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00702d9c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702da0: sd $ra, 0x20($sp)
    func_0070b270();  // 70b270                                 // 0x00702da4: jal 0x70b270
    s0 = a3;                                                    // 0x00702da8: move $s0, $a3
    a1 = s1;                                                    // 0x00702dac: move $a1, $s1
    a3 = s0;                                                    // 0x00702db0: move $a3, $s0
    if (v0 != 0) goto label_0x702e1c;                           // 0x00702db4: bnez $v0, 0x702e1c
    a2 = s3;                                                    // 0x00702db8: move $a2, $s3
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x00702dbc: lw $v0, 0x28($s2)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x00702dc0: sw $zero, 8($v0)
    a0 = *(int32_t*)((s2) + 0x28);                              // 0x00702dc4: lw $a0, 0x28($s2)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00702dc8: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00702dcc: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00702dd0: jalr $v0
    /* nop */                                                   // 0x00702dd4: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x702e20; } // 0x00702dd8: bnezl $v0, 0x702e20
    /* (delay slot executed only when the branch above is taken) */  // 0x00702ddc: ld $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x00702de0: lw $v0, 0x28($s2)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00702de4: lw $v0, 8($v0)
    if (v0 == 0) goto label_0x702e0c;                           // 0x00702de8: beqz $v0, 0x702e0c
    t0 = s3;                                                    // 0x00702dec: move $t0, $s3
    a3 = *(int32_t*)(v0);                                       // 0x00702df0: lw $a3, 0($v0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x00702df4: lw $a1, 4($v0)
    a0 = s2;                                                    // 0x00702df8: move $a0, $s2
    func_00712258();  // 712258                                 // 0x00702dfc: jal 0x712258
    a2 = 0;                                                     // 0x00702e00: move $a2, $zero
    if (v0 != 0) goto label_0x702e20;                           // 0x00702e04: bnez $v0, 0x702e20
    s0 = *(int64_t*)(sp);                                       // 0x00702e08: ld $s0, 0($sp)
label_0x702e0c:
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x00702e0c: lw $v1, 0x2c($s2)
    v0 = 0;                                                     // 0x00702e10: move $v0, $zero
    v1 = v1 | 1;                                                // 0x00702e14: ori $v1, $v1, 1
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x00702e18: sw $v1, 0x2c($s2)
label_0x702e1c:
    s0 = *(int64_t*)(sp);                                       // 0x00702e1c: ld $s0, 0($sp)
label_0x702e20:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702e20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702e24: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00702e28: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00702e2c: ld $ra, 0x20($sp)
    return;                                                     // 0x00702e30: jr $ra
    sp = sp + 0x30;                                             // 0x00702e34: addiu $sp, $sp, 0x30
}