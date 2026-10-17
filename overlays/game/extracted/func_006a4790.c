void func_006a4790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a4790: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006a4794: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006a4798: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a479c: lbu $a1, 0xfee($a0)
    if (a1 == v1) goto label_0x6a4804;                          // 0x006a47a0: beq $a1, $v1, 0x6a4804
    /* nop */                                                   // 0x006a47a4: nop 
    if (a1 == 0) goto label_0x6a47b8;                           // 0x006a47a8: beqz $a1, 0x6a47b8
    /* nop */                                                   // 0x006a47ac: nop 
    goto label_0x6a4810;                                        // 0x006a47b0: b 0x6a4810
    ra = *(int64_t*)(sp);                                       // 0x006a47b4: ld $ra, 0($sp)
label_0x6a47b8:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a47b8: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006a47bc: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006a47c0: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a47f8;                           // 0x006a47c4: bnez $v1, 0x6a47f8
    /* nop */                                                   // 0x006a47c8: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a47cc: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6a47ec;                           // 0x006a47d0: beqz $v1, 0x6a47ec
    /* nop */                                                   // 0x006a47d4: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a47d8: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a47dc: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a47e0: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a47e4: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a47e8: sb $zero, 0xfd4($a0)
label_0x6a47ec:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a47ec: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006a47f0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a47f4: sb $v1, 1($a0)
label_0x6a47f8:
    v1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a47f8: lbu $v1, 0xfee($a0)
    v1 = v1 + 1;                                                // 0x006a47fc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006a4800: sb $v1, 0xfee($a0)
label_0x6a4804:
    func_006a44a0();  // 6a44a0                                 // 0x006a4804: jal 0x6a44a0
    /* nop */                                                   // 0x006a4808: nop 
    ra = *(int64_t*)(sp);                                       // 0x006a480c: ld $ra, 0($sp)
label_0x6a4810:
    return;                                                     // 0x006a4810: jr $ra
    sp = sp + 0x10;                                             // 0x006a4814: addiu $sp, $sp, 0x10
}