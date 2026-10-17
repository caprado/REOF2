void func_0063cce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xff;                                             // 0x0063cce0: andi $v1, $a1, 0xff
    v0 = 3;                                                     // 0x0063cce4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x63cd3c;                          // 0x0063cce8: beq $v1, $v0, 0x63cd3c
    v0 = 0x42b4 << 16;                                          // 0x0063ccec: lui $v0, 0x42b4
    v0 = 2;                                                     // 0x0063ccf0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63cd30;                          // 0x0063ccf4: beq $v1, $v0, 0x63cd30
    v0 = 0x42a0 << 16;                                          // 0x0063ccf8: lui $v0, 0x42a0
    v0 = 1;                                                     // 0x0063ccfc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x63cd24;                          // 0x0063cd00: beq $v1, $v0, 0x63cd24
    v0 = 0x4248 << 16;                                          // 0x0063cd04: lui $v0, 0x4248
    if (v1 == 0) goto label_0x63cd18;                           // 0x0063cd08: beqz $v1, 0x63cd18
    /* nop */                                                   // 0x0063cd0c: nop 
    goto label_0x63cd40;                                        // 0x0063cd10: b 0x63cd40
    /* nop */                                                   // 0x0063cd14: nop 
label_0x63cd18:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0063cd18: mtc1 $zero, $f12
    goto label_0x63cd40;                                        // 0x0063cd1c: b 0x63cd40
    /* nop */                                                   // 0x0063cd20: nop 
label_0x63cd24:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063cd24: mtc1 $v0, $f12
    goto label_0x63cd40;                                        // 0x0063cd28: b 0x63cd40
    /* nop */                                                   // 0x0063cd2c: nop 
label_0x63cd30:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063cd30: mtc1 $v0, $f12
    goto label_0x63cd40;                                        // 0x0063cd34: b 0x63cd40
    /* nop */                                                   // 0x0063cd38: nop 
label_0x63cd3c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063cd3c: mtc1 $v0, $f12
label_0x63cd40:
    return func_0063be40();  // Tail call                       // 0x0063cd40: j 0x63be40
}