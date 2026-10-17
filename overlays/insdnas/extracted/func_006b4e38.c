void func_006b4e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4e38: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4e3c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b4e40: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4e44: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b4e48: move $s1, $a0
    a2 = s1;                                                    // 0x006b4e4c: move $a2, $s1
    a1 = sp;                                                    // 0x006b4e50: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4e54: sd $ra, 0x20($sp)
    func_006bc9d8();  // 6bc9d8                                 // 0x006b4e58: jal 0x6bc9d8
    a0 = s0;                                                    // 0x006b4e5c: move $a0, $s0
    t0 = 0x6e << 16;                                            // 0x006b4e60: lui $t0, 0x6e
    a1 = s0 + 0x14;                                             // 0x006b4e64: addiu $a1, $s0, 0x14
    a2 = s1;                                                    // 0x006b4e68: move $a2, $s1
    t0 = 0x006d9008;  // t0 + -0x6ff8                           // 0x006b4e6c: addiu $t0, $t0, -0x6ff8
    a0 = 0;                                                     // 0x006b4e70: move $a0, $zero
    a3 = 0;                                                     // 0x006b4e74: move $a3, $zero
    t2 = 0;                                                     // 0x006b4e78: move $t2, $zero
    if (v0 == 0) goto label_0x6b4e90;                           // 0x006b4e7c: beqz $v0, 0x6b4e90
    t3 = 3;                                                     // 0x006b4e80: addiu $t3, $zero, 3
    goto label_0x6b4e98;                                        // 0x006b4e84: b 0x6b4e98
    v0 = 0;                                                     // 0x006b4e88: move $v0, $zero
    /* nop */                                                   // 0x006b4e8c: nop 
label_0x6b4e90:
    func_006b2b98();  // 6b2b98                                 // 0x006b4e90: jal 0x6b2b98
    t1 = *(int32_t*)(sp);                                       // 0x006b4e94: lw $t1, 0($sp)
label_0x6b4e98:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4e98: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4e9c: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4ea0: ld $ra, 0x20($sp)
    return;                                                     // 0x006b4ea4: jr $ra
    sp = sp + 0x30;                                             // 0x006b4ea8: addiu $sp, $sp, 0x30
}