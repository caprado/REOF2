void func_007d3ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007d3ba0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x007d3ba4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d3ba8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d3bac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007d3bb0: move $s0, $a0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3bb4: lw $a0, -0x6580($gp)
    func_001cb840();  // 1cb840                                 // 0x007d3bb8: jal 0x1cb840
    g_0049136d = 0;  // Global at 0x0049136d                    // 0x007d3bbc: sb $zero, 0x136d($at)
    v0 = g_0024ad7c;  // Global at 0x0024ad7c (gp-0x6374)       // 0x007d3bc0: lbu $v0, -0x6374($gp)
    if (v0 != 0) goto label_0x7d3bdc;                           // 0x007d3bc4: bnez $v0, 0x7d3bdc
    /* nop */                                                   // 0x007d3bc8: nop 
    func_007d4b20();  // 7d4b20                                 // 0x007d3bcc: jal 0x7d4b20
    /* nop */                                                   // 0x007d3bd0: nop 
    v0 = 1;                                                     // 0x007d3bd4: addiu $v0, $zero, 1
    g_0024ad7c = v0;  // Global at 0x0024ad7c (gp-0x6374)       // 0x007d3bd8: sb $v0, -0x6374($gp)
label_0x7d3bdc:
    func_007d3ad0();  // 7d3ad0                                 // 0x007d3bdc: jal 0x7d3ad0
    /* nop */                                                   // 0x007d3be0: nop 
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3be4: lw $a0, -0x6580($gp)
    a1 = 0x7e << 16;                                            // 0x007d3be8: lui $a1, 0x7e
    a1 = 0x007d81d0;  // a1 + -0x7e30                           // 0x007d3bec: addiu $a1, $a1, -0x7e30
    a2 = 0x6000;                                                // 0x007d3bf0: addiu $a2, $zero, 0x6000
    func_001cc050();  // 1cc050                                 // 0x007d3bf4: jal 0x1cc050
    a3 = 0xc0;                                                  // 0x007d3bf8: addiu $a3, $zero, 0xc0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3bfc: lw $a0, -0x6580($gp)
    a1 = 0x7d << 16;                                            // 0x007d3c00: lui $a1, 0x7d
    a1 = 0x007d7fd0;  // a1 + 0x7fd0                            // 0x007d3c04: addiu $a1, $a1, 0x7fd0
    func_001cc080();  // 1cc080                                 // 0x007d3c08: jal 0x1cc080
    a2 = 0x200;                                                 // 0x007d3c0c: addiu $a2, $zero, 0x200
    if (s0 == 0) goto label_0x7d3c94;                           // 0x007d3c10: beqz $s0, 0x7d3c94
    v1 = s0 << 2;                                               // 0x007d3c14: sll $v1, $s0, 2
    v0 = 0x0024ab68;  // gp-0x6588                              // 0x007d3c18: addiu $v0, $gp, -0x6588
    v1 = v0 + v1;                                               // 0x007d3c1c: addu $v1, $v0, $v1
    a1 = 0x7d << 16;                                            // 0x007d3c20: lui $a1, 0x7d
    v0 = *(uint8_t*)(v1);                                       // 0x007d3c24: lbu $v0, 0($v1)
    at = 0x7d << 16;                                            // 0x007d3c28: lui $at, 0x7d
    a0 = sp + 0x20;                                             // 0x007d3c2c: addiu $a0, $sp, 0x20
    g_007d7f84 = v0;  // Global at 0x007d7f84                   // 0x007d3c30: sw $v0, 0x7f84($at)
    at = 0x7d << 16;                                            // 0x007d3c34: lui $at, 0x7d
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x007d3c38: lbu $v0, 1($v1)
    a2 = g_007d7f84;  // Global at 0x007d7f84                   // 0x007d3c3c: lw $a2, 0x7f84($at)
    at = 0x7d << 16;                                            // 0x007d3c40: lui $at, 0x7d
    g_007d7f88 = v0;  // Global at 0x007d7f88                   // 0x007d3c44: sw $v0, 0x7f88($at)
    at = 0x7d << 16;                                            // 0x007d3c48: lui $at, 0x7d
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x007d3c4c: lbu $v0, 2($v1)
    a3 = g_007d7f88;  // Global at 0x007d7f88                   // 0x007d3c50: lw $a3, 0x7f88($at)
    at = 0x7d << 16;                                            // 0x007d3c54: lui $at, 0x7d
    g_007d7f8c = v0;  // Global at 0x007d7f8c                   // 0x007d3c58: sw $v0, 0x7f8c($at)
    at = 0x7d << 16;                                            // 0x007d3c5c: lui $at, 0x7d
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x007d3c60: lbu $v0, 3($v1)
    t0 = g_007d7f8c;  // Global at 0x007d7f8c                   // 0x007d3c64: lw $t0, 0x7f8c($at)
    at = 0x7d << 16;                                            // 0x007d3c68: lui $at, 0x7d
    g_007d7f90 = v0;  // Global at 0x007d7f90                   // 0x007d3c6c: sw $v0, 0x7f90($at)
    at = 0x7d << 16;                                            // 0x007d3c70: lui $at, 0x7d
    t1 = g_007d7f90;  // Global at 0x007d7f90                   // 0x007d3c74: lw $t1, 0x7f90($at)
    func_0010a4d8();  // 10a4d8                                 // 0x007d3c78: jal 0x10a4d8
    a1 = 0x007d7180;  // a1 + 0x7180                            // 0x007d3c7c: addiu $a1, $a1, 0x7180
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3c80: lw $a0, -0x6580($gp)
    func_001cc0a0();  // 1cc0a0                                 // 0x007d3c84: jal 0x1cc0a0
    a1 = sp + 0x20;                                             // 0x007d3c88: addiu $a1, $sp, 0x20
    goto label_0x7d3ca4;                                        // 0x007d3c8c: b 0x7d3ca4
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3c90: lw $a0, -0x6580($gp)
label_0x7d3c94:
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3c94: lw $a0, -0x6580($gp)
    func_001cc0a0();  // 1cc0a0                                 // 0x007d3c98: jal 0x1cc0a0
    a1 = sp + 0x20;                                             // 0x007d3c9c: addiu $a1, $sp, 0x20
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3ca0: lw $a0, -0x6580($gp)
label_0x7d3ca4:
    func_001cc0c0();  // 1cc0c0                                 // 0x007d3ca4: jal 0x1cc0c0
    a1 = 0 | 0xffff;                                            // 0x007d3ca8: ori $a1, $zero, 0xffff
    func_001cbc70();  // 1cbc70                                 // 0x007d3cac: jal 0x1cbc70
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d3cb0: lw $a0, -0x6580($gp)
    s0 = 0;                                                     // 0x007d3cb4: move $s0, $zero
label_0x7d3cb8:
    func_007d3d00();  // 7d3d00                                 // 0x007d3cb8: jal 0x7d3d00
    a0 = s0;                                                    // 0x007d3cbc: move $a0, $s0
    s0 = s0 + 1;                                                // 0x007d3cc0: addiu $s0, $s0, 1
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x007d3cc4: slti $v0, $s0, 0xa
    /* nop */                                                   // 0x007d3cc8: nop 
    if (v0 != 0) goto label_0x7d3cb8;                           // 0x007d3ccc: bnez $v0, 0x7d3cb8
    /* nop */                                                   // 0x007d3cd0: nop 
    func_001aaee0();  // 1aaee0                                 // 0x007d3cd4: jal 0x1aaee0
    /* nop */                                                   // 0x007d3cd8: nop 
    v1 = 1;                                                     // 0x007d3cdc: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x007d3ce0: lui $at, 0x31
    g_003137da = v1;  // Global at 0x003137da                   // 0x007d3ce4: sb $v1, 0x37da($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d3ce8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d3cec: lq $s0, 0($sp)
    return;                                                     // 0x007d3cf0: jr $ra
    sp = sp + 0x40;                                             // 0x007d3cf4: addiu $sp, $sp, 0x40
}