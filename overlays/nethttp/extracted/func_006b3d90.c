void func_006b3d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3d90: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b3d94: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b3d98: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006b3d9c: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006b3da0: lw $v0, 0x3c($s0)
    if (v0 != 0) goto label_0x6b3de4;                           // 0x006b3da4: bnez $v0, 0x6b3de4
    v0 = 0;                                                     // 0x006b3da8: move $v0, $zero
    v0 = 1;                                                     // 0x006b3dac: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x006b3db0: lw $a0, 0x5c($s0)
    v1 = -1;                                                    // 0x006b3db4: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x6b3de0;                          // 0x006b3db8: beq $a0, $v1, 0x6b3de0
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x006b3dbc: sw $v0, 0x3c($s0)
    func_006b52e0();  // 6b52e0                                 // 0x006b3dc0: jal 0x6b52e0
    a0 = s0;                                                    // 0x006b3dc4: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006b3dc8: lw $v1, 0x1c($s0)
    v0 = 2;                                                     // 0x006b3dcc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6b3de4;                          // 0x006b3dd0: bne $v1, $v0, 0x6b3de4
    v0 = 0;                                                     // 0x006b3dd4: move $v0, $zero
    func_001ca5f0();  // 1ca5f0                                 // 0x006b3dd8: jal 0x1ca5f0
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x006b3ddc: lw $a0, 0x5c($s0)
label_0x6b3de0:
    v0 = 0;                                                     // 0x006b3de0: move $v0, $zero
label_0x6b3de4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b3de4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3de8: ld $s0, 0($sp)
    return;                                                     // 0x006b3dec: jr $ra
    sp = sp + 0x20;                                             // 0x006b3df0: addiu $sp, $sp, 0x20
}