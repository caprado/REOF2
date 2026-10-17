void func_006b3d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3d70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006b3d74: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006b3d78: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3d7c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3d80: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b3d84: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b3d88: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b3d8c: sd $ra, 0x18($sp)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x006b3d90: lw $v0, 0x28($s0)
    if (v0 != v1) goto label_0x6b3dd8;                          // 0x006b3d94: bne $v0, $v1, 0x6b3dd8
    s2 = a2;                                                    // 0x006b3d98: move $s2, $a2
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006b3d9c: lw $v1, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006b3da0: lw $a0, 0x1c($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b3da4: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006b3da8: jalr $v0
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x006b3dac: lw $a1, 0x14($s0)
    v1 = v0;                                                    // 0x006b3db0: move $v1, $v0
    if (v1 == 0) goto label_0x6b3dd8;                           // 0x006b3db4: beqz $v1, 0x6b3dd8
    a0 = v1;                                                    // 0x006b3db8: move $a0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x006b3dbc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3dc0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3dc4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b3dc8: ld $ra, 0x18($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3dcc: j 0x6b5a50
    sp = sp + 0x20;                                             // 0x006b3dd0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006b3dd4: nop 
label_0x6b3dd8:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006b3dd8: lw $v1, 0xc($s0)
    a1 = s1;                                                    // 0x006b3ddc: move $a1, $s1
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006b3de0: sw $zero, 0x28($s0)
    a2 = s2;                                                    // 0x006b3de4: move $a2, $s2
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006b3de8: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006b3dec: jalr $v0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006b3df0: lw $a0, 0x1c($s0)
    v1 = v0;                                                    // 0x006b3df4: move $v1, $v0
    if (v1 == 0) goto label_0x6b3e18;                           // 0x006b3df8: beqz $v1, 0x6b3e18
    a0 = v1;                                                    // 0x006b3dfc: move $a0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x006b3e00: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3e04: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3e08: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b3e0c: ld $ra, 0x18($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3e10: j 0x6b5a50
    sp = sp + 0x20;                                             // 0x006b3e14: addiu $sp, $sp, 0x20
label_0x6b3e18:
    s0 = *(int64_t*)(sp);                                       // 0x006b3e18: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3e1c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b3e20: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b3e24: ld $ra, 0x18($sp)
    return;                                                     // 0x006b3e28: jr $ra
    sp = sp + 0x20;                                             // 0x006b3e2c: addiu $sp, $sp, 0x20
}