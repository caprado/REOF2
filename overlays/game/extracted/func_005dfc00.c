void func_005dfc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005dfc00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005dfc04: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x005dfc08: lh $v0, 0xbf4($a0)
    *(uint16_t*)((a0) + 0x9a) = v0;                             // 0x005dfc0c: sh $v0, 0x9a($a0)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x005dfc10: lh $v0, 0xbf4($a0)
    if (v0 >= 0) goto label_0x5dfc34;                           // 0x005dfc14: bgez $v0, 0x5dfc34
    v0 = 0x4140 << 16;                                          // 0x005dfc18: lui $v0, 0x4140
    v0 = 0x4140 << 16;                                          // 0x005dfc1c: lui $v0, 0x4140
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dfc20: mtc1 $v0, $f12
    func_005decc0();  // 5decc0                                 // 0x005dfc24: jal 0x5decc0
    a1 = 0xd;                                                   // 0x005dfc28: addiu $a1, $zero, 0xd
    goto label_0x5dfc44;                                        // 0x005dfc2c: b 0x5dfc44
    ra = *(int64_t*)(sp);                                       // 0x005dfc30: ld $ra, 0($sp)
label_0x5dfc34:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dfc34: mtc1 $v0, $f12
    func_005decc0();  // 5decc0                                 // 0x005dfc38: jal 0x5decc0
    a1 = 0xc;                                                   // 0x005dfc3c: addiu $a1, $zero, 0xc
    ra = *(int64_t*)(sp);                                       // 0x005dfc40: ld $ra, 0($sp)
label_0x5dfc44:
    return;                                                     // 0x005dfc44: jr $ra
    sp = sp + 0x10;                                             // 0x005dfc48: addiu $sp, $sp, 0x10
}