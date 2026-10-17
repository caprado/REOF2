void func_00570f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00570f50: addiu $sp, $sp, -0x40
    v0 = 0x5f << 16;                                            // 0x00570f54: lui $v0, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00570f58: sd $ra, 0x30($sp)
    t0 = a2;                                                    // 0x00570f5c: move $t0, $a2
    *(uint64_t*)(sp) = 0;                                       // 0x00570f60: sd $zero, 0($sp)
    t1 = a3;                                                    // 0x00570f64: move $t1, $a3
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00570f68: sd $zero, 8($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00570f6c: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x00570f70: sd $v0, 0x10($sp)
    a2 = a0;                                                    // 0x00570f74: move $a2, $a0
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00570f78: sd $v0, 0x18($sp)
    a3 = a1;                                                    // 0x00570f7c: move $a3, $a1
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00570f80: sd $v0, 0x20($sp)
    a0 = 0xa;                                                   // 0x00570f84: addiu $a0, $zero, 0xa
    v0 = 0xff00 << 16;                                          // 0x00570f88: lui $v0, 0xff00
    a1 = 1;                                                     // 0x00570f8c: addiu $a1, $zero, 1
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570f90: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00570f94: jal 0x563530
    t3 = 0;                                                     // 0x00570f98: move $t3, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00570f9c: ld $ra, 0x30($sp)
    return;                                                     // 0x00570fa0: jr $ra
    sp = sp + 0x40;                                             // 0x00570fa4: addiu $sp, $sp, 0x40
}