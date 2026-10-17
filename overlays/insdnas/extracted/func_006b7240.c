void func_006b7240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006b7240: move $a3, $a0
    t1 = 0xffff << 16;                                          // 0x006b7244: lui $t1, 0xffff
    *(uint32_t*)(a3) = 0;                                       // 0x006b7248: sw $zero, 0($a3)
    t0 = 0;                                                     // 0x006b724c: move $t0, $zero
    t1 = 0xffff75ff;  // t1 | 0x75ff                            // 0x006b7250: ori $t1, $t1, 0x75ff
    t2 = 0x1000;                                                // 0x006b7254: addiu $t2, $zero, 0x1000
    t3 = 0x103;                                                 // 0x006b7258: addiu $t3, $zero, 0x103
    v1 = *(int32_t*)(a3);                                       // 0x006b725c: lw $v1, 0($a3)
label_0x6b7260:
    v0 = v1 << 2;                                               // 0x006b7260: sll $v0, $v1, 2
    a0 = v1 + 1;                                                // 0x006b7264: addiu $a0, $v1, 1
    v0 = v0 + v1;                                               // 0x006b7268: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006b726c: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x006b7270: addu $v0, $v0, $a1
    a2 = *(int32_t*)(v0);                                       // 0x006b7274: lw $a2, 0($v0)
    *(uint32_t*)(a3) = a0;                                      // 0x006b7278: sw $a0, 0($a3)
    v1 = a2 & t1;                                               // 0x006b727c: and $v1, $a2, $t1
    v0 = a2 & 0x20;                                             // 0x006b7280: andi $v0, $a2, 0x20
    if (v0 == 0) goto label_0x6b72b0;                           // 0x006b7284: beqz $v0, 0x6b72b0
    a0 = v1 + -0x30;                                            // 0x006b7288: addiu $a0, $v1, -0x30
    v0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x006b728c: sltiu $v0, $a0, 2
    if (v0 != 0) { t0 = t0 + 1; goto label_0x6b72bc; }          // 0x006b7290: bnezl $v0, 0x6b72bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7294: addiu $t0, $t0, 1
    v0 = a2 & 0x1400;                                           // 0x006b7298: andi $v0, $a2, 0x1400
    if (v0 != t2) { v1 = *(int32_t*)(a3); goto label_0x6b7260; }  // 0x006b729c: bnel $v0, $t2, 0x6b7260
    /* (delay slot executed only when the branch above is taken) */  // 0x006b72a0: lw $v1, 0($a3)
    goto label_0x6b72bc;                                        // 0x006b72a4: b 0x6b72bc
    t0 = t0 + 1;                                                // 0x006b72a8: addiu $t0, $t0, 1
    /* nop */                                                   // 0x006b72ac: nop 
label_0x6b72b0:
    v1 = v1 ^ t3;                                               // 0x006b72b0: xor $v1, $v1, $t3
    v0 = t0 + -1;                                               // 0x006b72b4: addiu $v0, $t0, -1
    if (v1 == 0) t0 = v0;                                       // 0x006b72b8: movz $t0, $v0, $v1
label_0x6b72bc:
    if (t0 > 0) { v1 = *(int32_t*)(a3); goto label_0x6b7260; }  // 0x006b72bc: bgtzl $t0, 0x6b7260
    /* (delay slot executed only when the branch above is taken) */  // 0x006b72c0: lw $v1, 0($a3)
    return;                                                     // 0x006b72c4: jr $ra
}