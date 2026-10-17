void func_0059d240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x0059d240: andi $a0, $a0, 0xffff
    v0 = 0 | 0x8600;                                            // 0x0059d244: ori $v0, $zero, 0x8600
    v1 = a0 & 0xff00;                                           // 0x0059d248: andi $v1, $a0, 0xff00
    if (v1 == v0) goto label_0x59d280;                          // 0x0059d24c: beq $v1, $v0, 0x59d280
    v0 = a0 & 0xff;                                             // 0x0059d250: andi $v0, $a0, 0xff
    v0 = 0 | 0x8500;                                            // 0x0059d254: ori $v0, $zero, 0x8500
    if (v1 == v0) goto label_0x59d278;                          // 0x0059d258: beq $v1, $v0, 0x59d278
    v0 = 1;                                                     // 0x0059d25c: addiu $v0, $zero, 1
    v0 = 0 | 0x8000;                                            // 0x0059d260: ori $v0, $zero, 0x8000
    if (v1 == v0) goto label_0x59d274;                          // 0x0059d264: beq $v1, $v0, 0x59d274
    /* nop */                                                   // 0x0059d268: nop 
    goto label_0x59d298;                                        // 0x0059d26c: b 0x59d298
    v0 = 2;                                                     // 0x0059d270: addiu $v0, $zero, 2
label_0x59d274:
    v0 = 1;                                                     // 0x0059d274: addiu $v0, $zero, 1
label_0x59d278:
    goto label_0x59d298;                                        // 0x0059d278: b 0x59d298
    /* nop */                                                   // 0x0059d27c: nop 
label_0x59d280:
    at = (v0 < 0x9e) ? 1 : 0;                                   // 0x0059d280: slti $at, $v0, 0x9e
    if (at == 0) goto label_0x59d294;                           // 0x0059d284: beqz $at, 0x59d294
    /* nop */                                                   // 0x0059d288: nop 
    goto label_0x59d298;                                        // 0x0059d28c: b 0x59d298
    v0 = 1;                                                     // 0x0059d290: addiu $v0, $zero, 1
label_0x59d294:
    v0 = 2;                                                     // 0x0059d294: addiu $v0, $zero, 2
label_0x59d298:
    return;                                                     // 0x0059d298: jr $ra
}