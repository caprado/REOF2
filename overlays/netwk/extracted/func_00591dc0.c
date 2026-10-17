void func_00591dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00591dc0: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x00591dc4: lui $at, 0x6b
    *(uint64_t*)(sp) = ra;                                      // 0x00591dc8: sd $ra, 0($sp)
    v0 = g_006ae226;  // Global at 0x006ae226                   // 0x00591dcc: lh $v0, -0x1dda($at)
    if (v0 <= 0) goto label_0x591de4;                           // 0x00591dd0: blez $v0, 0x591de4
    /* nop */                                                   // 0x00591dd4: nop 
    v0 = v0 + -1;                                               // 0x00591dd8: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00591ddc: lui $at, 0x6b
    g_006ae226 = v0;  // Global at 0x006ae226                   // 0x00591de0: sh $v0, -0x1dda($at)
label_0x591de4:
    at = 0x6b << 16;                                            // 0x00591de4: lui $at, 0x6b
    v1 = 0x1e;                                                  // 0x00591de8: addiu $v1, $zero, 0x1e
    a0 = g_006ae226;  // Global at 0x006ae226                   // 0x00591dec: lh $a0, -0x1dda($at)
    v0 = 0xa;                                                   // 0x00591df0: addiu $v0, $zero, 0xa
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00591df4: div $zero, $a0, $v1
    /* nop */                                                   // 0x00591df8: nop 
    /* nop */                                                   // 0x00591dfc: nop 
    a0 = lo;                                                    // 0x00591e00: mflo $a0
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00591e04: div $zero, $a0, $v0
    /* nop */                                                   // 0x00591e08: nop 
    /* nop */                                                   // 0x00591e0c: nop 
    v1 = lo;                                                    // 0x00591e10: mflo $v1
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00591e14: div $zero, $a0, $v0
    /* nop */                                                   // 0x00591e18: nop 
    /* nop */                                                   // 0x00591e1c: nop 
    a0 = hi;                                                    // 0x00591e20: mfhi $a0
    if (v1 <= 0) goto label_0x591e4c;                           // 0x00591e24: blez $v1, 0x591e4c
    a1 = sp + 0x18;                                             // 0x00591e28: addiu $a1, $sp, 0x18
    v0 = g_0024a858;  // Global at 0x0024a858 (gp-0x6898)       // 0x00591e2c: lw $v0, -0x6898($gp)
    v1 = v1 << 1;                                               // 0x00591e30: sll $v1, $v1, 1
    v1 = v0 + v1;                                               // 0x00591e34: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x00591e38: lb $v0, 0($v1)
    *(uint8_t*)(a1) = v0;                                       // 0x00591e3c: sb $v0, 0($a1)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x00591e40: lb $v0, 1($v1)
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x00591e44: sb $v0, 1($a1)
    a1 = a1 + 2;                                                // 0x00591e48: addiu $a1, $a1, 2
label_0x591e4c:
    v0 = g_0024a858;  // Global at 0x0024a858 (gp-0x6898)       // 0x00591e4c: lw $v0, -0x6898($gp)
    v1 = a0 << 1;                                               // 0x00591e50: sll $v1, $a0, 1
    a0 = 0;                                                     // 0x00591e54: move $a0, $zero
    v1 = v0 + v1;                                               // 0x00591e58: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x00591e5c: lb $v0, 0($v1)
    *(uint8_t*)(a1) = v0;                                       // 0x00591e60: sb $v0, 0($a1)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x00591e64: lb $v0, 1($v1)
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x00591e68: sb $v0, 1($a1)
    func_001b7110();  // 1b7110                                 // 0x00591e6c: jal 0x1b7110
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x00591e70: sb $zero, 2($a1)
    v0 = 0x8080 << 16;                                          // 0x00591e74: lui $v0, 0x8080
    func_001b7120();  // 1b7120                                 // 0x00591e78: jal 0x1b7120
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00591e7c: ori $a0, $v0, 0x8080
    a0 = 0x16;                                                  // 0x00591e80: addiu $a0, $zero, 0x16
    func_001b70c0();  // 1b70c0                                 // 0x00591e84: jal 0x1b70c0
    a1 = 0x14;                                                  // 0x00591e88: addiu $a1, $zero, 0x14
    func_001b7100();  // 1b7100                                 // 0x00591e8c: jal 0x1b7100
    a0 = -0x12;                                                 // 0x00591e90: addiu $a0, $zero, -0x12
    func_0010ae00();  // 10ae00                                 // 0x00591e94: jal 0x10ae00
    a0 = sp + 0x18;                                             // 0x00591e98: addiu $a0, $sp, 0x18
    a0 = (int64_t)v0 << 0x30;                                   // 0x00591e9c: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00591ea0: dsra32 $a0, $a0, 0x10
    v0 = 0x280;                                                 // 0x00591ea4: addiu $v0, $zero, 0x280
    v1 = a0 << 2;                                               // 0x00591ea8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00591eac: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00591eb0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x00591eb4: addu $v1, $v1, $a0
    v0 = v0 - v1;                                               // 0x00591eb8: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x591ecc;                           // 0x00591ebc: bgez $v0, 0x591ecc
    a0 = v0 >> 1;                                               // 0x00591ec0: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00591ec4: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00591ec8: sra $a0, $v0, 1
label_0x591ecc:
    func_001b70e0();  // 1b70e0                                 // 0x00591ecc: jal 0x1b70e0
    a1 = 0x160;                                                 // 0x00591ed0: addiu $a1, $zero, 0x160
    func_001b7300();  // 1b7300                                 // 0x00591ed4: jal 0x1b7300
    a0 = sp + 0x18;                                             // 0x00591ed8: addiu $a0, $sp, 0x18
    func_001b7100();  // 1b7100                                 // 0x00591edc: jal 0x1b7100
    a0 = -2;                                                    // 0x00591ee0: addiu $a0, $zero, -2
    ra = *(int64_t*)(sp);                                       // 0x00591ee4: ld $ra, 0($sp)
    return;                                                     // 0x00591ee8: jr $ra
    sp = sp + 0x20;                                             // 0x00591eec: addiu $sp, $sp, 0x20
}