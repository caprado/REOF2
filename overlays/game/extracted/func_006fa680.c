void func_006fa680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x006fa680: lbu $v1, 0($a1)
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x006fa684: lbu $v0, 0x14($a0)
    if (v1 != v0) goto label_0x6fa6cc;                          // 0x006fa688: bne $v1, $v0, 0x6fa6cc
    v0 = 0;                                                     // 0x006fa68c: move $v0, $zero
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x006fa690: lbu $v1, 1($a1)
    v0 = *(uint8_t*)((a0) + 0x16);                              // 0x006fa694: lbu $v0, 0x16($a0)
    if (v1 != v0) goto label_0x6fa6c8;                          // 0x006fa698: bne $v1, $v0, 0x6fa6c8
    /* nop */                                                   // 0x006fa69c: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x006fa6a0: lbu $v1, 2($a1)
    v0 = *(uint8_t*)((a0) + 0x18);                              // 0x006fa6a4: lbu $v0, 0x18($a0)
    if (v1 != v0) goto label_0x6fa6c8;                          // 0x006fa6a8: bne $v1, $v0, 0x6fa6c8
    /* nop */                                                   // 0x006fa6ac: nop 
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x006fa6b0: lbu $v1, 3($a1)
    v0 = *(uint8_t*)((a0) + 0x1a);                              // 0x006fa6b4: lbu $v0, 0x1a($a0)
    if (v1 != v0) goto label_0x6fa6c8;                          // 0x006fa6b8: bne $v1, $v0, 0x6fa6c8
    v0 = 1;                                                     // 0x006fa6bc: addiu $v0, $zero, 1
    goto label_0x6fa6cc;                                        // 0x006fa6c0: b 0x6fa6cc
    /* nop */                                                   // 0x006fa6c4: nop 
label_0x6fa6c8:
    v0 = 0;                                                     // 0x006fa6c8: move $v0, $zero
label_0x6fa6cc:
    return;                                                     // 0x006fa6cc: jr $ra
}