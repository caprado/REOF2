void func_006db370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006db370: move $a2, $a0
    a3 = 0;                                                     // 0x006db374: move $a3, $zero
    v0 = a2 >> 0x1c;                                            // 0x006db378: sra $v0, $a2, 0x1c
    v1 = v0 & 7;                                                // 0x006db37c: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x6db398;                           // 0x006db380: beqz $v1, 0x6db398
    a0 = v0 & 0xf;                                              // 0x006db384: andi $a0, $v0, 0xf
    v0 = a0 & 8;                                                // 0x006db388: andi $v0, $a0, 8
    goto label_0x6db39c;                                        // 0x006db38c: b 0x6db39c
    t0 = a0 - v0;                                               // 0x006db390: subu $t0, $a0, $v0
    /* nop */                                                   // 0x006db394: nop 
label_0x6db398:
    t0 = 5;                                                     // 0x006db398: addiu $t0, $zero, 5
label_0x6db39c:
    a1 = 0;                                                     // 0x006db39c: move $a1, $zero
label_0x6db3a0:
    v0 = a1 << 2;                                               // 0x006db3a0: sll $v0, $a1, 2
    a1 = a1 + 1;                                                // 0x006db3a4: addiu $a1, $a1, 1
    v1 = a2 >> v0;                                              // 0x006db3a8: srav $v1, $a2, $v0
    a0 = (a1 < 7) ? 1 : 0;                                      // 0x006db3ac: slti $a0, $a1, 7
    v1 = v1 & 7;                                                // 0x006db3b0: andi $v1, $v1, 7
    v1 = v1 << v0;                                              // 0x006db3b4: sllv $v1, $v1, $v0
    if (a0 != 0) goto label_0x6db3a0;                           // 0x006db3b8: bnez $a0, 0x6db3a0
    a3 = a3 | v1;                                               // 0x006db3bc: or $a3, $a3, $v1
    v0 = 0xfff << 16;                                           // 0x006db3c0: lui $v0, 0xfff
    v1 = t0 << 0x1c;                                            // 0x006db3c4: sll $v1, $t0, 0x1c
    v0 = 0x0fffffff;  // v0 | 0xffff                            // 0x006db3c8: ori $v0, $v0, 0xffff
    v0 = a3 & v0;                                               // 0x006db3cc: and $v0, $a3, $v0
    return;                                                     // 0x006db3d0: jr $ra
    v0 = v0 | v1;                                               // 0x006db3d4: or $v0, $v0, $v1
}