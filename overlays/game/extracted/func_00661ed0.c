void func_00661ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00661ed0: addiu $sp, $sp, -0x10
    a0 = 0x3f << 16;                                            // 0x00661ed4: lui $a0, 0x3f
    *(uint64_t*)(sp) = ra;                                      // 0x00661ed8: sd $ra, 0($sp)
    a0 = 0x003ec2a0;  // a0 + -0x3d60                           // 0x00661edc: addiu $a0, $a0, -0x3d60
    a1 = 0;                                                     // 0x00661ee0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00661ee4: jal 0x107c70
    a2 = 0 | 0xaf00;                                            // 0x00661ee8: ori $a2, $zero, 0xaf00
    v0 = 0xa;                                                   // 0x00661eec: addiu $v0, $zero, 0xa
    g_0024afb8 = 0;  // Global at 0x0024afb8 (gp-0x6138)        // 0x00661ef0: sw $zero, -0x6138($gp)
    g_0024afb4 = v0;  // Global at 0x0024afb4 (gp-0x613c)       // 0x00661ef4: sh $v0, -0x613c($gp)
    t0 = 0;                                                     // 0x00661ef8: move $t0, $zero
    g_0024afbc = 0;  // Global at 0x0024afbc (gp-0x6134)        // 0x00661efc: sw $zero, -0x6134($gp)
    a1 = 0x3f << 16;                                            // 0x00661f00: lui $a1, 0x3f
    a0 = 0x39 << 16;                                            // 0x00661f04: lui $a0, 0x39
    a1 = 0x003ec2a0;  // a1 + -0x3d60                           // 0x00661f08: addiu $a1, $a1, -0x3d60
    a0 = 0x00388320;  // a0 + -0x7ce0                           // 0x00661f0c: addiu $a0, $a0, -0x7ce0
    a3 = t0 & 0xff;                                             // 0x00661f10: andi $a3, $t0, 0xff
label_0x661f14:
    v0 = t0 + 1;                                                // 0x00661f14: addiu $v0, $t0, 1
    v1 = a3 << 2;                                               // 0x00661f18: sll $v1, $a3, 2
    a2 = a3 << 3;                                               // 0x00661f1c: sll $a2, $a3, 3
    a3 = a2 - a3;                                               // 0x00661f20: subu $a3, $a2, $a3
    v1 = a0 + v1;                                               // 0x00661f24: addu $v1, $a0, $v1
    a2 = a3 << 2;                                               // 0x00661f28: sll $a2, $a3, 2
    a2 = a3 + a2;                                               // 0x00661f2c: addu $a2, $a3, $a2
    a2 = a2 << 7;                                               // 0x00661f30: sll $a2, $a2, 7
    a2 = a1 + a2;                                               // 0x00661f34: addu $a2, $a1, $a2
    *(uint32_t*)(v1) = a2;                                      // 0x00661f38: sw $a2, 0($v1)
    *(uint8_t*)((a2) + 3) = t0;                                 // 0x00661f3c: sb $t0, 3($a2)
    t0 = v0 & 0xff;                                             // 0x00661f40: andi $t0, $v0, 0xff
    v0 = (t0 < 0xa) ? 1 : 0;                                    // 0x00661f44: slti $v0, $t0, 0xa
    if (v0 != 0) goto label_0x661f14;                           // 0x00661f48: bnez $v0, 0x661f14
    a3 = t0 & 0xff;                                             // 0x00661f4c: andi $a3, $t0, 0xff
    a0 = 0x0024afb0;  // gp-0x6140                              // 0x00661f50: addiu $a0, $gp, -0x6140
    a1 = 0;                                                     // 0x00661f54: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00661f58: jal 0x107c70
    a2 = 4;                                                     // 0x00661f5c: addiu $a2, $zero, 4
    ra = *(int64_t*)(sp);                                       // 0x00661f60: ld $ra, 0($sp)
    return;                                                     // 0x00661f64: jr $ra
    sp = sp + 0x10;                                             // 0x00661f68: addiu $sp, $sp, 0x10
}