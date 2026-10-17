void func_005cbb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x005cbb90: move $a3, $zero
    a0 = 0x6b << 16;                                            // 0x005cbb94: lui $a0, 0x6b
    a0 = 0x006ae420;  // a0 + -0x1be0                           // 0x005cbb98: addiu $a0, $a0, -0x1be0
    v1 = a3 << 1;                                               // 0x005cbb9c: sll $v1, $a3, 1
label_0x5cbba0:
    v1 = v1 + a3;                                               // 0x005cbba0: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x005cbba4: sll $v1, $v1, 2
    a2 = a0 + v1;                                               // 0x005cbba8: addu $a2, $a0, $v1
    v1 = *(int8_t*)((a2) + 8);                                  // 0x005cbbac: lb $v1, 8($a2)
    if (v1 == 0) goto label_0x5cbbcc;                           // 0x005cbbb0: beqz $v1, 0x5cbbcc
    /* nop */                                                   // 0x005cbbb4: nop 
    v1 = *(int16_t*)((a2) + 0xa);                               // 0x005cbbb8: lh $v1, 0xa($a2)
    if (v1 <= 0) goto label_0x5cbbcc;                           // 0x005cbbbc: blez $v1, 0x5cbbcc
    a1 = a2 + 0xa;                                              // 0x005cbbc0: addiu $a1, $a2, 0xa
    v1 = v1 + -1;                                               // 0x005cbbc4: addiu $v1, $v1, -1
    *(uint16_t*)(a1) = v1;                                      // 0x005cbbc8: sh $v1, 0($a1)
label_0x5cbbcc:
    a3 = a3 + 1;                                                // 0x005cbbcc: addiu $a3, $a3, 1
    v1 = (a3 < 0x32) ? 1 : 0;                                   // 0x005cbbd0: slti $v1, $a3, 0x32
    if (v1 != 0) goto label_0x5cbba0;                           // 0x005cbbd4: bnez $v1, 0x5cbba0
    v1 = a3 << 1;                                               // 0x005cbbd8: sll $v1, $a3, 1
    return;                                                     // 0x005cbbdc: jr $ra
}