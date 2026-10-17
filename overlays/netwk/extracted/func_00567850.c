void func_00567850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00567850: addiu $sp, $sp, -0x10
    at = 5 << 16;                                               // 0x00567854: lui $at, 5
    *(uint64_t*)(sp) = ra;                                      // 0x00567858: sd $ra, 0($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056785c: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00567860: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x00567864: lhu $v1, -0x75c($at)
    v1 = v1 & 0x20;                                             // 0x00567868: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x56788c;                           // 0x0056786c: bnez $v1, 0x56788c
    a0 = 1;                                                     // 0x00567870: addiu $a0, $zero, 1
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00567874: lw $a0, -0x5ddc($gp)
    v1 = 0x28;                                                  // 0x00567878: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x0056787c: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x567894;                          // 0x00567880: bne $a0, $v1, 0x567894
    /* nop */                                                   // 0x00567884: nop 
    a0 = 1;                                                     // 0x00567888: addiu $a0, $zero, 1
label_0x56788c:
    func_0056dbd0();  // 56dbd0                                 // 0x0056788c: jal 0x56dbd0
    /* nop */                                                   // 0x00567890: nop 
label_0x567894:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567894: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00567898: lui $at, 5
    at = v1 + at;                                               // 0x0056789c: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x005678a0: lhu $v1, -0x75c($at)
    v1 = v1 & 0x10;                                             // 0x005678a4: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5678c8;                           // 0x005678a8: bnez $v1, 0x5678c8
    a0 = 0;                                                     // 0x005678ac: move $a0, $zero
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005678b0: lw $a0, -0x5ddc($gp)
    v1 = 0x29;                                                  // 0x005678b4: addiu $v1, $zero, 0x29
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x005678b8: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x5678d0;                          // 0x005678bc: bne $a0, $v1, 0x5678d0
    /* nop */                                                   // 0x005678c0: nop 
    a0 = 0;                                                     // 0x005678c4: move $a0, $zero
label_0x5678c8:
    func_0056dbd0();  // 56dbd0                                 // 0x005678c8: jal 0x56dbd0
    /* nop */                                                   // 0x005678cc: nop 
label_0x5678d0:
    ra = *(int64_t*)(sp);                                       // 0x005678d0: ld $ra, 0($sp)
    return;                                                     // 0x005678d4: jr $ra
    sp = sp + 0x10;                                             // 0x005678d8: addiu $sp, $sp, 0x10
}