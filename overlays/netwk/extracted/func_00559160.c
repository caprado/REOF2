void func_00559160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00559160: andi $a0, $a0, 0xff
    v1 = 2;                                                     // 0x00559164: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55919c;                          // 0x00559168: beq $a0, $v1, 0x55919c
    at = 0x64 << 16;                                            // 0x0055916c: lui $at, 0x64
    v1 = 1;                                                     // 0x00559170: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x559194;                          // 0x00559174: beq $a0, $v1, 0x559194
    at = 0x64 << 16;                                            // 0x00559178: lui $at, 0x64
    if (a0 == 0) goto label_0x55918c;                           // 0x0055917c: beqz $a0, 0x55918c
    at = 0x64 << 16;                                            // 0x00559180: lui $at, 0x64
    goto label_0x5591a0;                                        // 0x00559184: b 0x5591a0
    /* nop */                                                   // 0x00559188: nop 
label_0x55918c:
    goto label_0x5591a0;                                        // 0x0055918c: b 0x5591a0
    g_0063c55c = 0;  // Global at 0x0063c55c                    // 0x00559190: sb $zero, -0x3aa4($at)
label_0x559194:
    goto label_0x5591a0;                                        // 0x00559194: b 0x5591a0
    g_0063c55d = 0;  // Global at 0x0063c55d                    // 0x00559198: sb $zero, -0x3aa3($at)
label_0x55919c:
    g_0063c55e = 0;  // Global at 0x0063c55e                    // 0x0055919c: sb $zero, -0x3aa2($at)
label_0x5591a0:
    return;                                                     // 0x005591a0: jr $ra
}