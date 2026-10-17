void func_0059a340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0059a340: andi $v1, $a0, 0xff
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x0059a344: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x59a35c;                           // 0x0059a348: bnez $v0, 0x59a35c
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x0059a34c: slti $v0, $v1, 0xe0
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x0059a350: slti $at, $v1, 0xa0
    if (at != 0) goto label_0x59a36c;                           // 0x0059a354: bnez $at, 0x59a36c
    /* nop */                                                   // 0x0059a358: nop 
label_0x59a35c:
    if (v0 != 0) goto label_0x59a374;                           // 0x0059a35c: bnez $v0, 0x59a374
    at = (v1 < 0xfd) ? 1 : 0;                                   // 0x0059a360: slti $at, $v1, 0xfd
    if (at == 0) goto label_0x59a378;                           // 0x0059a364: beqz $at, 0x59a378
    v0 = 0;                                                     // 0x0059a368: move $v0, $zero
label_0x59a36c:
    goto label_0x59a378;                                        // 0x0059a36c: b 0x59a378
    v0 = 1;                                                     // 0x0059a370: addiu $v0, $zero, 1
label_0x59a374:
    v0 = 0;                                                     // 0x0059a374: move $v0, $zero
label_0x59a378:
    return;                                                     // 0x0059a378: jr $ra
}