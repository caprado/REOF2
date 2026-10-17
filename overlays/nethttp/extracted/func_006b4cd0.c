void func_006b4cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b4cd0: addiu $sp, $sp, -0x50
    a0 = a2;                                                    // 0x006b4cd4: move $a0, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b4cd8: sd $s0, 0x30($sp)
    a2 = sp + 0x24;                                             // 0x006b4cdc: addiu $a2, $sp, 0x24
    s0 = a3;                                                    // 0x006b4ce0: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b4ce4: sd $ra, 0x40($sp)
    func_0011ed40();  // 11ed40                                 // 0x006b4ce8: jal 0x11ed40
    a1 = sp + 0x20;                                             // 0x006b4cec: addiu $a1, $sp, 0x20
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006b4cf0: lw $a2, 0x20($sp)
    a3 = -1;                                                    // 0x006b4cf4: addiu $a3, $zero, -1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006b4cf8: lw $v1, 0x14($s0)
    a1 = sp;                                                    // 0x006b4cfc: move $a1, $sp
    v0 = *(int32_t*)((s0) + 0x160);                             // 0x006b4d00: lw $v0, 0x160($s0)
    v1 = v1 + a2;                                               // 0x006b4d04: addu $v1, $v1, $a2
    a0 = *(int32_t*)((s0) + 0x15c);                             // 0x006b4d08: lw $a0, 0x15c($s0)
    v0 = v0 | 4;                                                // 0x006b4d0c: ori $v0, $v0, 4
    *(uint32_t*)((s0) + 0x14c) = a3;                            // 0x006b4d10: sw $a3, 0x14c($s0)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006b4d14: sw $v1, 0x14($s0)
    func_00114360();  // 114360                                 // 0x006b4d18: jal 0x114360
    *(uint32_t*)((s0) + 0x160) = v0;                            // 0x006b4d1c: sw $v0, 0x160($s0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b4d20: lw $v1, 0xc($sp)
    if (v1 <= 0) goto label_0x6b4d38;                           // 0x006b4d24: blez $v1, 0x6b4d38
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b4d28: ld $ra, 0x40($sp)
    func_00114310();  // 114310                                 // 0x006b4d2c: jal 0x114310
    a0 = *(int32_t*)((s0) + 0x15c);                             // 0x006b4d30: lw $a0, 0x15c($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b4d34: ld $ra, 0x40($sp)
label_0x6b4d38:
    v0 = 0;                                                     // 0x006b4d38: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b4d3c: ld $s0, 0x30($sp)
    return;                                                     // 0x006b4d40: jr $ra
    sp = sp + 0x50;                                             // 0x006b4d44: addiu $sp, $sp, 0x50
}