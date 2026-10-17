void func_00570df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00570df0: addiu $sp, $sp, -0x40
    v0 = 0x5f << 16;                                            // 0x00570df4: lui $v0, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00570df8: sd $ra, 0x30($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00570dfc: addiu $v0, $v0, 0x1d98
    *(uint64_t*)(sp) = 0;                                       // 0x00570e00: sd $zero, 0($sp)
    a1 = 0xa;                                                   // 0x00570e04: addiu $a1, $zero, 0xa
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00570e08: sd $zero, 8($sp)
    a2 = 0;                                                     // 0x00570e0c: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x00570e10: sd $v0, 0x10($sp)
    a3 = 0;                                                     // 0x00570e14: move $a3, $zero
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x00570e18: sd $a0, 0x18($sp)
    t0 = 0;                                                     // 0x00570e1c: move $t0, $zero
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00570e20: sd $v0, 0x20($sp)
    a0 = 8;                                                     // 0x00570e24: addiu $a0, $zero, 8
    v0 = 0xff00 << 16;                                          // 0x00570e28: lui $v0, 0xff00
    t1 = 0;                                                     // 0x00570e2c: move $t1, $zero
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570e30: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00570e34: jal 0x563530
    t3 = 0x10;                                                  // 0x00570e38: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00570e3c: ld $ra, 0x30($sp)
    return;                                                     // 0x00570e40: jr $ra
    sp = sp + 0x40;                                             // 0x00570e44: addiu $sp, $sp, 0x40
}