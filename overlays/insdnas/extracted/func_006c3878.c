void func_006c3878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1;                                                    // 0x006c3878: move $a3, $a1
    if (a3 == 0) goto label_0x6c38bc;                           // 0x006c387c: beqz $a3, 0x6c38bc
    a1 = 0;                                                     // 0x006c3880: move $a1, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x006c3884: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x6c38bc;                           // 0x006c3888: bnez $v0, 0x6c38bc
    /* nop */                                                   // 0x006c388c: nop 
    a1 = a1 + 1;                                                // 0x006c3890: addiu $a1, $a1, 1
    /* nop */                                                   // 0x006c3894: nop 
label_0x6c3898:
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006c3898: sltu $v0, $a1, $a3
    if (v0 == 0) goto label_0x6c38bc;                           // 0x006c389c: beqz $v0, 0x6c38bc
    v1 = a0 + a1;                                               // 0x006c38a0: addu $v1, $a0, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006c38a4: lbu $v0, 0($v1)
    /* nop */                                                   // 0x006c38a8: nop 
    /* nop */                                                   // 0x006c38ac: nop 
    /* nop */                                                   // 0x006c38b0: nop 
    if (v0 == 0) { a1 = a1 + 1; goto label_0x6c3898; }          // 0x006c38b4: beqzl $v0, 0x6c3898
    /* (delay slot executed only when the branch above is taken) */  // 0x006c38b8: addiu $a1, $a1, 1
label_0x6c38bc:
    if (a1 == a3) goto label_0x6c3908;                          // 0x006c38bc: beq $a1, $a3, 0x6c3908
    v0 = 0;                                                     // 0x006c38c0: move $v0, $zero
    v0 = a0 + a1;                                               // 0x006c38c4: addu $v0, $a0, $a1
    a1 = a1 + 1;                                                // 0x006c38c8: addiu $a1, $a1, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006c38cc: lbu $a0, 0($v0)
    v1 = 0x80;                                                  // 0x006c38d0: addiu $v1, $zero, 0x80
    v0 = a0 & v1;                                               // 0x006c38d4: and $v0, $a0, $v1
    if (v0 != 0) goto label_0x6c38fc;                           // 0x006c38d8: bnez $v0, 0x6c38fc
    a2 = 8;                                                     // 0x006c38dc: addiu $a2, $zero, 8
label_0x6c38e0:
    v1 = (unsigned)v1 >> 1;                                     // 0x006c38e0: srl $v1, $v1, 1
    v0 = a0 & v1;                                               // 0x006c38e4: and $v0, $a0, $v1
    /* nop */                                                   // 0x006c38e8: nop 
    /* nop */                                                   // 0x006c38ec: nop 
    /* nop */                                                   // 0x006c38f0: nop 
    if (v0 == 0) goto label_0x6c38e0;                           // 0x006c38f4: beqz $v0, 0x6c38e0
    a2 = a2 + -1;                                               // 0x006c38f8: addiu $a2, $a2, -1
label_0x6c38fc:
    v0 = a3 - a1;                                               // 0x006c38fc: subu $v0, $a3, $a1
    v0 = v0 << 3;                                               // 0x006c3900: sll $v0, $v0, 3
    v0 = v0 + a2;                                               // 0x006c3904: addu $v0, $v0, $a2
label_0x6c3908:
    return;                                                     // 0x006c3908: jr $ra
}