void func_005b3e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005b3e00: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b3e04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3e08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3e0c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b3e10: move $s1, $a0
    s0 = a1;                                                    // 0x005b3e14: move $s0, $a1
    func_0018fba0();  // 18fba0                                 // 0x005b3e18: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x005b3e1c: addiu $a0, $sp, 0x30
    func_00191d30();  // 191d30                                 // 0x005b3e20: jal 0x191d30
    a0 = *(uint16_t*)((s0) + 0x92);                             // 0x005b3e24: lhu $a0, 0x92($s0)
    FPU_F12 = FPU_F0;                                           // 0x005b3e28: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x005b3e2c: jal 0x18ff50
    a0 = sp + 0x30;                                             // 0x005b3e30: addiu $a0, $sp, 0x30
    at = 0x72 << 16;                                            // 0x005b3e34: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3e38: lui $v0, 1
    a2 = g_0071f5cb;  // Global at 0x0071f5cb                   // 0x005b3e3c: lbu $a2, -0xa35($at)
    a0 = sp + 0x30;                                             // 0x005b3e40: addiu $a0, $sp, 0x30
    a1 = s1 + 0x38;                                             // 0x005b3e44: addiu $a1, $s1, 0x38
    a3 = 0x8b;                                                  // 0x005b3e48: addiu $a3, $zero, 0x8b
    t0 = 0;                                                     // 0x005b3e4c: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b3e50: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3e54: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5b3e68;                           // 0x005b3e58: beqz $v0, 0x5b3e68
    /* nop */                                                   // 0x005b3e5c: nop 
    *(uint32_t*)((v0) + 0x24) = s1;                             // 0x005b3e60: sw $s1, 0x24($v0)
    *(uint32_t*)((v0) + 0x28) = s0;                             // 0x005b3e64: sw $s0, 0x28($v0)
label_0x5b3e68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b3e68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3e6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3e70: lq $s0, 0($sp)
    return;                                                     // 0x005b3e74: jr $ra
    sp = sp + 0x70;                                             // 0x005b3e78: addiu $sp, $sp, 0x70
}