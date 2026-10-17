void func_00717e48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00717e48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00717e4c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00717e50: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00717e54: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00717e58: sd $ra, 0x10($sp)
    v1 = 0x71 << 16;                                            // 0x00717e5c: lui $v1, 0x71
    v1 = 0x00717ea8;  // v1 + 0x7ea8                            // 0x00717e60: addiu $v1, $v1, 0x7ea8
    v0 = g_00717ea8;  // Global at 0x00717ea8                   // 0x00717e64: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x717e88;                           // 0x00717e68: bnez $v0, 0x717e88
    /* nop */                                                   // 0x00717e6c: nop 
    a0 = 0x71 << 16;                                            // 0x00717e70: lui $a0, 0x71
    a0 = 0x00717ebc;  // a0 + 0x7ebc                            // 0x00717e74: addiu $a0, $a0, 0x7ebc
    a3 = g_00717eb0;  // Global at 0x00717eb0                   // 0x00717e78: lw $a3, 8($v1)
    a1 = g_00717eb4;  // Global at 0x00717eb4                   // 0x00717e7c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00717e80: jal 0x714f00
    a2 = g_00717eac;  // Global at 0x00717eac                   // 0x00717e84: lw $a2, 4($v1)
label_0x717e88:
    goto label_0x717ebc;                                        // 0x00717e88: b 0x717ebc
    /* nop */                                                   // 0x00717e8c: nop 
    v0 = t6 + s0;                                               // 0x00717e90: add $v0, $t6, $s0
    s6 = s5 + t6;                                               // 0x00717e94: add $s6, $s5, $t6
    s7 = 0x002573d8;  // gp+0x62e8                              // 0x00717e98: addiu $s7, $gp, 0x62e8
    *(uint64_t*)((fp) + -0x24be) = s4;                          // 0x00717e9c: sd $s4, -0x24be($fp)
    s7 = *(int64_t*)((fp) + 0x30d7);                            // 0x00717ea0: ld $s7, 0x30d7($fp)
    s6 = *(int64_t*)((k0) + 0x161f);                            // 0x00717ea4: ld $s6, 0x161f($k0)
    /* nop */                                                   // 0x00717ea8: nop 
    COP0_REG30 = gp;  // Write system control register          // 0x00717eac: mtc0 $gp, $30
    /* .word 0xd607a1da (not an instruction) */                 // 0x00717eb0: .word 0xd607a1da
    COP0_REG30 = gp;  // Write system control register          // 0x00717eb4: mtc0 $gp, $30
    /* nop */                                                   // 0x00717eb8: nop 
label_0x717ebc:
    v0 = 0x74 << 16;                                            // 0x00717ebc: lui $v0, 0x74
    a0 = g_00746a00;  // Global at 0x00746a00                   // 0x00717ec0: lw $a0, 0x6a00($v0)
    *(vec128_t*)((a2) + 0x6b3f) = t9;                           // 0x00717ec4: sq $t9, 0x6b3f($a2)
    *(vec128_t*)((s6) + -0x54e1) = s1;                          // 0x00717ec8: sq $s1, -0x54e1($s6)
    sp = *(int8_t*)((a0) + 0x60dc);                             // 0x00717ecc: lb $sp, 0x60dc($a0)
    *(uint64_t*)((a2) + -0x1871) = t1;                          // 0x00717ed0: sd $t1, -0x1871($a2)
    at = *(int8_t*)((a2) + 0x70dc);                             // 0x00717ed4: lb $at, 0x70dc($a2)
    if (a2 > 0) goto label_0x715d78;                            // 0x00717ed8: bgtz $a2, 0x715d78
    *(vec128_t*)((s6) + 0x773f) = t9;                           // 0x00717edc: sq $t9, 0x773f($s6)
    *(vec128_t*)((s6) + 0x4fbf) = sp;                           // 0x00717ee0: sq $sp, 0x4fbf($s6)
    *(vec128_t*)((a2) + -0x18d1) = sp;                          // 0x00717ee4: sq $sp, -0x18d1($a2)
    *(vec128_t*)((a2) + -0x18d1) = sp;                          // 0x00717ee8: sq $sp, -0x18d1($a2)
    s5 = *(int8_t*)((t6) + -0x5b24);                            // 0x00717eec: lb $s5, -0x5b24($t6)
    *(vec128_t*)((t2) + 0x732f) = ra;                           // 0x00717ef0: sq $ra, 0x732f($t2)
    *(vec128_t*)((a0) + 0x63bf) = sp;                           // 0x00717ef4: sq $sp, 0x63bf($a0)
    goto label_0x717f28;                                        // 0x00717ef8: b 0x717f28
    /* nop */                                                   // 0x00717efc: nop 
    *(uint8_t*)((t8) + 0xf49) = t7;                             // 0x00717f00: sb $t7, 0xf49($t8)
    v1 = s4 + 0x4c18;                                           // 0x00717f04: addiu $v1, $s4, 0x4c18
    func_01fcf740();  // 1fcf740                                // 0x00717f08: jal 0x1fcf740
    *(uint64_t*)((fp) + 0x39a) = v1;                            // 0x00717f0c: sd $v1, 0x39a($fp)
    *(uint64_t*)((t3) + -0x7d4e) = ra;                          // 0x00717f10: sd $ra, -0x7d4e($t3)
    *(uint8_t*)((v1) + -0xbb7) = s4;                            // 0x00717f14: sb $s4, -0xbb7($v1)
    COP0_REG10 = gp;  // Write system control register          // 0x00717f18: mtc0 $gp, $10
    /* .word 0xd607a1db (not an instruction) */                 // 0x00717f1c: .word 0xd607a1db
    COP0_REG10 = gp;  // Write system control register          // 0x00717f20: mtc0 $gp, $10
    /* nop */                                                   // 0x00717f24: nop 
label_0x717f28:
    v0 = 0x71 << 16;                                            // 0x00717f28: lui $v0, 0x71
    v0 = 0x00717f18;  // v0 + 0x7f18                            // 0x00717f2c: addiu $v0, $v0, 0x7f18
    a0 = 0x71 << 16;                                            // 0x00717f30: lui $a0, 0x71
    a0 = 0x00717ef8;  // a0 + 0x7ef8                            // 0x00717f34: addiu $a0, $a0, 0x7ef8
    a3 = g_00717f1c;  // Global at 0x00717f1c                   // 0x00717f38: lw $a3, 4($v0)
    a1 = g_00717f20;  // Global at 0x00717f20                   // 0x00717f3c: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00717f40: jal 0x714f00
    a2 = g_00717f18;  // Global at 0x00717f18                   // 0x00717f44: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00717f48: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00717f4c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00717f50: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00717f54: ld $ra, 0x10($sp)
    return;                                                     // 0x00717f58: jr $ra
    sp = sp + 0x20;                                             // 0x00717f5c: addiu $sp, $sp, 0x20
}