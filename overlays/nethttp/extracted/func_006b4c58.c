void func_006b4c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b4c58: addiu $sp, $sp, -0x50
    a0 = a2;                                                    // 0x006b4c5c: move $a0, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b4c60: sd $s0, 0x30($sp)
    a2 = sp + 0x24;                                             // 0x006b4c64: addiu $a2, $sp, 0x24
    s0 = a3;                                                    // 0x006b4c68: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b4c6c: sd $ra, 0x40($sp)
    func_0011ed40();  // 11ed40                                 // 0x006b4c70: jal 0x11ed40
    a1 = sp + 0x20;                                             // 0x006b4c74: addiu $a1, $sp, 0x20
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006b4c78: lw $a2, 0x20($sp)
    a3 = -1;                                                    // 0x006b4c7c: addiu $a3, $zero, -1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006b4c80: lw $v1, 0x14($s0)
    a1 = sp;                                                    // 0x006b4c84: move $a1, $sp
    v0 = *(int32_t*)((s0) + 0x160);                             // 0x006b4c88: lw $v0, 0x160($s0)
    v1 = v1 + a2;                                               // 0x006b4c8c: addu $v1, $v1, $a2
    a0 = *(int32_t*)((s0) + 0x154);                             // 0x006b4c90: lw $a0, 0x154($s0)
    v0 = v0 | 4;                                                // 0x006b4c94: ori $v0, $v0, 4
    *(uint32_t*)((s0) + 0x14c) = a3;                            // 0x006b4c98: sw $a3, 0x14c($s0)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006b4c9c: sw $v1, 0x14($s0)
    func_00114360();  // 114360                                 // 0x006b4ca0: jal 0x114360
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b4ca4: sw $v0, 0x160($s0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b4ca8: lw $v1, 0xc($sp)
    if (v1 <= 0) goto label_0x6b4cc0;                           // 0x006b4cac: blez $v1, 0x6b4cc0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b4cb0: ld $ra, 0x40($sp)
    func_00114310();  // 114310                                 // 0x006b4cb4: jal 0x114310
    a0 = *(int32_t*)((s0) + 0x154);                             // 0x006b4cb8: lw $a0, 0x154($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b4cbc: ld $ra, 0x40($sp)
label_0x6b4cc0:
    v0 = 0;                                                     // 0x006b4cc0: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b4cc4: ld $s0, 0x30($sp)
    return;                                                     // 0x006b4cc8: jr $ra
    sp = sp + 0x50;                                             // 0x006b4ccc: addiu $sp, $sp, 0x50
}