void func_006af360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6af374;                           // 0x006af360: beqz $a0, 0x6af374
    /* nop */                                                   // 0x006af364: nop 
    v1 = *(int8_t*)(a0);                                        // 0x006af368: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x6af37c;                           // 0x006af36c: bnez $v1, 0x6af37c
    v0 = 0x70 << 16;                                            // 0x006af370: lui $v0, 0x70
label_0x6af374:
    return;                                                     // 0x006af374: jr $ra
    v0 = 0;                                                     // 0x006af378: move $v0, $zero
label_0x6af37c:
    a1 = 0x00703ef8;  // v0 + 0x3ef8                            // 0x006af37c: addiu $a1, $v0, 0x3ef8
    v1 = v1 + a1;                                               // 0x006af380: addu $v1, $v1, $a1
    /* nop */                                                   // 0x006af384: nop 
label_0x6af388:
    v0 = *(uint8_t*)(v1);                                       // 0x006af388: lbu $v0, 0($v1)
    v0 = v0 & 2;                                                // 0x006af38c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6af374;                           // 0x006af390: beqz $v0, 0x6af374
    a0 = a0 + 1;                                                // 0x006af394: addiu $a0, $a0, 1
    v1 = *(int8_t*)(a0);                                        // 0x006af398: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x6af388;                           // 0x006af39c: bnez $v1, 0x6af388
    v1 = v1 + a1;                                               // 0x006af3a0: addu $v1, $v1, $a1
    return;                                                     // 0x006af3a4: jr $ra
    v0 = 1;                                                     // 0x006af3a8: addiu $v0, $zero, 1
}