void func_00102e68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x00102e68: move $a3, $zero
    if (a1 == 0) goto label_0x102ebc;                           // 0x00102e6c: beqz $a1, 0x102ebc
    v1 = a1 + -1;                                               // 0x00102e70: addiu $v1, $a1, -1
    a2 = 0x1000 << 16;                                          // 0x00102e74: lui $a2, 0x1000
    a1 = 0x1000 << 16;                                          // 0x00102e78: lui $a1, 0x1000
    a2 = 0x10003c00;  // a2 | 0x3c00                            // 0x00102e7c: ori $a2, $a2, 0x3c00
    t1 = 0x1000 << 16;                                          // 0x00102e80: lui $t1, 0x1000
    a1 = 0x10005000;  // a1 | 0x5000                            // 0x00102e84: ori $a1, $a1, 0x5000
    t0 = -1;                                                    // 0x00102e88: addiu $t0, $zero, -1
    /* nop */                                                   // 0x00102e8c: nop 
label_0x102e90:
    v0 = *(int32_t*)(a2);                                       // 0x00102e90: lw $v0, 0($a2)
    v0 = v0 & t1;                                               // 0x00102e94: and $v0, $v0, $t1
    if (v0 == 0) { v0 = *(vec128_t*)(a0); goto label_0x102ea8; }  // 0x00102e98: beqzl $v0, 0x102ea8
    /* (delay slot executed only when the branch above is taken) */  // 0x00102e9c: lq $v0, 0($a0)
    return;                                                     // 0x00102ea0: jr $ra
    v0 = a3;                                                    // 0x00102ea4: move $v0, $a3
label_0x102ea8:
    a3 = a3 + 1;                                                // 0x00102ea8: addiu $a3, $a3, 1
    a0 = a0 + 0x10;                                             // 0x00102eac: addiu $a0, $a0, 0x10
    v1 = v1 + -1;                                               // 0x00102eb0: addiu $v1, $v1, -1
    if (v1 != t0) goto label_0x102e90;                          // 0x00102eb4: bne $v1, $t0, 0x102e90
    *(vec128_t*)(a1) = v0;                                      // 0x00102eb8: sq $v0, 0($a1)
label_0x102ebc:
    return;                                                     // 0x00102ebc: jr $ra
    v0 = a3;                                                    // 0x00102ec0: move $v0, $a3
}