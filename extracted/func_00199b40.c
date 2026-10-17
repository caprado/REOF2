void func_00199b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x7000 << 16;                                          // 0x00199b40: lui $v1, 0x7000
    t2 = 1;                                                     // 0x00199b44: addiu $t2, $zero, 1
    t3 = 0x70003700;  // v1 | 0x3700                            // 0x00199b48: ori $t3, $v1, 0x3700
label_0x199b4c:
    v1 = a1 & t2;                                               // 0x00199b4c: and $v1, $a1, $t2
    if (v1 == 0) goto label_0x199b78;                           // 0x00199b50: beqz $v1, 0x199b78
    /* nop */                                                   // 0x00199b54: nop 
    a2 = *(vec128_t*)(t3);                                      // 0x00199b58: lq $a2, 0($t3)
    a3 = *(vec128_t*)((t3) + 0x10);                             // 0x00199b5c: lq $a3, 0x10($t3)
    t0 = *(vec128_t*)((t3) + 0x20);                             // 0x00199b60: lq $t0, 0x20($t3)
    t1 = *(vec128_t*)((t3) + 0x30);                             // 0x00199b64: lq $t1, 0x30($t3)
    *(vec128_t*)(a0) = a2;                                      // 0x00199b68: sq $a2, 0($a0)
    *(vec128_t*)((a0) + 0x10) = a3;                             // 0x00199b6c: sq $a3, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = t0;                             // 0x00199b70: sq $t0, 0x20($a0)
    *(vec128_t*)((a0) + 0x30) = t1;                             // 0x00199b74: sq $t1, 0x30($a0)
label_0x199b78:
    t2 = t2 << 1;                                               // 0x00199b78: sll $t2, $t2, 1
    a0 = a0 + 0x40;                                             // 0x00199b7c: addiu $a0, $a0, 0x40
    if (t2 != 0) goto label_0x199b4c;                           // 0x00199b80: bnez $t2, 0x199b4c
    t3 = t3 + 0x40;                                             // 0x00199b84: addiu $t3, $t3, 0x40
    return;                                                     // 0x00199b88: jr $ra
}