void func_0070a150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x0070a150: move $t0, $zero
    t2 = -0x201;                                                // 0x0070a154: addiu $t2, $zero, -0x201
    t1 = 0x1000;                                                // 0x0070a158: addiu $t1, $zero, 0x1000
    t3 = 0x103;                                                 // 0x0070a15c: addiu $t3, $zero, 0x103
    a2 = *(int32_t*)(a0);                                       // 0x0070a160: lw $a2, 0($a0)
    /* nop */                                                   // 0x0070a164: nop 
label_0x70a168:
    a0 = a0 + 0x14;                                             // 0x0070a168: addiu $a0, $a0, 0x14
    v0 = 1;                                                     // 0x0070a16c: addiu $v0, $zero, 1
    v1 = a2 & 0x8800;                                           // 0x0070a170: andi $v1, $a2, 0x8800
    a3 = a2 & 0x20;                                             // 0x0070a174: andi $a3, $a2, 0x20
    if (v1 != 0) goto label_0x70a1c0;                           // 0x0070a178: bnez $v1, 0x70a1c0
    a1 = a2 & t2;                                               // 0x0070a17c: and $a1, $a2, $t2
    if (a3 == 0) goto label_0x70a1a8;                           // 0x0070a180: beqz $a3, 0x70a1a8
    v0 = a1 + -0x30;                                            // 0x0070a184: addiu $v0, $a1, -0x30
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0070a188: sltiu $v0, $v0, 2
    if (v0 != 0) { t0 = t0 + 1; goto label_0x70a1b4; }          // 0x0070a18c: bnezl $v0, 0x70a1b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a190: addiu $t0, $t0, 1
    v0 = a2 & 0x1400;                                           // 0x0070a194: andi $v0, $a2, 0x1400
    if (v0 != t1) { a2 = *(int32_t*)(a0); goto label_0x70a168; }  // 0x0070a198: bnel $v0, $t1, 0x70a168
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a19c: lw $a2, 0($a0)
    goto label_0x70a1b4;                                        // 0x0070a1a0: b 0x70a1b4
    t0 = t0 + 1;                                                // 0x0070a1a4: addiu $t0, $t0, 1
label_0x70a1a8:
    v1 = a1 ^ t3;                                               // 0x0070a1a8: xor $v1, $a1, $t3
    v0 = t0 + -1;                                               // 0x0070a1ac: addiu $v0, $t0, -1
    if (v1 == 0) t0 = v0;                                       // 0x0070a1b0: movz $t0, $v0, $v1
label_0x70a1b4:
    if (t0 > 0) { a2 = *(int32_t*)(a0); goto label_0x70a168; }  // 0x0070a1b4: bgtzl $t0, 0x70a168
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a1b8: lw $a2, 0($a0)
    v0 = 0;                                                     // 0x0070a1bc: move $v0, $zero
label_0x70a1c0:
    return;                                                     // 0x0070a1c0: jr $ra
}