void func_001bcb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001bcb70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001bcb74: sd $ra, 0($sp)
    func_00114320();  // 114320                                 // 0x001bcb78: jal 0x114320
    /* nop */                                                   // 0x001bcb7c: nop 
    func_0034da60();  // 34da60                                 // 0x001bcb80: jal 0x34da60
    /* nop */                                                   // 0x001bcb84: nop 
    a0 = 0x24 << 16;                                            // 0x001bcb88: lui $a0, 0x24
    func_0011c0a0();  // 11c0a0                                 // 0x001bcb8c: jal 0x11c0a0
    a0 = 0x0023df98;  // a0 + -0x2068                           // 0x001bcb90: addiu $a0, $a0, -0x2068
    if (v0 < 0) goto label_0x1bcc54;                            // 0x001bcb94: bltz $v0, 0x1bcc54
    /* nop */                                                   // 0x001bcb98: nop 
    a0 = 0x24 << 16;                                            // 0x001bcb9c: lui $a0, 0x24
    a1 = 0x4807;                                                // 0x001bcba0: addiu $a1, $zero, 0x4807
    a0 = 0x0023dfa0;  // a0 + -0x2060                           // 0x001bcba4: addiu $a0, $a0, -0x2060
    a2 = 0;                                                     // 0x001bcba8: move $a2, $zero
    a3 = 0;                                                     // 0x001bcbac: move $a3, $zero
    t0 = 0;                                                     // 0x001bcbb0: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bcbb4: jal 0x11af08
    t1 = 0;                                                     // 0x001bcbb8: move $t1, $zero
    g_0024add4 = v0;  // Global at 0x0024add4 (gp-0x631c)       // 0x001bcbbc: sw $v0, -0x631c($gp)
    v1 = g_0024add4;  // Global at 0x0024add4 (gp-0x631c)       // 0x001bcbc0: lw $v1, -0x631c($gp)
    v0 = 3;                                                     // 0x001bcbc4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x1bcbd8;                          // 0x001bcbc8: beq $v1, $v0, 0x1bcbd8
    /* nop */                                                   // 0x001bcbcc: nop 
    goto label_0x1bcc08;                                        // 0x001bcbd0: b 0x1bcc08
    a0 = 0x24 << 16;                                            // 0x001bcbd4: lui $a0, 0x24
label_0x1bcbd8:
    a0 = 0x24 << 16;                                            // 0x001bcbd8: lui $a0, 0x24
    a1 = 0x4402;                                                // 0x001bcbdc: addiu $a1, $zero, 0x4402
    a0 = 0x0023dfa8;  // a0 + -0x2058                           // 0x001bcbe0: addiu $a0, $a0, -0x2058
    a2 = 0;                                                     // 0x001bcbe4: move $a2, $zero
    a3 = 0;                                                     // 0x001bcbe8: move $a3, $zero
    t0 = 0;                                                     // 0x001bcbec: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bcbf0: jal 0x11af08
    t1 = 0;                                                     // 0x001bcbf4: move $t1, $zero
    if (v0 < 0) goto label_0x1bcbd8;                            // 0x001bcbf8: bltz $v0, 0x1bcbd8
    /* nop */                                                   // 0x001bcbfc: nop 
    goto label_0x1bcc7c;                                        // 0x001bcc00: b 0x1bcc7c
    /* nop */                                                   // 0x001bcc04: nop 
label_0x1bcc08:
    a1 = 0x5003;                                                // 0x001bcc08: addiu $a1, $zero, 0x5003
    a0 = 0x0023dfb0;  // a0 + -0x2050                           // 0x001bcc0c: addiu $a0, $a0, -0x2050
    a2 = 0;                                                     // 0x001bcc10: move $a2, $zero
    a3 = 0;                                                     // 0x001bcc14: move $a3, $zero
    t0 = 0;                                                     // 0x001bcc18: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bcc1c: jal 0x11af08
    t1 = 0;                                                     // 0x001bcc20: move $t1, $zero
