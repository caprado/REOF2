void func_005dfb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dfb90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dfb94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dfb98: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x005dfb9c: lh $v0, 0xbf4($a0)
    if (v0 >= 0) goto label_0x5dfbc8;                           // 0x005dfba0: bgez $v0, 0x5dfbc8
    s0 = a0;                                                    // 0x005dfba4: move $s0, $a0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dfba8: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dfbac: jal 0x5decc0
    a1 = 9;                                                     // 0x005dfbb0: addiu $a1, $zero, 9
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dfbb4: lbu $v1, -0x5f20($gp)
    v0 = -0x139;                                                // 0x005dfbb8: addiu $v0, $zero, -0x139
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005dfbbc: mult $v0, $v1, $v0
    goto label_0x5dfbe4;                                        // 0x005dfbc0: b 0x5dfbe4
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005dfbc4: sh $v0, 0x9a($s0)
label_0x5dfbc8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dfbc8: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dfbcc: jal 0x5decc0
    a1 = 8;                                                     // 0x005dfbd0: addiu $a1, $zero, 8
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dfbd4: lbu $v1, -0x5f20($gp)
    v0 = 0x139;                                                 // 0x005dfbd8: addiu $v0, $zero, 0x139
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005dfbdc: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005dfbe0: sh $v0, 0x9a($s0)
label_0x5dfbe4:
    func_0055efb0();  // 55efb0                                 // 0x005dfbe4: jal 0x55efb0
    a0 = s0;                                                    // 0x005dfbe8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dfbec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dfbf0: lq $s0, 0($sp)
    return;                                                     // 0x005dfbf4: jr $ra
    sp = sp + 0x20;                                             // 0x005dfbf8: addiu $sp, $sp, 0x20
}