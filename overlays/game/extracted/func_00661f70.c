void func_00661f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00661f70: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00661f74: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00661f78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00661f7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00661f80: sq $s0, 0($sp)
    v0 = g_0024afb4;  // Global at 0x0024afb4 (gp-0x613c)       // 0x00661f84: lh $v0, -0x613c($gp)
    if (v0 != 0) goto label_0x661f98;                           // 0x00661f88: bnez $v0, 0x661f98
    s1 = a0;                                                    // 0x00661f8c: move $s1, $a0
    goto label_0x662050;                                        // 0x00661f90: b 0x662050
    v0 = 0;                                                     // 0x00661f94: move $v0, $zero
label_0x661f98:
    v1 = v0 + -1;                                               // 0x00661f98: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x00661f9c: move $a1, $zero
    g_0024afb4 = v1;  // Global at 0x0024afb4 (gp-0x613c)       // 0x00661fa0: sh $v1, -0x613c($gp)
    v0 = 0x39 << 16;                                            // 0x00661fa4: lui $v0, 0x39
    v1 = g_0024afb4;  // Global at 0x0024afb4 (gp-0x613c)       // 0x00661fa8: lh $v1, -0x613c($gp)
    v0 = 0x00388320;  // v0 + -0x7ce0                           // 0x00661fac: addiu $v0, $v0, -0x7ce0
    a2 = 0x1180;                                                // 0x00661fb0: addiu $a2, $zero, 0x1180
    v1 = v1 << 2;                                               // 0x00661fb4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00661fb8: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x00661fbc: lw $s0, 0($v0)
    s2 = *(uint8_t*)((s0) + 3);                                 // 0x00661fc0: lbu $s2, 3($s0)
    func_00107c70();  // 107c70                                 // 0x00661fc4: jal 0x107c70
    a0 = s0;                                                    // 0x00661fc8: move $a0, $s0
    v0 = 0x3f << 16;                                            // 0x00661fcc: lui $v0, 0x3f
    *(uint8_t*)((s0) + 3) = s2;                                 // 0x00661fd0: sb $s2, 3($s0)
    v0 = 0x003ec2a0;  // v0 + -0x3d60                           // 0x00661fd4: addiu $v0, $v0, -0x3d60
    v1 = s0 - v0;                                               // 0x00661fd8: subu $v1, $s0, $v0
    v0 = 0x1180;                                                // 0x00661fdc: addiu $v0, $zero, 0x1180
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00661fe0: divu $zero, $v1, $v0
    /* nop */                                                   // 0x00661fe4: nop 
    /* nop */                                                   // 0x00661fe8: nop 
    v0 = lo;                                                    // 0x00661fec: mflo $v0
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x00661ff0: sb $v0, 6($s0)
    v0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00661ff4: lw $v0, -0x6134($gp)
    if (v0 != 0) goto label_0x662014;                           // 0x00661ff8: bnez $v0, 0x662014
    /* nop */                                                   // 0x00661ffc: nop 
    g_0024afb8 = s0;  // Global at 0x0024afb8 (gp-0x6138)       // 0x00662000: sw $s0, -0x6138($gp)
    g_0024afbc = s0;  // Global at 0x0024afbc (gp-0x6134)       // 0x00662004: sw $s0, -0x6134($gp)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00662008: sw $zero, 0x20($s0)
    goto label_0x66204c;                                        // 0x0066200c: b 0x66204c
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00662010: sw $zero, 0x1c($s0)
label_0x662014:
    if (s1 != 0) goto label_0x662034;                           // 0x00662014: bnez $s1, 0x662034
    /* nop */                                                   // 0x00662018: nop 
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0066201c: sw $v0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00662020: sw $zero, 0x20($s0)
    v0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00662024: lw $v0, -0x6134($gp)
    *(uint32_t*)((v0) + 0x20) = s0;                             // 0x00662028: sw $s0, 0x20($v0)
    goto label_0x66204c;                                        // 0x0066202c: b 0x66204c
    g_0024afbc = s0;  // Global at 0x0024afbc (gp-0x6134)       // 0x00662030: sw $s0, -0x6134($gp)
label_0x662034:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00662034: sw $zero, 0x1c($s0)
    v0 = g_0024afb8;  // Global at 0x0024afb8 (gp-0x6138)       // 0x00662038: lw $v0, -0x6138($gp)
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x0066203c: sw $v0, 0x20($s0)
    v0 = g_0024afb8;  // Global at 0x0024afb8 (gp-0x6138)       // 0x00662040: lw $v0, -0x6138($gp)
    *(uint32_t*)((v0) + 0x1c) = s0;                             // 0x00662044: sw $s0, 0x1c($v0)
    g_0024afb8 = s0;  // Global at 0x0024afb8 (gp-0x6138)       // 0x00662048: sw $s0, -0x6138($gp)
label_0x66204c:
    v0 = s0;                                                    // 0x0066204c: move $v0, $s0
label_0x662050:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00662050: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00662054: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00662058: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066205c: lq $s0, 0($sp)
    return;                                                     // 0x00662060: jr $ra
    sp = sp + 0x40;                                             // 0x00662064: addiu $sp, $sp, 0x40
}