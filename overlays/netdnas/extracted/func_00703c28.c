void func_00703c28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703c28: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703c2c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00703c30: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703c34: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00703c38: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00703c3c: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00703c40: move $s2, $a0
    a1 = sp;                                                    // 0x00703c44: move $a1, $sp
    a2 = 8;                                                     // 0x00703c48: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00703c4c: sd $ra, 0x28($sp)
    func_0070b838();  // 70b838                                 // 0x00703c50: jal 0x70b838
    a0 = s1;                                                    // 0x00703c54: move $a0, $s1
    if (v0 != 0) goto label_0x703cd8;                           // 0x00703c58: bnez $v0, 0x703cd8
    a0 = s1;                                                    // 0x00703c5c: move $a0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x00703c60: lw $a1, 0($sp)
    a2 = *(int32_t*)(s0);                                       // 0x00703c64: lw $a2, 0($s0)
    func_0070b8b0();  // 70b8b0                                 // 0x00703c68: jal 0x70b8b0
    a3 = *(int32_t*)((s0) + 4);                                 // 0x00703c6c: lw $a3, 4($s0)
    a0 = s1;                                                    // 0x00703c70: move $a0, $s1
    a1 = sp + 4;                                                // 0x00703c74: addiu $a1, $sp, 4
    if (v0 != 0) goto label_0x703cd8;                           // 0x00703c78: bnez $v0, 0x703cd8
    a2 = 8;                                                     // 0x00703c7c: addiu $a2, $zero, 8
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00703c80: lw $v1, 4($s0)
    v0 = *(int32_t*)(sp);                                       // 0x00703c84: lw $v0, 0($sp)
    func_0070b838();  // 70b838                                 // 0x00703c88: jal 0x70b838
    *(uint32_t*)((v0) + 4) = v1;                                // 0x00703c8c: sw $v1, 4($v0)
    v1 = 0x70 << 16;                                            // 0x00703c90: lui $v1, 0x70
    a1 = 0x74 << 16;                                            // 0x00703c94: lui $a1, 0x74
    a3 = 0x007022c8;  // v1 + 0x22c8                            // 0x00703c98: addiu $a3, $v1, 0x22c8
    a1 = 0x007454a8;  // a1 + 0x54a8                            // 0x00703c9c: addiu $a1, $a1, 0x54a8
    if (v0 != 0) goto label_0x703cd8;                           // 0x00703ca0: bnez $v0, 0x703cd8
    a0 = s1;                                                    // 0x00703ca4: move $a0, $s1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00703ca8: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00703cac: lw $v1, 0($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x00703cb0: sw $v1, 0($v0)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00703cb4: lw $a2, 4($sp)
    *(uint32_t*)((a2) + 4) = a3;                                // 0x00703cb8: sw $a3, 4($a2)
    func_0070b470();  // 70b470                                 // 0x00703cbc: jal 0x70b470
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00703cc0: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x00703cc4: move $a0, $s1
    if (v0 != 0) goto label_0x703cd8;                           // 0x00703cc8: bnez $v0, 0x703cd8
    a1 = s2;                                                    // 0x00703ccc: move $a1, $s2
    func_0070b470();  // 70b470                                 // 0x00703cd0: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00703cd4: lw $a2, 0($sp)
label_0x703cd8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703cd8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703cdc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00703ce0: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00703ce4: ld $ra, 0x28($sp)
    return;                                                     // 0x00703ce8: jr $ra
    sp = sp + 0x30;                                             // 0x00703cec: addiu $sp, $sp, 0x30
}