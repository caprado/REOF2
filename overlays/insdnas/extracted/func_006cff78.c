void func_006cff78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006cff78: move $a2, $a0
    a3 = 0;                                                     // 0x006cff7c: move $a3, $zero
    v0 = a2 >> 0x1c;                                            // 0x006cff80: sra $v0, $a2, 0x1c
    v1 = v0 & 7;                                                // 0x006cff84: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x6cffa0;                           // 0x006cff88: beqz $v1, 0x6cffa0
    a0 = v0 & 0xf;                                              // 0x006cff8c: andi $a0, $v0, 0xf
    v0 = a0 & 8;                                                // 0x006cff90: andi $v0, $a0, 8
    goto label_0x6cffa4;                                        // 0x006cff94: b 0x6cffa4
    t0 = a0 - v0;                                               // 0x006cff98: subu $t0, $a0, $v0
    /* nop */                                                   // 0x006cff9c: nop 
label_0x6cffa0:
    t0 = 5;                                                     // 0x006cffa0: addiu $t0, $zero, 5
label_0x6cffa4:
    a1 = 0;                                                     // 0x006cffa4: move $a1, $zero
label_0x6cffa8:
    v0 = a1 << 2;                                               // 0x006cffa8: sll $v0, $a1, 2
    a1 = a1 + 1;                                                // 0x006cffac: addiu $a1, $a1, 1
    v1 = a2 >> v0;                                              // 0x006cffb0: srav $v1, $a2, $v0
    a0 = (a1 < 7) ? 1 : 0;                                      // 0x006cffb4: slti $a0, $a1, 7
    v1 = v1 & 7;                                                // 0x006cffb8: andi $v1, $v1, 7
    v1 = v1 << v0;                                              // 0x006cffbc: sllv $v1, $v1, $v0
    if (a0 != 0) goto label_0x6cffa8;                           // 0x006cffc0: bnez $a0, 0x6cffa8
    a3 = a3 | v1;                                               // 0x006cffc4: or $a3, $a3, $v1
    v0 = 0xfff << 16;                                           // 0x006cffc8: lui $v0, 0xfff
    v1 = t0 << 0x1c;                                            // 0x006cffcc: sll $v1, $t0, 0x1c
    v0 = 0x0fffffff;  // v0 | 0xffff                            // 0x006cffd0: ori $v0, $v0, 0xffff
    v0 = a3 & v0;                                               // 0x006cffd4: and $v0, $a3, $v0
    return;                                                     // 0x006cffd8: jr $ra
    v0 = v0 | v1;                                               // 0x006cffdc: or $v0, $v0, $v1
}