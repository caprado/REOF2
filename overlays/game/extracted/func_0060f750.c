void func_0060f750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0060f750: lw $t0, -0x6124($gp)
    a3 = 0x48 << 16;                                            // 0x0060f754: lui $a3, 0x48
    t1 = 0;                                                     // 0x0060f758: move $t1, $zero
    a3 = 0x0047bd30;  // a3 + -0x42d0                           // 0x0060f75c: addiu $a3, $a3, -0x42d0
    goto label_0x60f7a0;                                        // 0x0060f760: b 0x60f7a0
    a2 = 0x2000 << 16;                                          // 0x0060f764: lui $a2, 0x2000
label_0x60f768:
    v0 = v0 + t1;                                               // 0x0060f768: addu $v0, $v0, $t1
    v0 = v0 << 8;                                               // 0x0060f76c: sll $v0, $v0, 8
    v0 = a3 + v0;                                               // 0x0060f770: addu $v0, $a3, $v0
    v1 = *(int32_t*)((v0) + 0xbb8);                             // 0x0060f774: lw $v1, 0xbb8($v0)
    v1 = v1 & a2;                                               // 0x0060f778: and $v1, $v1, $a2
    if (v1 == 0) goto label_0x60f79c;                           // 0x0060f77c: beqz $v1, 0x60f79c
    /* nop */                                                   // 0x0060f780: nop 
    a1 = *(uint8_t*)((a0) + 0xcc0);                             // 0x0060f784: lbu $a1, 0xcc0($a0)
    v1 = *(uint8_t*)((v0) + 0xcc0);                             // 0x0060f788: lbu $v1, 0xcc0($v0)
    if (a1 != v1) goto label_0x60f79c;                          // 0x0060f78c: bne $a1, $v1, 0x60f79c
    /* nop */                                                   // 0x0060f790: nop 
    goto label_0x60f7b0;                                        // 0x0060f794: b 0x60f7b0
    /* nop */                                                   // 0x0060f798: nop 
label_0x60f79c:
    t1 = t1 + 1;                                                // 0x0060f79c: addiu $t1, $t1, 1
label_0x60f7a0:
    v0 = ((unsigned)t1 < (unsigned)t0) ? 1 : 0;                 // 0x0060f7a0: sltu $v0, $t1, $t0
    if (v0 != 0) goto label_0x60f768;                           // 0x0060f7a4: bnez $v0, 0x60f768
    v0 = t1 << 4;                                               // 0x0060f7a8: sll $v0, $t1, 4
    v0 = 0;                                                     // 0x0060f7ac: move $v0, $zero
label_0x60f7b0:
    return;                                                     // 0x0060f7b0: jr $ra
}