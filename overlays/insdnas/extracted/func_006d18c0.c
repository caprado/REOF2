void func_006d18c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x6d18f0;                                        // 0x006d18c0: b 0x6d18f0
    /* nop */                                                   // 0x006d18c4: nop 
    s1 = *(int64_t*)((k0) + -0x4041);                           // 0x006d18c8: ld $s1, -0x4041($k0)
    fp = *(int32_t*)((a1) + -0x65e3);                           // 0x006d18cc: lw $fp, -0x65e3($a1)
    s5 = t7 + -0x5600;                                          // 0x006d18d0: addiu $s5, $t7, -0x5600
    t8 = sp + s0;                                               // 0x006d18d4: add $t8, $sp, $s0
    s3 = *(int64_t*)((t0) + 0x451f);                            // 0x006d18d8: ld $s3, 0x451f($t0)
    a3 = *(int64_t*)((t1) + 0x39ef);                            // 0x006d18dc: ld $a3, 0x39ef($t1)
    *(float*)((s4) + 0x37b2) = FPU_F7;  // Store float          // 0x006d18e0: swc1 $f7, 0x37b2($s4)
    s3 = ((unsigned)0 < (unsigned)0x3ffb) ? 1 : 0;              // 0x006d18e4: sltiu $s3, $zero, 0x3ffb
    *(float*)((s4) + 0x37f6) = FPU_F7;  // Store float          // 0x006d18e8: swc1 $f7, 0x37f6($s4)
    /* nop */                                                   // 0x006d18ec: nop 
label_0x6d18f0:
    v0 = 0x6d << 16;                                            // 0x006d18f0: lui $v0, 0x6d
    v0 = 0x006d18e0;  // v0 + 0x18e0                            // 0x006d18f4: addiu $v0, $v0, 0x18e0
    a0 = 0x6d << 16;                                            // 0x006d18f8: lui $a0, 0x6d
    a0 = 0x006d18c0;  // a0 + 0x18c0                            // 0x006d18fc: addiu $a0, $a0, 0x18c0
    a3 = g_006d18e4;  // Global at 0x006d18e4                   // 0x006d1900: lw $a3, 4($v0)
    a1 = g_006d18e8;  // Global at 0x006d18e8                   // 0x006d1904: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d1908: jal 0x6cfda8
    a2 = g_006d18e0;  // Global at 0x006d18e0                   // 0x006d190c: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006d1910: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d1914: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1918: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d191c: ld $ra, 0x10($sp)
    return;                                                     // 0x006d1920: jr $ra
    sp = sp + 0x20;                                             // 0x006d1924: addiu $sp, $sp, 0x20
}