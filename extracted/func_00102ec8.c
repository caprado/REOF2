void func_00102ec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x00102ec8: move $a3, $zero
    if (a1 == 0) goto label_0x102f18;                           // 0x00102ecc: beqz $a1, 0x102f18
    v1 = a1 + -1;                                               // 0x00102ed0: addiu $v1, $a1, -1
    a2 = 0x1000 << 16;                                          // 0x00102ed4: lui $a2, 0x1000
    a1 = 0x1000 << 16;                                          // 0x00102ed8: lui $a1, 0x1000
    a2 = 0x10003c00;  // a2 | 0x3c00                            // 0x00102edc: ori $a2, $a2, 0x3c00
    t1 = 0x1f00 << 16;                                          // 0x00102ee0: lui $t1, 0x1f00
    a1 = 0x10005000;  // a1 | 0x5000                            // 0x00102ee4: ori $a1, $a1, 0x5000
    t0 = -1;                                                    // 0x00102ee8: addiu $t0, $zero, -1
    /* nop */                                                   // 0x00102eec: nop 
label_0x102ef0:
    v0 = *(int32_t*)(a2);                                       // 0x00102ef0: lw $v0, 0($a2)
    v0 = v0 & t1;                                               // 0x00102ef4: and $v0, $v0, $t1
    if (v0 == 0) goto label_0x102f20;                           // 0x00102ef8: beqz $v0, 0x102f20
    v0 = a3;                                                    // 0x00102efc: move $v0, $a3
    v0 = *(vec128_t*)(a1);                                      // 0x00102f00: lq $v0, 0($a1)
    a3 = a3 + 1;                                                // 0x00102f04: addiu $a3, $a3, 1
    v1 = v1 + -1;                                               // 0x00102f08: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x00102f0c: sq $v0, 0($a0)
    if (v1 != t0) goto label_0x102ef0;                          // 0x00102f10: bne $v1, $t0, 0x102ef0
    a0 = a0 + 0x10;                                             // 0x00102f14: addiu $a0, $a0, 0x10
label_0x102f18:
    return;                                                     // 0x00102f18: jr $ra
    v0 = a3;                                                    // 0x00102f1c: move $v0, $a3
label_0x102f20:
    return;                                                     // 0x00102f20: jr $ra
}