void func_00120b58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = FPU_F12;  // move from FPU (bit copy)                  // 0x00120b58: mfc1 $v1, $f12
    a1 = v1;                                                    // 0x00120b5c: move $a1, $v1
    v0 = 0x7fff << 16;                                          // 0x00120b60: lui $v0, 0x7fff
    v1 = 0x7f << 16;                                            // 0x00120b64: lui $v1, 0x7f
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x00120b68: ori $v0, $v0, 0xffff
    v1 = 0x007fffff;  // v1 | 0xffff                            // 0x00120b6c: ori $v1, $v1, 0xffff
    v0 = a1 & v0;                                               // 0x00120b70: and $v0, $a1, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00120b74: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x120b98;                           // 0x00120b78: beqz $v0, 0x120b98
    FPU_F0 = FPU_F12;                                           // 0x00120b7c: mov.s $f0, $f12
    if (a1 >= 0) goto label_0x120ba0;                           // 0x00120b80: bgez $a1, 0x120ba0
    a3 = a1 >> 0x17;                                            // 0x00120b84: sra $a3, $a1, 0x17
    FPU_F0 = FPU_F12 - FPU_F12;                                 // 0x00120b88: sub.s $f0, $f12, $f12
    /* nop */                                                   // 0x00120b8c: nop 
    /* nop */                                                   // 0x00120b90: nop 
    FPU_F0 = FPU_F0 / FPU_F0;                                   // 0x00120b94: div.s $f0, $f0, $f0
label_0x120b98:
    return;                                                     // 0x00120b98: jr $ra
    /* nop */                                                   // 0x00120b9c: nop 
label_0x120ba0:
    a3 = a3 + -0x7f;                                            // 0x00120ba0: addiu $a3, $a3, -0x7f
    v0 = 0x80 << 16;                                            // 0x00120ba4: lui $v0, 0x80
    v1 = a1 & v1;                                               // 0x00120ba8: and $v1, $a1, $v1
    a0 = a3 & 1;                                                // 0x00120bac: andi $a0, $a3, 1
    a1 = v1 | v0;                                               // 0x00120bb0: or $a1, $v1, $v0
    t0 = 0;                                                     // 0x00120bb4: move $t0, $zero
    a1 = a1 << a0;                                              // 0x00120bb8: sllv $a1, $a1, $a0
    a0 = 0x100 << 16;                                           // 0x00120bbc: lui $a0, 0x100
    a3 = a3 >> 1;                                               // 0x00120bc0: sra $a3, $a3, 1
    a1 = a1 << 1;                                               // 0x00120bc4: sll $a1, $a1, 1
    a2 = 0;                                                     // 0x00120bc8: move $a2, $zero
    /* nop */                                                   // 0x00120bcc: nop 
label_0x120bd0:
    v1 = t0 + a0;                                               // 0x00120bd0: addu $v1, $t0, $a0
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x00120bd4: slt $v0, $a1, $v1
    if (v0 != 0) { a0 = (unsigned)a0 >> 1; goto label_0x120bf0; }  // 0x00120bd8: bnezl $v0, 0x120bf0
    /* (delay slot executed only when the branch above is taken) */  // 0x00120bdc: srl $a0, $a0, 1
    a1 = a1 - v1;                                               // 0x00120be0: subu $a1, $a1, $v1
    t0 = v1 + a0;                                               // 0x00120be4: addu $t0, $v1, $a0
    a2 = a2 + a0;                                               // 0x00120be8: addu $a2, $a2, $a0
    a0 = (unsigned)a0 >> 1;                                     // 0x00120bec: srl $a0, $a0, 1
label_0x120bf0:
    if (a0 != 0) goto label_0x120bd0;                           // 0x00120bf0: bnez $a0, 0x120bd0
    a1 = a1 << 1;                                               // 0x00120bf4: sll $a1, $a1, 1
    if (a1 == 0) goto label_0x120c04;                           // 0x00120bf8: beqz $a1, 0x120c04
    v0 = a2 & 1;                                                // 0x00120bfc: andi $v0, $a2, 1
    a2 = a2 + v0;                                               // 0x00120c00: addu $a2, $a2, $v0
label_0x120c04:
    v0 = a2 >> 1;                                               // 0x00120c04: sra $v0, $a2, 1
    v1 = a3 << 0x17;                                            // 0x00120c08: sll $v1, $a3, 0x17
    a1 = 0x3f00 << 16;                                          // 0x00120c0c: lui $a1, 0x3f00
    a1 = a1 + v0;                                               // 0x00120c10: addu $a1, $a1, $v0
    a1 = a1 + v1;                                               // 0x00120c14: addu $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00120c18: mtc1 $a1, $f0
    return;                                                     // 0x00120c1c: jr $ra
}