label_0x1bcc24:
    a0 = 0x24 << 16;                                            // 0x001bcc24: lui $a0, 0x24
    a1 = 0x4806;                                                // 0x001bcc28: addiu $a1, $zero, 0x4806
    a0 = 0x0023dfa0;  // a0 + -0x2060                           // 0x001bcc2c: addiu $a0, $a0, -0x2060
    a2 = 0;                                                     // 0x001bcc30: move $a2, $zero
    a3 = 0;                                                     // 0x001bcc34: move $a3, $zero
    t0 = 0;                                                     // 0x001bcc38: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bcc3c: jal 0x11af08
    t1 = 0;                                                     // 0x001bcc40: move $t1, $zero
    if (v0 < 0) goto label_0x1bcc24;                            // 0x001bcc44: bltz $v0, 0x1bcc24
    /* nop */                                                   // 0x001bcc48: nop 
    goto label_0x1bcc7c;                                        // 0x001bcc4c: b 0x1bcc7c
    /* nop */                                                   // 0x001bcc50: nop 
label_0x1bcc54:
    a0 = 0x24 << 16;                                            // 0x001bcc54: lui $a0, 0x24
    a1 = 0x4402;                                                // 0x001bcc58: addiu $a1, $zero, 0x4402
    a0 = 0x0023dfa8;  // a0 + -0x2058                           // 0x001bcc5c: addiu $a0, $a0, -0x2058
    a2 = 0;                                                     // 0x001bcc60: move $a2, $zero
    a3 = 0;                                                     // 0x001bcc64: move $a3, $zero
    t0 = 0;                                                     // 0x001bcc68: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bcc6c: jal 0x11af08
    t1 = 0;                                                     // 0x001bcc70: move $t1, $zero
    if (v0 < 0) goto label_0x1bcc54;                            // 0x001bcc74: bltz $v0, 0x1bcc54
    /* nop */                                                   // 0x001bcc78: nop 
label_0x1bcc7c:
    a0 = 0x24 << 16;                                            // 0x001bcc7c: lui $a0, 0x24
    a1 = 0x4328;                                                // 0x001bcc80: addiu $a1, $zero, 0x4328
    a0 = 0x0023dfb8;  // a0 + -0x2048                           // 0x001bcc84: addiu $a0, $a0, -0x2048
    a2 = 0;                                                     // 0x001bcc88: move $a2, $zero
    a3 = 0;                                                     // 0x001bcc8c: move $a3, $zero
    t0 = 0;                                                     // 0x001bcc90: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bcc94: jal 0x11af08
    t1 = 0;                                                     // 0x001bcc98: move $t1, $zero
    if (v0 < 0) goto label_0x1bcc7c;                            // 0x001bcc9c: bltz $v0, 0x1bcc7c
    /* nop */                                                   // 0x001bcca0: nop 
label_0x1bcca4:
    a0 = 0x24 << 16;                                            // 0x001bcca4: lui $a0, 0x24
    a1 = 0x4323;                                                // 0x001bcca8: addiu $a1, $zero, 0x4323
    a0 = 0x0023dfb8;  // a0 + -0x2048                           // 0x001bccac: addiu $a0, $a0, -0x2048
    a2 = 0;                                                     // 0x001bccb0: move $a2, $zero
    a3 = 0;                                                     // 0x001bccb4: move $a3, $zero
    t0 = 0;                                                     // 0x001bccb8: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bccbc: jal 0x11af08
    t1 = 0;                                                     // 0x001bccc0: move $t1, $zero
    if (v0 < 0) goto label_0x1bcca4;                            // 0x001bccc4: bltz $v0, 0x1bcca4
    /* nop */                                                   // 0x001bccc8: nop 
label_0x1bcccc:
    /* nop */                                                   // 0x001bcccc: nop 
    /* nop */                                                   // 0x001bccd0: nop 
    /* nop */                                                   // 0x001bccd4: nop 
    /* nop */                                                   // 0x001bccd8: nop 
    /* nop */                                                   // 0x001bccdc: nop 
    goto label_0x1bcccc;                                        // 0x001bcce0: b 0x1bcccc
    /* nop */                                                   // 0x001bcce4: nop 
    /* nop */                                                   // 0x001bcce8: nop 
    /* nop */                                                   // 0x001bccec: nop 
    return func_00114310();  // Tail call                       // 0x001bccf0: j 0x114310
}