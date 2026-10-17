void func_006875c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 0xd5d);                              // 0x006875c0: lb $a1, 0xd5d($a0)
    v1 = 1;                                                     // 0x006875c4: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x68760c;                          // 0x006875c8: bne $a1, $v1, 0x68760c
    /* nop */                                                   // 0x006875cc: nop 
    v1 = *(int16_t*)((a0) + 0xd10);                             // 0x006875d0: lh $v1, 0xd10($a0)
    v1 = v1 + 0xc8;                                             // 0x006875d4: addiu $v1, $v1, 0xc8
    *(uint16_t*)((a0) + 0xd10) = v1;                            // 0x006875d8: sh $v1, 0xd10($a0)
    v1 = *(int16_t*)((a0) + 0xd10);                             // 0x006875dc: lh $v1, 0xd10($a0)
    if (v1 <= 0) goto label_0x6875ec;                           // 0x006875e0: blez $v1, 0x6875ec
    /* nop */                                                   // 0x006875e4: nop 
    *(uint16_t*)((a0) + 0xd10) = 0;                             // 0x006875e8: sh $zero, 0xd10($a0)
label_0x6875ec:
    v1 = *(int16_t*)((a0) + 0xd22);                             // 0x006875ec: lh $v1, 0xd22($a0)
    v1 = v1 + 0xc8;                                             // 0x006875f0: addiu $v1, $v1, 0xc8
    *(uint16_t*)((a0) + 0xd22) = v1;                            // 0x006875f4: sh $v1, 0xd22($a0)
    v1 = *(int16_t*)((a0) + 0xd22);                             // 0x006875f8: lh $v1, 0xd22($a0)
    if (v1 <= 0) goto label_0x687644;                           // 0x006875fc: blez $v1, 0x687644
    /* nop */                                                   // 0x00687600: nop 
    goto label_0x687644;                                        // 0x00687604: b 0x687644
    *(uint16_t*)((a0) + 0xd22) = 0;                             // 0x00687608: sh $zero, 0xd22($a0)
label_0x68760c:
    v1 = *(int16_t*)((a0) + 0xd10);                             // 0x0068760c: lh $v1, 0xd10($a0)
    v1 = v1 + -0xc8;                                            // 0x00687610: addiu $v1, $v1, -0xc8
    *(uint16_t*)((a0) + 0xd10) = v1;                            // 0x00687614: sh $v1, 0xd10($a0)
    v1 = *(int16_t*)((a0) + 0xd10);                             // 0x00687618: lh $v1, 0xd10($a0)
    if (v1 >= 0) goto label_0x687628;                           // 0x0068761c: bgez $v1, 0x687628
    /* nop */                                                   // 0x00687620: nop 
    *(uint16_t*)((a0) + 0xd10) = 0;                             // 0x00687624: sh $zero, 0xd10($a0)
label_0x687628:
    v1 = *(int16_t*)((a0) + 0xd22);                             // 0x00687628: lh $v1, 0xd22($a0)
    v1 = v1 + -0xc8;                                            // 0x0068762c: addiu $v1, $v1, -0xc8
    *(uint16_t*)((a0) + 0xd22) = v1;                            // 0x00687630: sh $v1, 0xd22($a0)
    v1 = *(int16_t*)((a0) + 0xd22);                             // 0x00687634: lh $v1, 0xd22($a0)
    if (v1 >= 0) goto label_0x687644;                           // 0x00687638: bgez $v1, 0x687644
    /* nop */                                                   // 0x0068763c: nop 
    *(uint16_t*)((a0) + 0xd22) = 0;                             // 0x00687640: sh $zero, 0xd22($a0)
label_0x687644:
    return;                                                     // 0x00687644: jr $ra
}