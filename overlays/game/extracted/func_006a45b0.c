void func_006a45b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x006a45b0: sb $zero, 0xfef($a0)
    a1 = 1;                                                     // 0x006a45b4: addiu $a1, $zero, 1
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x006a45b8: sb $zero, 0xfee($a0)
    v1 = 0x800 << 16;                                           // 0x006a45bc: lui $v1, 0x800
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x006a45c0: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x006a45c4: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a45c8: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a45cc: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a45d0: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a45d4: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a45d8: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a45dc: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x006a45e0: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a45e4: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006a45e8: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a4620;                           // 0x006a45ec: bnez $v1, 0x6a4620
    /* nop */                                                   // 0x006a45f0: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a45f4: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6a4614;                           // 0x006a45f8: beqz $v1, 0x6a4614
    /* nop */                                                   // 0x006a45fc: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a4600: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a4604: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a4608: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a460c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a4610: sb $zero, 0xfd4($a0)
label_0x6a4614:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a4614: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006a4618: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a461c: sb $v1, 1($a0)
label_0x6a4620:
    return;                                                     // 0x006a4620: jr $ra
}