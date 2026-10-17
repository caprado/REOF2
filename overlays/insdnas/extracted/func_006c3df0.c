void func_006c3df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3df0: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x006c3df4: move $a2, $a1
    a3 = 8;                                                     // 0x006c3df8: addiu $a3, $zero, 8
    a1 = sp;                                                    // 0x006c3dfc: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3e00: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c3e04: sd $ra, 0x18($sp)
    func_006bcd80();  // 6bcd80                                 // 0x006c3e08: jal 0x6bcd80
    s0 = a0;                                                    // 0x006c3e0c: move $s0, $a0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6c3e4c; }  // 0x006c3e10: bnezl $v0, 0x6c3e4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3e14: ld $s0, 0x10($sp)
    func_006c2978();  // 6c2978                                 // 0x006c3e18: jal 0x6c2978
    a0 = *(int32_t*)(sp);                                       // 0x006c3e1c: lw $a0, 0($sp)
    a0 = s0;                                                    // 0x006c3e20: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x006c3e24: lw $a1, 0($sp)
    func_006bcb20();  // 6bcb20                                 // 0x006c3e28: jal 0x6bcb20
    a2 = 8;                                                     // 0x006c3e2c: addiu $a2, $zero, 8
    a1 = 0x6e << 16;                                            // 0x006c3e30: lui $a1, 0x6e
    a0 = s0;                                                    // 0x006c3e34: move $a0, $s0
    if (v0 != 0) goto label_0x6c3e48;                           // 0x006c3e38: bnez $v0, 0x6c3e48
    a1 = 0x006da518;  // a1 + -0x5ae8                           // 0x006c3e3c: addiu $a1, $a1, -0x5ae8
    func_006bc940();  // 6bc940                                 // 0x006c3e40: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006c3e44: lw $a2, 0($sp)
label_0x6c3e48:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3e48: ld $s0, 0x10($sp)
label_0x6c3e4c:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c3e4c: ld $ra, 0x18($sp)
    return;                                                     // 0x006c3e50: jr $ra
    sp = sp + 0x20;                                             // 0x006c3e54: addiu $sp, $sp, 0x20
}